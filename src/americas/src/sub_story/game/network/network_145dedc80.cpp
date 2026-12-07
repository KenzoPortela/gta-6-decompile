#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145dedc80.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_140d9d390.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/camera/camera_14415f800.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/stats/stats_1457e1b30.h"
#include "americas/src/sub_story/game/animation/animation_145a5e0c0.h"

uint64_t sub_145dedc80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cae608));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cae608)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14415f800)), ((uint64_t)(sub_145a5e0c0)), ((uint64_t)(sub_1457980f0)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146cae5b9, 0x3b733bb5, 192, sub_1457980f0);
        sub_141293be0(&g_146cae5e1, 0x25ac0d6b);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457e1b30());
    }
    return (uint64_t)v1;
}
