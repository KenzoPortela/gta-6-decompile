#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14537aef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/task/ai_140549630.h"
#include "americas/src/sub_story/game/network/network_1406ca1b0.h"
#include "americas/src/sub_story/game/network/network_1406ca1d0.h"
#include "americas/src/sub_story/game/audio/audio_1406ca360.h"
#include "americas/src/sub_story/game/peds/peds_1406ca720.h"
#include "americas/src/sub_story/game/network/network_1406ca8f0.h"
#include "americas/src/sub_story/game/peds/peds_143d48880.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/animation/animation_144ff8b70.h"
#include "americas/src/sub_story/game/system/system_1456d1160.h"

void sub_14537aef0(struct s_14537aef0_0 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_144ff8f50(a1->f0x8_64 & 0xfffffffffffffff0) != 0) {
        return;
    }
    v1 = a1->f0xe8_32;
    if (a1->f0x514_32 != v1) {
        if (v1 == 1) {
            sub_1456d1210(a1);
        } else {
            sub_1406ca360(a1);
        }
    }
    sub_14537af50(a1);
    sub_14537afc0(a1); return;
}

void sub_14537af50(struct s_14537af50_0 *a1)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;
    struct s_1406ca8f0_1 *v5;

    v1 = a1->f0xfc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + 258;
    v3 = 0;
    v4 = v1;
    for (;;) {
        if (*(uint8_t *)v2 == 1) {
            v5 = (struct s_1406ca8f0_1 *)sub_1406ca1b0(a1, (uint32_t)v3);
            if (v5 != NULL) {
                sub_1406ca8f0(a1, v5);
                *(uint8_t *)v2 = 0;
                v4 = a1->f0xfc_32;
            }
        }
        v3 = v3 + 1;
        v2 = v2 + 16;
        if (v3 >= v4) break;
    }
    return;
}

void sub_14537afc0(struct s_14537afc0_0 *a1)
{
    void *v1;
    uint32_t v2, v6, v11, v13, v14, v18, v19;
    uint64_t v3, v5;
    uint8_t v4;
    int32_t v7;
    uint128_t v8, v15, v16, v17;
    struct s_14537afc0_33 *v9;
    int64_t v10, v20;
    struct s_14537afc0_34 *v12;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    local_88 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_88, &local_98);
    v2 = *(uint32_u *)(*(uint64_u *)(v1 + 32) + 92);
    if ((uint8_t)sub_144fc6490(v2) != 0) {
        v3 = sub_1406ca1d0(v1, 0);
        v4 = (uint8_t)v3 ^ 1;
    } else if ((uint8_t)sub_144fc64b0(v2) != 0) {
        v5 = sub_1406ca1d0(v1, 0);
        v4 = (uint8_t)v5 ^ 1;
    } else {
        v4 = 0;
    }
    v6 = a1->f0xfc_32;
    v7 = v6 - 1;
    if (v7 <= -1) {
        return;
    }
    v8 = local_98;
    local_c0 = (uint64_t)a1 + 256;
    v9 = (void *)a1 + ((uint64_t)(uint32_t)v7 << 4) + 256;
    v10 = (uint32_t)v7;
    v11 = v6;
    for (;;) {
        if ((uint8_t)sub_1403e33e0(v9->f0xc_32) == 0) {
            v12 = (struct s_14537afc0_34 *)sub_1406ca1b0(a1, (uint32_t)v10);
            if (v12 == NULL) {
                if (v9->f0x1_8 != 0) goto L_b13;
            } else {
                v13 = v12->f0x9c_32;
                if ((uint8_t)sub_144e23920(v13) != 0) {
                    sub_143d48880(a1, v13);
                    v14 = v12->f0x9c_32;
                } else {
                    v14 = v13;
                }
                if ((uint8_t)sub_144e59120(v14) == 0) {
                    local_b8 = *(uint128_t *)((void *)v12 + 112);
                    sub_144dc3790(&local_b8, &local_a8);
                    v15 = v_fsub32x4(local_a8, v8);
                    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > 5625.0f)) {
                        if (v4 == 0) goto L_b13;
                        if ((uint8_t)sub_1406ca720(v12, v1, 1) != 0) goto L_b13;
                    }
                }
            }
            sub_1456d1160(a1, v9->f0x4_32);
            v18 = a1->f0xfc_32;
            v19 = v18 - 1;
            if (v11 != v18) {
                *(uint128_u *)v9 = *(uint128_u *)(local_c0 + ((uint64_t)v19 << 4));
                a1->f0xfc_32 = v19;
            } else {
                a1->f0xfc_32 = v19;
            }
        }
    L_b13:
        v20 = v10 - 1;
        v11 = v11 - 1;
        v9 = (void *)v9 - 16;
        if (v10 < 1) break;
        v10 = v20;
    }
    return;
}
