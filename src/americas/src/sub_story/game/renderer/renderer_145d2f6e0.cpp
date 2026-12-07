#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2f6e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/vfx/vfx_140333b70.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14582ed70.h"
#include "americas/src/sub_story/game/system/system_145d30f00.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed4f90.h"

uint64_t sub_145d2f6e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146abb170));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146abb170)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d30f00)), ((uint64_t)(sub_145ed4f90)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146abb0f3 = sub_14582ed70();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14582ed70());
    }
    return (uint64_t)v1;
}
