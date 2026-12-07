#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7e4e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/weapons/weapons_14085fee0.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/network/network_1412dd070.h"
#include "americas/src/sub_story/game/renderer/renderer_141987590.h"
#include "americas/src/sub_story/game/weapons/weapons_141d90fd0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d910c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_145450f20.h"

uint64_t sub_145b7e4e0(void *a1, struct s_141d910c0_0 *a2)
{
    sub_145b7e500(((uint64_t)(a1)), a2);
    return sub_141d910c0(a2);
}

void sub_145b7e500(uint64_t a1, struct s_145b7e500_1 *a2)
{
    uint32_t v1, v4, v5, v6;
    struct s_145b7e500_32 *v2;
    struct s_140004b40_0 *v3;
    uint64_t local_198;

    v1 = a2->f0x9c_32;
    v2 = (struct s_145b7e500_32 *)sub_1450f21c0(v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144ead4e0(v2->f0x8_64, ((void *)(v2->f0x28_64))) == 0) {
        return;
    }
    v3 = (struct s_140004b40_0 *)sub_141223540(v1, 1);
    v4 = (uint32_t)sub_145450f20(v3, 9);
    if (v4 == 0) {
        sub_1412dd3d0(v3, 9, 0);
        return;
    }
    v5 = 0;
    do {
        ((struct class_1466597d0 *)((struct class_1466597d0 *)&local_198))->ctor();
        local_198 = (uint64_t)&g_1466597a0;
        if ((uint8_t)sub_1412dd620(v3, v5, ((struct class_14665a2d0 *)(&local_198))) != 0) {
            sub_141987ec0(((void *)(a1)), ((struct class_1462e6510 *)(a2)), 0, ((struct class_1466597a0 *)(&local_198)), 0);
        }
        v6 = v5 + 1;
        v5 = v6;
    } while (v4 != v5);
    sub_1412dd3d0(v3, 9, 0);
    return;
}
