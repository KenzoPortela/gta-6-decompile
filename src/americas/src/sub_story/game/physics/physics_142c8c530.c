#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c8c530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140059e60.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/script/script_14044a6e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_1458ef390.h"
#include "americas/src/sub_story/game/physics/physics_1459fea40.h"
#include "americas/src/sub_story/game/physics/physics_145ec5130.h"
#include "americas/src/sub_story/game/physics/physics_145ec5920.h"

void sub_142c8c530(void)
{
    struct s_142c8c530_33 *v1;
    uint32_t v2, v4, v10, v11, v18, v21, v22, v24, v26, v27, v28, v29, v30;
    uint64_t v3, v7, v9, v13, v14, v17;
    struct s_142c8c530_34 *v5;
    void *v6, *v12, *v19, *v20, *v23, *v25;
    struct s_142c8c530_35 *v8;
    struct s_142c8c530_36 *v15;
    struct s_140788ba0_0 *v16;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint8_t local_178[128];
    uint8_t local_f8[156];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_f8, 0, 0);
    *(uint64_u *)&local_f8[29] = 0;
    *(uint64_u *)&local_f8[24] = 0;
    *(uint32_u *)&local_f8[37] = 1;
    *(uint8_t *)&local_f8[41] = 1;
    *(uint64_u *)&local_f8[44] = 0;
    *(uint64_u *)&local_f8[56] = 0;
    *(v256_u *)local_178 = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_f8[16] = 0xffffffff000001db;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 475) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_f8);
    if (v5->f0x94_32 == -1) {
        return;
    }
    memset(local_178, 0, 288);
    sub_1401bd1f0(local_178, 0, 0);
    *(uint64_u *)&local_178[48] = 0;
    *(uint32_u *)&local_178[56] = 0;
    *(uint64_u *)&local_178[64] = 0;
    *(uint32_u *)&local_178[72] = 0;
    *(uint64_u *)&local_178[80] = 0;
    *(uint32_u *)&local_178[88] = 0;
    *(uint64_u *)&local_178[96] = 0;
    *(uint32_u *)&local_178[104] = 0;
    *(uint64_u *)&local_178[112] = 0;
    *(uint32_u *)&local_178[120] = 0;
    *(uint64_u *)local_f8 = 0;
    *(uint32_u *)&local_f8[8] = 0;
    *(uint64_u *)&local_f8[16] = 0;
    *(uint32_u *)&local_f8[24] = 0;
    *(uint64_u *)&local_f8[32] = 0;
    *(uint32_u *)&local_f8[40] = 0;
    *(uint64_u *)&local_f8[48] = 0;
    *(uint32_u *)&local_f8[56] = 0;
    *(uint64_u *)&local_f8[64] = 0;
    *(uint32_u *)&local_f8[72] = 0;
    *(uint64_u *)&local_f8[80] = 0;
    *(uint32_u *)&local_f8[88] = 0;
    *(uint64_u *)&local_f8[96] = 0;
    *(uint32_u *)&local_f8[104] = 0;
    *(uint64_u *)&local_f8[112] = 0;
    *(uint32_u *)&local_f8[120] = 0;
    *(uint64_u *)&local_f8[128] = 0;
    *(uint32_u *)&local_f8[136] = 0;
    *(uint64_u *)&local_f8[144] = 0;
    *(uint32_u *)&local_f8[152] = 0;
    v8 = *(ptr_u *)&g_147c26480;
    *(uint128_u *)&local_178[28] = 0;
    *(uint128_t *)&local_178[16] = 0;
    sub_1403c9020(v8);
    *(uint128_u *)v8 = *(uint128_t *)local_178;
    *(uint128_t *)local_178 = 0;
    if ((void *)local_178 != v8) {
        v8->f0x14_32 = 0;
        v9 = v8->f0x18_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        v8->f0x10_32 = 0;
        v10 = *(uint32_u *)&local_178[20];
        v11 = *(uint32_u *)&local_178[16];
        if (((v11 != 0) | (v10 == 0)) != 1) {
            v8->f0x18_64 = 0;
            v8->f0x10_32 = 0;
            v12 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
            v8->f0x18_64 = (uint64_t)v12;
            if (v12 == NULL) {
                __trap("bp");
            }
            v8->f0x10_32 = v10;
            memcpy(v12, *(uint64_u *)&local_178[24], (uint64_t)*(uint32_u *)&local_178[20] << 2);
            v13 = v8->f0x18_64;
            v8->f0x10_64 = *(uint64_u *)&local_178[16];
            *(uint64_u *)&local_178[16] = 0;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
        } else {
            v8->f0x10_32 = v11;
            v8->f0x14_32 = v10;
            *(uint32_u *)&local_178[20] = 0;
        }
        v8->f0x18_64 = 0;
        v8->f0x18_64 = *(uint64_u *)&local_178[24];
        *(uint64_u *)&local_178[24] = 0;
        *(uint32_u *)&local_178[16] = 0;
    }
    sub_145ec5920((void *)v8 + 32, &local_178[32]);
    sub_145ec5130(&local_178[32]);
    *(uint32_u *)&local_178[20] = 0;
    v14 = *(uint64_u *)&local_178[24];
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    *(uint32_u *)&local_178[16] = 0;
    *(uint64_u *)&local_178[24] = 0;
    sub_1403c9020(local_178);
    v15 = *(ptr_u *)&g_147c26480;
    sub_144e4cc20(local_178, "%s.%s", v5, "zmt");
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_17c = 4;
    v16 = (struct s_140788ba0_0 *)sub_1459fea40(local_178, 1, &local_17c, 0);
    if (v16 == NULL) {
        return;
    }
    v17 = sub_1458ef390(v16, v15);
    sub_140788ba0(v16);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 240);
    if ((uint8_t)v17 == 0) {
        return;
    }
    v18 = v15->f0x14_32;
    if (v18 == 0) {
        return;
    }
    v19 = (void *)v15->f0x18_64;
    v20 = v19 + ((uint64_t)v18 << 2);
    do {
        v21 = *(uint32_u *)v19;
        v22 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v21 % *(uint32_u *)&g_14abcc550) << 2));
        if (v22 == -1) goto continue_b34;
        v23 = *(ptr_u *)&g_14abcc538;
        v24 = v22;
        for (;;) {
            v25 = v23 + (uint64_t)v24 * 12;
            if (*(uint32_u *)v25 == v21) break;
            v26 = *(uint32_u *)(v25 + 8);
            if (v26 == -1) goto continue_b34;
            v24 = v26;
        }
        v27 = *(uint32_u *)(v25 + 4);
        if (v27 == -1) goto continue_b34;
        v28 = v27 & 0x3fffff;
        if (v28 == 0x3fffff) goto continue_b34;
        v29 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v28;
        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_184, v29);
        v30 = local_184 & 0xfffffff;
        sub_144da2320(((uint64_t)(v30 == 0xfffffff ? 0xffffffff : v30) << 2) + *(uint64_u *)&g_14abcc598, &local_180);
        if ((uint8_t)sub_144da2360(&local_180) == 0) {
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_180, v29);
            sub_14044a6e0(local_180, (__clobbered_rdx & 0xffffffffffff0000) | 34, 3);
        }
    continue_b34:
        v19 = v19 + 4;
    } while (v19 != v20);
    return;
}
