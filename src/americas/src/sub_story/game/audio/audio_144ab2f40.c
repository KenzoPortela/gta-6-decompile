#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ab2f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/stats/stats_1404f36f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/network/network_14120dee0.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_144ab2f40(uint32_t a1, struct s_1410ff7b0_0 *a2)
{
    struct s_144ab2f40_33 *v1;
    struct s_144ab2f40_35 *v2;
    struct s_14120fdd0_1 *v3;
    struct s_144ab2f40_36 *v4;
    uint64_t v5, v6, v11, v12, v15, v16, v18, v19, v20, v25, v26;
    struct s_144ab2f40_37 *v7;
    struct s_144ab2f40_43 *v8;
    uint32_t v9, v10, v13, v17, v23, v24;
    void *v14, *v21;
    struct s_144ab2f40_42 *v22;
    uint8_t local_2118[44];
    uint32_t local_20ec;
    uint32_t local_20e8;
    uint32_t local_20e4;
    uint8_t local_20e0[16];
    uint8_t local_20d0[400];
    uint8_t local_1f38[8];
    uint8_t local_1f30[112];
    uint8_t local_1ec0[304];

    __chkstk();
    v1 = (struct s_144ab2f40_33 *)sub_140b44d50(*(uint64_u *)&g_14a922bd8, a1);
    if (((a2 == NULL) | (v1 == NULL)) != 0) {
        return 0;
    }
    sub_1450e1440(local_20e0, 0);
    sub_1410ff7b0(a2, local_20e0);
    if (*(uint64_u *)local_20e0 == 0 || *(uint64_u *)&local_20e0[8] == 0) {
        return 0;
    }
    v2 = *(ptr_u *)(v1->f0x198_64 + 16);
    v3 = (struct s_14120fdd0_1 *)sub_140dfa9b0(v2->f0x60_32, v2->f0x68_64, local_20e0);
    sub_140b7a090(local_1f38, v3, 0);
    v4 = (struct s_144ab2f40_36 *)sub_14120dee0(local_1f38);
    *(uint32_u *)&local_1ec0[292] = 0;
    v5 = *(uint64_u *)&local_1ec0[296];
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&local_1ec0[288] = 0;
    *(uint64_u *)&local_1ec0[296] = 0;
    *(uint32_u *)&local_1ec0[260] = 0;
    v6 = *(uint64_u *)&local_1ec0[264];
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    if (v4 == NULL) {
        return 0;
    }
    v7 = (struct s_144ab2f40_37 *)v4->f0x28_64;
    if (((v7 == NULL) | (v3 == NULL)) != 0) {
        return 0;
    }
    sub_14120fdd0(local_20d0, v3);
    *(uint64_u *)local_1f38 = 30;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        local_20ec = 0;
    } else {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            local_20ec = 0;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                local_20ec = 0;
                if (v8->f0x8_8 == 0) {
                    sub_1455db994();
                }
            } else {
                local_20ec = 0;
            }
        }
    }
    local_20e4 = 1;
    sub_14120e120(v4, local_20d0, &local_20e4, &local_20ec, local_1f38);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint32_u *)&local_1f38[4];
    if (v9 == 0) {
        v10 = 0;
    } else {
        v11 = (uint64_t)local_2118 + (((uint64_t)v9 << 8) + ((uint64_t)v9 << 3)) + 488;
        v12 = (uint64_t)local_1f30;
        v10 = 0;
        do {
            if ((uint8_t)sub_1404f36f0(*(uint64_u *)(v12 + 72)) == 0) goto continue_b22;
            if ((*(uint8_t *)(v12 + 240) & 4) != 0) goto continue_b22;
            v13 = *(uint32_u *)(v12 + 100);
            if (v13 == 0) goto continue_b22;
            v14 = *(ptr_u *)(v12 + 104);
            v15 = (uint64_t)v13 << 4;
            v16 = 0;
            do {
                sub_141211cb0(v7->f0x10_64, &local_20e8, *(uint32_u *)(v14 + v16));
                v10 = v10 | local_20e8;
                v16 = v16 + 16;
            } while (v15 != v16);
        continue_b22:
            v12 = v12 + 264;
        } while (v12 != v11);
        v17 = *(uint32_u *)&local_1f38[4];
        if (v17 != 0) {
            v18 = (uint64_t)local_1ec0;
            v19 = ((uint64_t)v17 << 8) + ((uint64_t)v17 << 3);
            do {
                *(uint32_u *)(v18 - 12) = 0;
                v20 = v18 - 8;
                v21 = *(ptr_u *)v20;
                if (v18 != (uint64_t)v21 && v21 != NULL) {
                    sub_144d9c130(v21);
                }
                *(uint32_u *)(v18 - 16) = 8;
                *(uint64_u *)v20 = 0;
                v22 = *(ptr_u *)(v18 - 32);
                if (v22 == NULL) goto continue_b28;
                v23 = atomic_add32((uint64_t)&v22->f0x8_32, 0xffffffff);
                if (v23 != 1) goto continue_b28;
                VCALL(v22, 1)(v22);
                v24 = atomic_add32((uint64_t)&v22->f0xc_32, 0xffffffff);
                if (v24 == 1) {
                    VCALL(v22, 2)(v22);
                }
            continue_b28:
                v18 = v18 + 264;
                v19 = v19 - 264;
            } while (v19 != 0);
        }
    }
    *(uint32_u *)&local_20d0[388] = 0;
    v25 = *(uint64_u *)&local_20d0[392];
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    *(uint32_u *)&local_20d0[384] = 0;
    *(uint64_u *)&local_20d0[392] = 0;
    *(uint32_u *)&local_20d0[356] = 0;
    v26 = *(uint64_u *)&local_20d0[360];
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    return v10;
}
