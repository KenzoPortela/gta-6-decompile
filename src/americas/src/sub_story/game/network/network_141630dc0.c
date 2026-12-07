#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141630dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/scene/scene_14031c8d0.h"
#include "americas/src/sub_story/game/stats/stats_14034efb0.h"
#include "americas/src/sub_story/game/task/ai_1404b2e80.h"
#include "americas/src/sub_story/game/peds/peds_1408e1390.h"
#include "americas/src/sub_story/game/task/ai_140ef3bf0.h"
#include "americas/src/sub_story/game/task/ai_140ef42e0.h"
#include "americas/src/sub_story/game/network/network_1416312f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/audio/audio_1451d81f0.h"
#include "americas/src/sub_story/game/camera/camera_1452bc290.h"
#include "americas/src/sub_story/game/camera/camera_1452bc2a0.h"
#include "americas/src/sub_story/game/camera/camera_1452bc2b0.h"

void sub_141630dc0(void *a1, struct s_141630dc0_1 *a2)
{
    uint128_t xmm6;
    void *v1, *v7, *v8;
    uint64_t v2, v6, v11;
    struct s_141630dc0_32 *v3, *v5;
    struct s_141630dc0_33 *v4;
    uint128_t v9, v10;
    uint8_t local_dc[12];
    uint64_t local_d0;
    uint8_t local_c8[32];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a2->f0x0_64;
    *(ptr_u *)&local_c8[24] = a1;
    if (*(uint32_u *)(v1 + 4) == 0 && *(uint32_u *)(v1 + 8) == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_141630dc0_32 *)a2->f0x30_64;
        if (v3->f0x4_32 == v3->f0x0_32) {
            return;
        }
        if (!((*(uint32_u *)(v1 + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b4;
        sub_1404b3200(&local_d0, *(uint64_u *)*(uint64_u *)&local_c8[24] + (v2 << 5) + 32);
        sub_1404b3170(local_d0, local_a8);
        v4 = *(ptr_u *)local_a8;
        *(uint64_u *)&local_dc[4] = *(uint64_u *)&local_a8[8];
        for (;;) {
            sub_1452bc290(local_d0, local_c8);
            if (*(uint64_u *)local_c8 == (uint64_t)v4) break;
            v5 = (struct s_141630dc0_32 *)a2->f0x30_64;
            if (v5->f0x4_32 == v5->f0x0_32) break;
            if (v4 == NULL) {
                v6 = *(uint64_u *)&local_dc[4];
                if (((((uint8_t)v6 & 1) == 0) | (v6 < 2)) != 0) continue;
                v7 = (void *)(*(uint64_u *)&local_dc[4] & 0xfffffffffffffffe);
                *(ptr_u *)&local_dc[4] = v7;
            } else {
                if (v4->f0x8_64 >= 16) {
                    *(uint32_u *)local_dc = 0;
                    *(uint64_u *)local_c8 = 0x7f8000007f800000;
                    *(uint64_u *)&local_c8[8] = 0x7f8000007f800000;
                    sub_1452bc2b0(v4->f0x8_64, local_c8, local_dc);
                    v8 = (void *)a2->f0x10_64;
                    v9 = *(uint128_t *)local_c8;
                    v10 = *(uint128_t *)v8;
                    xmm6 = v_shuffle32x4(xmm6, (uint128_t)*(uint32_u *)local_dc, 4, 1, 2, 3);
                    local_78 = *(uint128_t *)(v8 + 32);
                    local_68 = v10;
                    local_88 = v9;
                    local_98 = xmm6;
                    if ((uint8_t)sub_1404b3180(&local_68, &local_78, &local_88, &local_98) != 0) {
                        v11 = v4->f0x8_64 & 0xfffffffffffffff0;
                        sub_141630ff0(a2, v4, v11);
                        sub_1416310b0(a2, v4, v11);
                    }
                }
                v7 = (void *)v4 + 16;
            }
            v4 = *(ptr_u *)v7;
        }
        sub_1452bc2a0(local_d0);
    continue_b4:
        v2 = v2 + 1;
    } while (v2 != 53);
    return;
}

void sub_141630ff0(struct s_141630ff0_0 *a1, void *a2, void *a3)
{
    struct s_141630ff0_32 *v1;
    uint32_t v2, v4, v5, v6, v7;
    struct s_141630ff0_33 *v3, *v11;
    uint64_t v8, v9, v10, v12;
    uint8_t local_68[40];

    v1 = (struct s_141630ff0_32 *)sub_140ef3fb0(a2);
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_141630ff0_33 *)a1->f0x30_64;
    v4 = v3->f0x0_32;
    v5 = v3->f0x4_32;
    v6 = v4 - v5;
    if (v4 != v5) {
        v7 = v2 < v6 ? v2 : v6;
        v8 = v7 + (v7 == 0);
        v9 = 0;
        v10 = 0;
        do {
            v11 = (struct s_141630ff0_33 *)a1->f0x30_64;
            v12 = a1->f0x38_64;
            *(uint64_u *)local_68 = v1->f0x8_64 + v9;
            *(ptr_u *)&local_68[8] = a3;
            *(ptr_u *)&local_68[16] = a2;
            *(uint32_u *)&local_68[24] = v10;
            *(uint16_u *)&local_68[28] = 1;
            *(uint64_u *)&local_68[32] = v12;
            sub_1416312f0(v11, local_68);
            v10 = v10 + 1;
            v9 = v9 + 160;
        } while (v8 != v10);
    }
    return;
}

void sub_1416310b0(struct s_1416310b0_0 *a1, void *a2, uint64_t a3)
{
    struct s_1416310b0_32 *v1;
    uint16_t v2, v20;
    struct s_1416310b0_33 *v3, *v18, *v22, *v36;
    uint32_t v4, v5, v6, v7, v24, v25, v29, v30;
    struct s_1416310b0_34 *v8;
    uint8_t v9;
    uint128_t v10, v11, v12, v26, v27;
    uint64_t v13, v14, v15, v17, v28, v31, v32, v33, v35;
    struct s_1451d81f0_0 *v16, *v34;
    struct s_1416310b0_36 *v19;
    void *v21;
    v256_t v23;
    uint64_t local_90;
    uint8_t local_88[64];

    local_90 = a3;
    v1 = (struct s_1416310b0_32 *)sub_140ef42e0(a2);
    if (v1 != NULL) {
        v2 = v1->f0x8_16;
        if (v2 != 0) {
            v3 = (struct s_1416310b0_33 *)a1->f0x30_64;
            v4 = v3->f0x0_32;
            v5 = v3->f0x4_32;
            v6 = v4 - v5;
            v7 = v2 < v6 ? (uint32_t)v2 : v6;
            v8 = (struct s_1416310b0_34 *)local_90;
            v9 = v8->f0x30_8;
            if ((uint8_t)sub_144dd12a0(v9, v8->f0x9c_32, local_88) == 0) {
                v10 = 0;
            } else {
                v10 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v9 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_88 << 4));
            }
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            if (1.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) && v4 != v5) {
                v13 = v7 + (v7 == 0);
                v14 = 0;
                v15 = 0;
                do {
                    v16 = (struct s_1451d81f0_0 *)a1->f0x38_64;
                    if ((uint8_t)sub_1451d81f0(v16) == 0) {
                        return;
                    }
                    v17 = local_90;
                    v18 = (struct s_1416310b0_33 *)a1->f0x30_64;
                    *(uint64_u *)local_88 = v1->f0x0_64 + v14;
                    *(uint64_u *)&local_88[8] = v17;
                    *(ptr_u *)&local_88[16] = a2;
                    *(uint32_u *)&local_88[24] = v15;
                    *(uint16_u *)&local_88[28] = 0;
                    *(ptr_u *)&local_88[32] = v16;
                    sub_1416312f0(v18, local_88);
                    v15 = v15 + 1;
                    v14 = v14 + 160;
                } while (v13 != v15);
            }
        }
    }
    v19 = (struct s_1416310b0_36 *)sub_1408e1630(a2);
    if (v19 == NULL) {
        return;
    }
    v20 = v19->f0x8_16;
    if (v20 == 0) {
        return;
    }
    v21 = (void *)local_90;
    v22 = (struct s_1416310b0_33 *)a1->f0x30_64;
    v23 = *(v256_u *)(v21 + 64);
    v24 = v22->f0x0_32;
    v25 = v22->f0x4_32;
    *(v256_u *)&local_88[16] = *(v256_u *)(v21 + 80);
    *(v256_u *)local_88 = v23;
    v26 = *(uint128_t *)(v21 + 112);
    v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v26);
    v28 = sub_144edb5f0(local_88, 0.0);
    v29 = v24 - v25;
    if (((v24 == v25) | ((uint32_t)v28 != 1)) != 0) {
        return;
    }
    v30 = v20 < v29 ? (uint32_t)v20 : v29;
    v31 = v30 + (v30 == 0);
    v32 = 0;
    v33 = 0;
    do {
        v34 = (struct s_1451d81f0_0 *)a1->f0x38_64;
        if ((uint8_t)sub_1451d81f0(v34) == 0) {
            return;
        }
        v35 = local_90;
        v36 = (struct s_1416310b0_33 *)a1->f0x30_64;
        *(uint64_u *)local_88 = v19->f0x0_64 + v32;
        *(uint64_u *)&local_88[8] = v35;
        *(ptr_u *)&local_88[16] = a2;
        *(uint32_u *)&local_88[24] = v33;
        *(uint16_u *)&local_88[28] = 256;
        *(ptr_u *)&local_88[32] = v34;
        sub_1416312f0(v36, local_88);
        v33 = v33 + 1;
        v32 = v32 + 160;
    } while (v31 != v33);
    return;
}
