#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fdeed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/task/ai_14011ca30.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/stats/stats_14034c5a0.h"
#include "americas/src/sub_story/game/animation/animation_140681530.h"
#include "americas/src/sub_story/game/animation/animation_1406815b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96700.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96750.h"
#include "americas/src/sub_story/game/task/ai_141198570.h"
#include "americas/src/sub_story/game/task/ai_143a89d80.h"
#include "americas/src/sub_story/game/task/ai_143a89f90.h"
#include "americas/src/sub_story/game/task/ai_143a8a090.h"
#include "americas/src/sub_story/game/task/ai_143a8a380.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/audio/audio_144f28d00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffea40.h"
#include "americas/src/sub_story/game/task/ai_14521dcb0.h"
#include "americas/src/sub_story/game/peds/peds_1452f0710.h"

void sub_140fdeed0(void)
{
    uint64_t v1, v2, v4;
    uint32_t v3, v6, v7;
    struct s_140fdeed0_32 *v5;
    void *v8, *v9;
    struct s_140fdeed0_33 *v10;
    uint8_t v11;
    struct s_140fdeed0_35 *v12, *v13, *v14;

    if (*(uint32_u *)&g_149247e0c == 0) {
        *(uint32_u *)&g_149247e0c = 0;
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint64_u *)&g_149247e10 + (v1 << 3);
        v3 = *(uint32_u *)v2;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) goto continue_b15;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) goto continue_b15;
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (((v6 >> 17) & 0x3ff) != v3 >> 22) goto continue_b15;
        v7 = v5->f0x30_32;
        if ((v6 & v7) != v7) goto continue_b15;
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL) goto continue_b15;
        v9 = v8 + (uint32_t)v4 * v5->f0x8_32;
        v10 = (struct s_140fdeed0_33 *)sub_144ed8740(*(uint32_u *)(v9 + 156));
        if (v10 != NULL) {
            if ((uint8_t)sub_144ffea40(v10->f0x54_32) != 0) goto continue_b15;
        }
        if ((uint8_t)sub_140a96750(v9, 0, *(uint8_t *)(v2 + 4), 0, *(uint8_t *)(v2 + 5)) == 0) goto continue_b15;
        v11 = *(uint8_t *)(v9 + 48);
        if (v11 == 2 || v11 == 4) {
            v12 = (struct s_140fdeed0_35 *)sub_140a96700(*(uint64_u *)(*(uint64_u *)(v9 + 32) + 96));
            if (v12 != NULL) {
                v13 = v12->f0xe_8 == 0 ? v12 : NULL;
                sub_140fdf000(v9, v13);
                goto continue_b15;
            }
            v14 = NULL;
        } else {
            v14 = NULL;
        }
        sub_140fdf000(v9, v14);
    continue_b15:
        v1 = v1 + 1;
    } while (v1 < *(uint32_u *)&g_149247e0c);
    *(uint32_u *)&g_149247e0c = 0;
    return;
}

int32_t sub_140fdf000(struct s_140fdf000_0 *a1, struct s_140fdf000_1 *a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a2 == NULL) {
        return sub_140fdf050(a1);
    }
    v1 = a1->f0x30_8;
    if ((v1 == 4 || v1 == 2) && a2->f0x18_16 != 0) {
        sub_143a89d80(a1, a2);
        v2 = sub_144ed8740(a1->f0x9c_32) + 92;
        *(uint8_t *)v2 = *(uint8_t *)v2 | 8;
        return 1;
    }
    return sub_140fdf050(a1);
}

int32_t sub_140fdf050(struct s_140fdf050_0 *a1)
{
    struct s_140fdf050_32 *v1;
    uint128_t v2, v4, v17, v18, v22, v25, v26, v27, v29, v30, v31, v32, v33, v34;
    v256_t v3;
    struct s_140fdf050_34 *v5;
    uint64_t v6, v8, v9, v10, v16;
    struct s_140fdf050_35 *v7;
    uint8_t v11;
    uint32_t v12, v13, v21, v23, v24, v37;
    void *v14, *v15, *v28;
    float v19, v20, v35, v36;
    uint8_t local_118[12];
    uint8_t local_108[64];
    uint128_t local_c8;
    uint8_t local_b8[32];

    v1 = (struct s_140fdf050_32 *)VCALL(a1, 53)(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint128_t *)((void *)a1 + 112);
    local_c8 = v2;
    sub_144dc3790(&local_c8, local_118);
    if (!(as_f32((uint32_t)((uint128_t)*(uint32_u *)local_118 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 32767.0f)) {
        if (!(as_f32((uint32_t)((uint128_t)*(uint32_u *)&local_118[4] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 32767.0f)) {
            if (!(as_f32((uint32_t)((uint128_t)*(uint32_u *)&local_118[8] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 32767.0f)) {
                if (*(uint32_u *)(*(uint64_u *)&g_14924f9a0 + 48) != 2048) {
                    v3 = *(v256_u *)((void *)a1 + 64);
                    *(v256_u *)&local_108[16] = *(v256_u *)((void *)a1 + 80);
                    *(v256_u *)local_108 = v3;
                    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)&local_108[48] = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v2);
                    if ((uint8_t)sub_144f28d00(a1) != 0) {
                        v1->f0x5c_8 = v1->f0x5c_8 | 4;
                        sub_141198570(a1, local_108, 1);
                        return 0;
                    }
                    v5 = (struct s_140fdf050_34 *)a1->f0x20_64;
                    if (v5 != NULL && v5->f0x60_64 == 0xcbb5c6f368eed663) {
                        v6 = sub_143a8a090(a1);
                        return v6;
                    }
                    v7 = *(ptr_u *)&g_14924f9a0;
                    if (v7->f0x30_32 != 2048) {
                        v8 = 0x4fe96;
                        v9 = 192;
                        do {
                            v10 = v7->f0x20_64 + v8;
                            v11 = atomic_cas8(v10, 0, 1);
                            if ((uint8_t)-v11 != 0) goto continue_140fdf23e;
                            v12 = atomic_add32((uint64_t)&v7->f0x30_32, 1);
                            v13 = v1->f0x5c_32;
                            if (((uint8_t)v13 & 2) != 0) {
                                v1->f0x5c_32 = v13 & 0xfffffffd;
                                sub_143a8a380(a1);
                            }
                            v14 = (void *)(v7->f0x20_64 + (uint64_t)(uint16_t)v9 * 1696);
                            sub_1406815b0(v14);
                            v15 = v14 + 672;
                            sub_14521dcb0(v15, a1, 0);
                            v16 = *(uint64_u *)atan2f;
                            v17 = ((fn_t)v16)((uint128_t)*(uint32_u *)&local_108[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_108[20]);
                            v18 = ((fn_t)v16)(*(uint32_u *)&local_108[32], *(uint32_u *)local_108);
                            v19 = *(float_u *)&local_108[24];
                            v20 = -1.0f + f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19);
                            *(uint32_u *)(v14 + 1280) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), v18, v17);
                            v21 = *(uint32_u *)&local_108[40];
                            v22 = ((fn_t)v16)((uint128_t)*(uint32_u *)&local_108[8] ^ u128(0x8000000080000000, 0x8000000080000000), v21);
                            if (v20 >= 0.0f) {
                                v23 = 0;
                            } else {
                                v23 = v22;
                            }
                            *(uint32_u *)(v14 + 1284) = v23;
                            if (!(v19 > -1.0f)) {
                                v24 = 0xbfc90fdb;
                            } else if (!(1.0f > v19)) {
                                v24 = 0x3fc90fdb;
                            } else {
                                v24 = (uint32_t)as_u128(asinf(v19));
                            }
                            *(uint32_u *)(v14 + 1288) = v24;
                            *(uint32_u *)(v14 + 1292) = v21;
                            sub_1452f1170(v14 + 32, v15);
                            sub_143a8a3c0(a1, (uint16_t)v9, v14);
                            v25 = v_fsub32x4(*(uint128_t *)v15, *(uint128_u *)(v14 + 688));
                            *(uint64_u *)local_b8 = 0x7f7fffff7f7fffff;
                            *(uint64_u *)&local_b8[8] = 0x7f7fffff7f7fffff;
                            *(uint64_u *)&local_b8[16] = 0xff7fffffff7fffff;
                            *(uint64_u *)&local_b8[24] = 0xff7fffffff7fffff;
                            sub_144f412b0(a1, local_b8);
                            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                            v28 = (void *)(*(uint64_u *)&g_14924f9a0 + 32);
                            v29 = v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_b8[16], *(uint128_u *)local_b8), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                            v33 = rsqrtps(v32);
                            v34 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32);
                            v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
                            v36 = as_f32(rsqrtss(as_u32(v35)));
                            if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v35), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v36 * v36 * v35, -0.5f, 0.5f), v36, v36) * v35), 0, 32))) > as_f32((uint32_t)v_shuffle32x4(v34, v34, 3, 3, 7, 7)))) {
                                sub_140681530(v28, v14);
                                return 1;
                            }
                            sub_14034c5a0(v28, v14);
                            return 0;
                        continue_140fdf23e:
                            v8 = v8 + 1696;
                            v9 = v9 + 1;
                        } while (v9 != 2048);
                    }
                }
            }
        }
    }
    v37 = v1->f0x5c_32;
    if (((uint8_t)v37 & 2) != 0) {
        return 3;
    }
    v1->f0x5c_32 = v37 | 2;
    sub_143a89f90(a1);
    return 3;
}
