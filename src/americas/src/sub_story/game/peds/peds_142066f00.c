#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142066f00.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14015b8c0.h"
#include "americas/src/sub_story/game/scene/scene_14053a0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"

void sub_142066f00(struct class_14651c9a0 *a1, struct s_142066f00_1 *a2)
{
    struct s_142066f00_33 *v1;
    uint32_t v2, v5;
    uint16_t v3, v6;
    struct s_142066f00_34 *v4;

    if (a2->f0xa9_8 != 1) {
        v1 = *(ptr_u *)&g_1499aae88;
        v2 = v1->f0x8_32;
        v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
        sub_144e7c6d0(*(uint64_u *)(a1->f0x440_64 + 48), v3, v2);
    }
    v4 = *(ptr_u *)&g_1499aae88;
    v5 = v4->f0x8_32;
    v6 = ((uint64_t)a2 - v4->f0x0_64) / v5;
    sub_144e7c6d0(*(uint64_u *)(a1->f0x440_64 + 40), v6, v5); return;
}
