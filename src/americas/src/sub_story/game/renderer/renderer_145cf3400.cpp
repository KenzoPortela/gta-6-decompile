#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf3400.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408580.h"
#include "americas/src/sub_story/game/network/network_142be8850.h"
#include "americas/src/sub_story/game/physics/physics_142be8860.h"
#include "americas/src/sub_story/game/animation/animation_14592c990.h"

uint64_t sub_145cf3400(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469cd798));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469cd798)), ((uint64_t)(sub_142be8850)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142be8860)), ((uint64_t)(sub_142be8890)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469cd066 = sub_14592ca30();
        *(uint64_u *)&g_1469cd0c2 = sub_141408580();
        *(uint64_u *)&g_1469cd550 = sub_141408580();
    }
    return (uint64_t)v1;
}
