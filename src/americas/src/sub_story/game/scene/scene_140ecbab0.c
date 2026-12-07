#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140ecbab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140ecbab0(void)
{
    sub_140ecbac0();
    return 1;
}

void sub_140ecbac0(void)
{
    void *v1, *v6, *v8, *v11, *v12, *v19, *v20, *v22;
    uint64_t v2, v7, v13, v14, v17, v18, v24, v25, v29;
    uint32_t v3, v4, v5, v9, v10, v15, v16, v21, v23, v28;
    struct s_140ecbac0_35 *v26;
    struct s_140ecbac0_36 *v27;
    uint32_t local_39c;
    uint128_t local_398;
    uint8_t local_380[24];
    uint8_t local_368[256];
    uint8_t local_268[32];
    uint8_t local_248[72];

    *(ptr_u *)&local_380[16] = local_368;
    *(uint64_u *)&local_380[8] = 32;
    *(ptr_u *)local_380 = (void *)&g_146540970;
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        local_398 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_398, local_248);
        *(v256_u *)local_268 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_248[16] = 0;
        *(uint8_t *)&local_248[24] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = *(uint64_u *)&g_14ab76fe0;
        *(uint32_u *)&local_248[56] = 109;
        *(uint128_u *)&local_248[40] = 0;
        *(uint128_u *)&local_248[28] = 0;
        *(uint32_u *)&local_248[32] = 0x1000000;
        *(uint32_u *)&local_248[60] = 2;
        *(uint64_u *)&local_248[64] = v2;
        sub_145024b40(local_268, local_380);
    }
    v3 = *(uint32_u *)&g_149e2538c;
    if (v3 != 0) {
        v4 = 0;
        v5 = v3;
        for (;;) {
            v6 = *(ptr_u *)&g_149e25390;
            v7 = (uint64_t)v4 << 4;
            v8 = v6 + v7;
            v9 = *(uint32_u *)v8;
            if (v9 == 0) {
                v4 = v4 + 1;
            } else {
                v10 = *(uint32_u *)&local_380[12];
                if (v10 != 0) {
                    v11 = *(ptr_u *)&local_380[16];
                    v12 = v11;
                    v13 = (uint64_t)v10 << 3;
                    do {
                        if (*(uint32_u *)(*(uint64_u *)v12 + 20) != v9) goto continue_140ecbc11;
                        v14 = (uint64_t)v12 - (uint64_t)v11;
                        v15 = v14 >> 3;
                        if ((uint32_t)(v14 >> 3) == -1) break;
                        v16 = v10 - 1;
                        if (v16 != (uint32_t)(v14 >> 3)) {
                            *(uint64_u *)(v11 + ((uint64_t)(uint32_t)(v14 >> 3) << 3)) = *(uint64_u *)(v11 + ((uint64_t)v16 << 3));
                            v15 = *(uint32_u *)&local_380[12] - 1;
                            v5 = *(uint32_u *)&g_149e2538c;
                        }
                        *(uint32_u *)&local_380[12] = v15;
                        v4 = v4 + 1;
                        goto L_b19;
                    continue_140ecbc11:
                        v12 = v12 + 8;
                        v13 = v13 - 8;
                    } while (v13 != 0);
                }
                v17 = (uint64_t)v5 << 4;
                if ((uint64_t)v8 + 16 != (uint64_t)v6 + v17) {
                    v18 = v17 - 16;
                    v19 = v6 + 28;
                    do {
                        v20 = v19 + v7;
                        *(uint128_u *)(v20 - 28) = *(uint128_u *)(v20 - 12);
                        v7 = v7 + 16;
                    } while (v18 != v7);
                    v5 = *(uint32_u *)&g_149e2538c;
                }
                v21 = v5 - 1;
                *(uint32_u *)&g_149e2538c = v21;
                v5 = v21;
            }
        L_b19:
            if (v4 >= v5) break;
        }
    }
    v22 = *(ptr_u *)&local_380[16];
    v23 = *(uint32_u *)&local_380[12];
    if (v23 != 0) {
        v24 = (uint64_t)v23 << 3;
        v25 = 0;
        do {
            v26 = *(ptr_u *)(v22 + v25);
            if (v26 == NULL) goto continue_b30;
            v27 = (struct s_140ecbac0_36 *)sub_144f93d60(v26->f0x24_32, v26->f0x28_64, 56);
            if (v27 == NULL) goto continue_b30;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)local_268 = ~v27->f0xc_32 & 0x1ff;
            v28 = v26->f0x10_32;
            v29 = v26->f0x14_32;
            local_39c = v28 == 0 ? 0xe24bad0d : v28;
            sub_142f69d00(&local_39c, (void *)v27 + 8, local_268, v29);
        continue_b30:
            v25 = v25 + 8;
        } while (v24 != v25);
        v22 = *(ptr_u *)&local_380[16];
    }
    *(uint32_u *)&local_380[12] = 0;
    if ((void *)local_368 != v22 && v22 != NULL) {
        sub_144d9c130(v22);
    }
    return;
}
