#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac9f80.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/renderer/renderer_14207a850.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a22a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a22e0.h"
#include "americas/src/sub_story/game/camera/camera_143b63460.h"
#include "americas/src/sub_story/game/camera/camera_143b63470.h"
#include "americas/src/sub_story/game/camera/camera_143b63480.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef9070.h"

uint64_t sub_145ac9f80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0e598));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0e598)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14207a850)), ((uint64_t)(sub_145ef9070)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c0e4ed = sub_145ac9ff0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac9ff0(void)
{
    return sub_145aca000();
}

uint64_t sub_145aca000(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0e3a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0e3a0)), ((uint64_t)(sub_143b63470)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a22a0)), ((uint64_t)(sub_1424a22e0)), ((uint64_t)(sub_143b63480)));
    }
    return (uint64_t)v1;
}
