#ifndef S21_3DVIEWER_VIEW_SCENEDRAWERBASE_H_
#define S21_3DVIEWER_VIEW_SCENEDRAWERBASE_H_

#include <QObject>

#include "../controller/facade.h"

namespace s21 {
// базовый класс для отрисовки сцены. реализация в QtSceneDrawer
class SceneDrawerBase : public QObject {
  Q_OBJECT
 public:
  virtual void DrawScene(Scene scene, const QColor& edgeColor) = 0;
  virtual ~SceneDrawerBase() = default;
};
}  // namespace s21

#endif  // S21_3DVIEWER_VIEW_SCENEDRAWERBASE_H_