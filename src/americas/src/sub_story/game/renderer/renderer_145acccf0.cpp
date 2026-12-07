#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145acccf0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/peds/peds_14281ef80.h"
#include "americas/src/sub_story/game/renderer/renderer_142ad44f0.h"
#include "americas/src/sub_story/game/camera/camera_143b63980.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef9160.h"

uint64_t sub_145acccf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0d428));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0d428)), ((uint64_t)(sub_145ef9160)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_142ad44f0)));
        *(uint64_u *)&g_146c0d3a7 = sub_145accd50();
    }
    return (uint64_t)v1;
}

uint64_t sub_145accd50(void)
{
    return sub_145accd60();
}

uint64_t sub_145accd60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0d330));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0d330)), ((uint64_t)(sub_143b63980)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281ef80)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146c0d2a7, 0x88345877, 144, sub_140004380);
    }
    return (uint64_t)v1;
}
