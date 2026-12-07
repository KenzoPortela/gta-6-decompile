#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14165f700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/stats/stats_1403503d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140886070.h"
#include "americas/src/sub_story/game/vfx/vfx_140986050.h"
#include "americas/src/sub_story/game/streaming/streaming_142555dd0.h"
#include "americas/src/sub_story/game/weapons/weapons_14360f8e0.h"
#include "americas/src/sub_story/game/task/ai_143617d00.h"
#include "americas/src/sub_story/game/task/ai_143617d50.h"
#include "americas/src/sub_story/game/vfx/vfx_143617e30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

void sub_14165f700(struct s_14165f700_0 *a1)
{
    struct s_14165f700_33 *v1;
    struct s_14165f700_34 *v2;
    uint32_t v3, v4, v5, v9, v11, v12;
    struct s_14360f8e0_0 *v6;
    void *v7;
    struct s_14165f700_35 *v8;
    struct s_14165f700_32 *v10;
    uint8_t local_59;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_14165f700_33 *)sub_1403503d0(*(uint64_u *)(a1->f0x0_64 + 8));
    v2 = (struct s_14165f700_34 *)a1->f0x18_64;
    a1->f0x118_32 = a1->f0x118_32 | v2->f0x8_32;
    if (a1->f0x28_32 == 0) {
        v3 = *(uint32_u *)&g_147647d98;
        v4 = v3 + 1 + (v3 == -1);
        *(uint32_u *)&g_147647d98 = v4;
        a1->f0x28_32 = v4;
    }
    if (v2->f0x20_8 == 1) {
        v5 = a1->f0x8_32;
        if (v5 == 0x2da8d93a || v5 == 0xca21928e) {
            v6 = (struct s_14360f8e0_0 *)sub_142556010(v1->f0x9c_32);
            if (v6 == NULL) {
                return;
            }
            sub_143617e30(v6, (uint32_t)(a1->f0x8_32 == 0x2da8d93a) ^ 9);
            sub_143617d50(v6, a1);
            sub_143617d00(v6, a1);
            a1->f0x110_8 = a1->f0x110_8 | 0x20;
            v2 = (struct s_14165f700_34 *)a1->f0x18_64;
            if (v2 == NULL) goto L_b5;
        }
    }
    if (v2->f0x2e_8 == 1) {
        a1->f0x111_8 = a1->f0x111_8 | 0x20;
    }
    v7 = (void *)v2->f0x30_64;
    if (v7 != NULL) {
        v8 = (struct s_14165f700_35 *)sub_1425561f0(*(uint64_u *)&g_14ab56e30, v1);
        if (v8 != NULL) {
            v8->f0x10_8 = v8->f0x10_8 | 8;
            v9 = *(uint32_u *)v7;
            v8->f0xcb0_32 = v9;
            local_58 = *(uint128_t *)((void *)v1 + 112);
            sub_144dc3790(&local_58, local_48);
            sub_1402b7510(v8, local_48, v9);
            a1->f0x111_8 = a1->f0x111_8 | 0x10;
        }
    }
L_b5:
    local_59 = 0;
    sub_14165f8b0(v1, &local_59);
    if (local_59 == 0) {
        a1->f0x119_8 = a1->f0x119_8 | 2;
    }
    v10 = (struct s_14165f700_32 *)a1->f0x0_64;
    v11 = v10->f0x17fc_32;
    if (v11 != 0x8451f94f) {
        v12 = v11;
    } else {
        v12 = v10->f0x17f8_32;
    }
    if (v12 == 0x621cb850) {
        a1->f0x119_8 = a1->f0x119_8 | 4;
    }
    return;
}

void sub_14165f8b0(struct s_1452c44c0_0 *a1, void *a2)
{
    struct s_14004d4a0_0 *v1;

    v1 = (struct s_14004d4a0_0 *)sub_1452c44c0(a1);
    if (v1 == NULL) {
        return;
    }
    *(uint8_t *)a2 = 0;
    sub_14004d4a0(v1, 0x18c337bda, a2); return;
}
