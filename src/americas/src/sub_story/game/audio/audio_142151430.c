#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142151430.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/audio/audio_140d2c420.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

void sub_142151430(struct s_142151430_0 *a1, void *a2, void *a3)
{
    struct s_142151430_32 *v1;
    uint32_t v2;
    struct s_144ee2e80_0 *v3;
    struct s_142151430_33 *v4;
    uint128_t v5, v7;
    struct s_142151430_34 *v6;
    uint64_t local_60;

    v1 = (struct s_142151430_32 *)a1->f0x40_64;
    if ((v1->f0x64c_8 & 1) != 0) {
        v2 = 0x447a0000;
    } else {
        v2 = (uint32_t)sub_145027180(v1);
    }
    local_60 = 0;
    v3 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v4 = (struct s_142151430_33 *)sub_144ee2e80(v3, a1->f0x18_64, 2);
    v5 = *(uint128_t *)(a2 + 5824);
    if ((v_fcmp_uge32x4(0, v5) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        *(uint128_t *)((void *)v4 + 256) = *(uint128_t *)(a3 + 16);
        *(uint128_t *)((void *)v4 + 368) = *(uint128_t *)a3;
        sub_140d2c940(a1, 0, v4, &local_60, a2, sub_140d2c930(*(uint64_u *)(a1->f0x8_64 + 8), v4->f0x10_16));
        v3 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    }
    v4->f0x1a0_32 = v5;
    v4->f0x488_32 = v2;
    v6 = (struct s_142151430_34 *)sub_144ee2e80(v3, a1->f0x18_64, 3);
    v7 = *(uint128_t *)(a2 + 5840);
    if ((v_fcmp_uge32x4(0, v7) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        *(uint128_t *)((void *)v6 + 256) = *(uint128_t *)(a3 + 48);
        *(uint128_t *)((void *)v6 + 368) = *(uint128_t *)(a3 + 32);
        sub_140d2c940(a1, 1, v6, &local_60, a2, sub_140d2c930(*(uint64_u *)(a1->f0x8_64 + 8), v6->f0x10_16));
    }
    v6->f0x1a0_32 = v7;
    v6->f0x488_32 = v2;
    return;
}
