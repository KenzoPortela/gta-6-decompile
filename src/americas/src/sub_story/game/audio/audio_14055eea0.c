#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14055eea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/audio/audio_140309980.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/audio/audio_1406334b0.h"
#include "americas/src/sub_story/game/camera/camera_1435c4b20.h"
#include "americas/src/sub_story/game/physics/physics_144e695d0.h"
#include "americas/src/sub_story/game/physics/physics_144eab380.h"
#include "americas/src/sub_story/game/physics/physics_144eab5a0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/audio/audio_144f1c6c0.h"
#include "americas/src/sub_story/game/physics/physics_14500d680.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302f20.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bee20.h"

void sub_14055eea0(struct s_14055eea0_0 *a1, uint16_t a2, uint16_t a3, struct s_14055ef90_1 *a4, uint32_t a5, uint8_t a6, uint32_t a7, uint8_t a8, uint32_t a9, uint32_t a10)
{
    uint8_t v1;
    int32_t v2;

    v1 = a8;
    v2 = a7;
    sub_14055ef90(a1, a4, a5, a6, a9, a10);
    sub_14055f380(a1, a4, v2);
    a1->f0xe0_f32 = (float)(int32_t)(uint32_t)v1 * 0.003921569f;
    sub_14055ef70(a1, a2, a3);
    *(uint32_u *)(g_1484c58f8 + (uint64_t)(uint32_t)(int16_t)a1->f0x246_16 * 336) = v2;
    return;
}

void sub_14055ef70(struct s_14055ef70_0 *a1, uint64_t a2, uint16_t a3)
{
    a1->f0x246_16 = (uint32_t)a2 + 84;
    a1->f0x244_16 = a3;
    return;
}

void sub_14055ef90(struct s_14055ef90_0 *a1, struct s_14055ef90_1 *a2, uint32_t a3, uint8_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v12, v15, v16, v20, v25, v28, v29, v31;
    uint8_t v2;
    void *v9, *v17, *v19, *v30;
    uint64_t v10, v13, v18, v22, v24, v26, v32, v33;
    struct s_1450cb0e0_0 *v11;
    struct s_14055ef90_32 *v14;
    struct s_145302dc0_1 *v21;
    int32_t v23;
    struct s_14055ef90_33 *v27;
    uint8_t local_58[24];

    sub_14055f260(a1, a2);
    v1 = a3 | 1;
    a1->f0x238_64 = a2->f0x340_64;
    a1->f0x254_8 = a4;
    a1->f0x240_32 = v1;
    v2 = a2->f0x7c_32;
    v3 = ((v2 & 1) == 0 ? ((uint32_t)((v2 & 2) == 0) << 5) | 0x10 : 32) | v1;
    a1->f0x240_32 = v3;
    if ((a2->f0x7f_8 & 2) != 0) {
        v4 = v3 | 0x100;
        a1->f0x240_32 = v4;
        v5 = v4;
    } else {
        v5 = v3;
    }
    v6 = a6;
    v7 = a5;
    if ((a2->f0x81_8 & 4) != 0) {
        a1->f0x240_32 = v5 | 0x80;
    }
    a1->f0x24c_32 = v7;
    a1->f0x250_32 = v6;
    a1->f0x248_16 = 0;
    sub_145302f20(a2, local_58);
    a1->f0x160_64 = *(uint64_u *)&local_58[16];
    *(uint128_u *)((void *)a1 + 336) = *(uint128_u *)local_58;
    v8 = a1->f0x16c_32;
    if (v8 != 0) {
        v9 = (void *)a1 + 368;
        v10 = (uint64_t)v8 << 3;
        do {
            v11 = *(ptr_u *)v9;
            if (v11 != NULL) {
                sub_1450cb0e0(v11, v9);
            }
            *(uint64_u *)v9 = 0;
            v9 = v9 + 8;
            v10 = v10 - 8;
        } while (v10 != 0);
    }
    a1->f0x16c_32 = 0;
    if ((a2->f0x81_8 & 0x10) != 0) {
        v12 = a2->f0x284_32;
        v13 = (uint64_t)v12 & 0x1ffff;
        if (v13 != 0x1ffff) {
            v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
            if (v14 != NULL) {
                v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                if (((v15 >> 17) & 0x3ff) == v12 >> 22) {
                    v16 = v14->f0x30_32;
                    if ((v15 & v16) == v16) {
                        v17 = (void *)v14->f0x0_64;
                        if (v17 != NULL && a1->f0x168_32 != 0) {
                            v18 = (uint32_t)v13 * v14->f0x8_32;
                            a1->f0x16c_32 = 1;
                            a1->f0x170_64 = 0;
                            v19 = v17 + v18;
                            sub_145302dc0((void *)a1 + 368, v19);
                            if (*(uint16_u *)(v19 + 146) != 0xffff) {
                                v20 = a1->f0x16c_32;
                                v21 = *(ptr_u *)(v19 + 128);
                                a1->f0x16c_32 = v20 + 1;
                                v22 = (uint64_t)v20 << 3;
                                *(uint64_u *)((void *)a1 + v22 + 368) = 0;
                                sub_145302dc0((void *)a1 + 368 + v22, v21);
                            }
                        }
                    }
                }
            }
        }
    }
    v23 = a2->f0x280_32;
    if (__builtin_expect(!!(v23 <= 0), 1)) {
        return;
    }
    v24 = 0;
    for (;;) {
        v25 = *(uint32_u *)((void *)a2 + (v24 << 2) + 544);
        v26 = (uint64_t)v25 & 0x1ffff;
        if (__builtin_expect(!!(v26 != 0x1ffff), 0)) {
            v27 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3));
            if (v27 != NULL) {
                v28 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
                if (((v28 >> 17) & 0x3ff) == v25 >> 22 && (v29 = v27->f0x30_32, (v28 & v29) == v29)) {
                    v30 = (void *)v27->f0x0_64;
                    if (v30 != NULL) {
                        v31 = a1->f0x16c_32;
                        if (v31 != a1->f0x168_32) {
                            v32 = (uint32_t)v26 * v27->f0x8_32;
                            a1->f0x16c_32 = v31 + 1;
                            v33 = (uint64_t)v31 << 3;
                            *(uint64_u *)((void *)a1 + v33 + 368) = 0;
                            sub_145302dc0((void *)a1 + 368 + v33, v30 + v32);
                        }
                    }
                }
            }
        }
        v24 = v24 + 1;
        if ((uint64_t)v23 == v24) break;
    }
    return;
}

void sub_14055f260(void *a1, void *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    void *v2;

    *(uint128_t *)(a1 + 288) = *(uint128_t *)a2;
    v1 = *(uint128_t *)(a2 + 32);
    v2 = a1 + 304;
    *(uint128_t *)v2 = v1;
    v3 = *(uint128_t *)(a2 + 48);
    v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (0.01f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
        v1 = u128(0x80000000bf800000, 0x8000000080000000);
    }
    v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (0.01f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
        v3 = u128(0x8000000080000000, 0x80000000bf800000);
    }
    v8 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    *(uint128_t *)v2 = v_fcmp_olt32x4(0, v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v1);
    v12 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    *(uint128_t *)(a1 + 320) = v_fcmp_olt32x4(0, v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v3);
    return;
}

void sub_14055f380(struct s_14055f380_0 *a1, struct s_14055f380_1 *a2, uint128_t a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v35, v36;
    uint32_t v2, v11, v30, v33;
    float v12, v15, v17, v18, v19, v23, v29, v32, v34;
    bool v13, v14, v24, v28;
    uint8_t v16, v20, v21, v22, v25, v26;
    uint64_t v27;
    struct s_14055f380_32 *v31;
    uint64_t local_70;

    v1 = *(uint128_t *)((void *)a2 + 48);
    v2 = a2->f0x3c_32;
    v3 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)((void *)a1 + 16)), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fmul32x4(v1, *(uint128_u *)((void *)a1 + 32));
    v6 = v_fmul32x4(v1, *(uint128_u *)((void *)a1 + 48));
    a1->f0x108_32 = a3;
    v7 = v_shuffle32x4(v5, 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v6, 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    a1->f0x0_32 = (uint32_t)sub_144f1cbb0(a2);
    a1->f0xf0_32 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    a1->f0xf4_32 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    a1->f0xf8_32 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    a1->f0xfc_32 = v2;
    v11 = a2->f0x84_32;
    v12 = a2->f0x60_f32 / a2->f0x64_f32;
    v13 = v11 != 2;
    v14 = v11 == 2;
    if (v14) {
        v15 = v12;
    } else {
        v15 = 1.0f;
    }
    v16 = (int32_t)(as_u32(v12) & 0x7fffffff) < 2139095040;
    if (v15 == 0.0f || (v13 | v16) == 0) {
        v15 = 1.0f;
    }
    a1->f0x4_f32 = v15;
    if (v11 != 32) {
        v17 = 0.0f;
    } else {
        v17 = 57.28f;
    }
    if (!v14) {
        v15 = v17;
    }
    a1->f0x8_f32 = v15;
    v18 = f32_max_x86(0.01f, a2->f0x374_f32);
    a1->f0xd0_f32 = v18;
    a1->f0xc_f32 = f32_max_x86(v18 + 0.01f, as_f32((uint32_t)sub_144e695d0(a2)));
    a1->f0xdc_32 = a2->f0x378_32;
    a1->f0xe4_32 = a2->f0x37c_32;
    v19 = a2->f0x380_f32;
    sub_1406334b0(a1, a2, a3);
    v20 = a1->f0x11d_8;
    v21 = (v20 & 0xfe) | ((a2->f0x7c_8 >> 3) & 1);
    v22 = v21;
    a1->f0x11d_8 = v21;
    if ((a2->f0x7c_8 & 0x10) != 0) {
        v23 = a1->f0xdc_f32;
        v24 = f32_unordered(v23, 0.0f);
        if (!f32_lessgreater(v23, 0.0f) && !v24) {
            v25 = v20 | 1;
            a1->f0x11d_8 = v25;
            v22 = v25;
        }
    }
    v26 = (uint8_t)sub_144eab5a0(a2) != 0 ? (uint32_t)(v22 | 5) : (uint32_t)(v22 & 0xf3);
    a1->f0x11d_8 = v26 & 0xf7;
    a1->f0x11d_8 = (v26 & 0xe7) | ((a2->f0x368_8 << 1) & 0x10);
    v27 = ((int32_t (*)(FD_ANYARGS))sub_14500d680)(a2, __noarg);
    v28 = f32_unordered(v19, 1.0f);
    a1->f0x11d_8 = (a1->f0x11d_8 & 0xdf) | ((uint8_t)v27 << 5);
    if (f32_lessgreater(v19, 1.0f) || v28 || a2->f0x84_32 != 2) {
        v29 = v19;
    } else {
        v30 = a2->f0x7c_32;
        if ((uint8_t)sub_140309980(v30, (uint8_t)a2->f0x80_32) == 0) {
            v31 = (struct s_14055f380_32 *)sub_144ee7630();
            if (v31->f0x25e_8 != 0 || v31->f0x258_32 == 3 || *(uint8_t *)&g_1498f78a9 != 1) {
                v29 = 1.0f;
            } else {
                v29 = *(float_u *)(g_1461633a0 + ((uint64_t)((v30 & 0x1c1) == 321) << 2));
            }
        } else if (((uint8_t)((uint32_t)v_fcmp_olt32x4((uint128_t)a1->f0x4_32, 0x3db851ec) & (uint32_t)v_fcmp_olt32x4(0x43480000, (uint128_t)a1->f0xc_32)) & 1) != 0) {
            v29 = 0.5f;
        } else {
            v29 = 1.0f;
        }
    }
    v32 = *(float_u *)&g_146dd5c10;
    v33 = a1->f0x254_32;
    v34 = 1.0f / (float)(int32_t)((uint32_t)(uint8_t)((uint8_t)v33 > 2 ? v33 : 2) - 1);
    a1->f0xd4_f32 = v29 * 0.001f * v34;
    a1->f0xd8_f32 = as_f32((uint32_t)v_select32x4(insert128(0xbf800000, (uint32_t)-(int32_t)(-1.0f <= v32), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v32 <= 8.0f), (uint128_t)as_u32(v32), 0x40000000), 0x40000000)) * f32_fma(v29, 0.5f, 0.5f) * v34;
    v35 = sub_144eab380(a2);
    v36 = sub_1435c8440(a2);
    sub_1455bee20(&local_70, v36, v35);
    a1->f0x110_64 = local_70;
    a1->f0x10c_f32 = as_f32((uint32_t)v36) * as_f32((uint32_t)v35);
    return;
}
