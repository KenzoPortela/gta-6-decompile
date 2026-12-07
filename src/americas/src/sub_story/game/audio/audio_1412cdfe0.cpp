#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412cdfe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/physics/physics_140129c40.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/task/ai_140698100.h"
#include "americas/src/sub_story/game/camera/camera_140a55a80.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6a5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412854f0.h"
#include "americas/src/sub_story/game/audio/audio_1412ce920.h"
#include "americas/src/sub_story/game/peds/peds_144f680e0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/scene/scene_14509c0b0.h"
#include "americas/src/sub_story/game/system/system_1451fbe40.h"

void sub_1412cdfe0(void)
{
    void *v1;
    uint64_t v2;
    struct s_140ba2920_0 *v3;

    if (*(uint32_u *)&g_147c20bc4 != 0) {
        v1 = (void *)&g_147c20c7a;
        v2 = 0;
        do {
            v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v1)) - 10)));
            sub_140ba2920(v3, ((struct s_14068de80_0 *)(((char *)(v1)) - 170)));
            sub_1412ce050(((struct s_1400b2080_37 *)(v3)), *(uint16_u *)(((char *)(v1)) - 2), *(uint16_u *)v1);
            v2 = v2 + 1;
            v1 = ((char *)(v1)) + 176;
        } while (v2 < *(uint32_u *)&g_147c20bc4);
    }
    *(uint32_u *)&g_147c20bc4 = 0;
    *(uint32_u *)&g_147c21990 = 0;
    return;
}

void sub_1412ce050(struct s_1412ce050_0 *a1, uint16_t a2, uint16_t a3)
{
    struct s_1412ce050_32 *v1;
    struct s_1412ce050_33 *v2;

    v1 = (struct s_1412ce050_32 *)sub_1451fc050(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1412ce050_33 *)v1->f0x100_64;
    if (v2 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_145044930(v2->f0x30_8, v2->f0x9c_32) == 0), 1)) {
            sub_1412ce0d0(v1, ((struct class_1462e6510 *)(a1)), a3);
            sub_140a56110(v1, a3); return;
        }
    }
    a1->f0xd0_64 = 0xffffffff;
    return;
}

void sub_1412ce0d0(struct s_1412ce0d0_0 *a1, struct s_1412ce0d0_1 *a2, uint32_t a3)
{
    uint8_t v1, v5;
    struct s_1412ce0d0_32 *v2;
    struct s_1412ce0d0_33 *v3;
    uint64_t v4, v14, v38, v39, v40;
    struct s_1412ce0d0_34 *v6, *v8;
    uint32_t v7, v37;
    uint128_t v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35;
    struct s_1412ce0d0_35 *v36;
    uint128_t local_138;
    uint8_t local_128[64];
    uint8_t local_e8[107];

    v1 = (uint8_t)sub_1412ce4c0(((struct s_140129c40_0 *)(a1->f0x20_64)));
    if (v1 != 0) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a2))->class_14633e180__vf60_off1(27, 0, 0);
    }
    v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14a9ec960));
    a2->f0xd0_32 = ((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32;
    a2->f0xd4_32 = a3;
    a2->f0x88_16 = a1->f0x88_16;
    a2->f0x98_16 = a1->f0x98_16;
    a2->f0x36_8 = a2->f0x36_8 | 2;
    sub_14509c0b0(a2, a1->f0xa0_32, 0, 0);
    v3 = (struct s_1412ce0d0_33 *)a1->f0x100_64;
    v4 = a3;
    if (v3 != NULL) {
        v5 = v3->f0x30_8;
        if (v5 == 4 || v5 == 2) {
            if ((uint8_t)sub_144f680e0(v3->f0x9c_32) == 0 && (a1->f0x10d_8 & 2) == 0) {
                v6 = ((struct s_14003d350_40 *)(*(ptr_u *)(a1->f0xe8_64 + (v4 << 3))));
                v7 = (uint32_t)sub_1412ce4e0(a1, v6->f0x110_32);
                if (__builtin_expect(!!(v7 == -1), 0)) {
                    v8 = ((struct s_14003d350_40 *)(((char *)((void *)v6)) + 16));
                } else {
                    v8 = v6;
                }
                v9 = *(uint128_t *)v8;
                *(v256_u *)local_128 = v256(0, 0, 0, 0);
                *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_128 = 0x3f800000;
                *(uint32_u *)&local_128[20] = 0x3f800000;
                *(uint32_u *)&local_128[40] = 0x3f800000;
                local_138 = v9;
                sub_1412ce560(((struct s_1412ce560_0 *)(v6)), &local_138, ((struct s_140103c40_33 *)(local_128)));
                v10 = *(uint128_t *)local_128;
                v11 = *(uint128_t *)&local_128[16];
                v12 = *(uint128_t *)&local_128[32];
                v13 = *(uint128_t *)&local_128[48];
                v14 = a1->f0x100_64;
                *(uint8_t *)&local_e8[106] = 0;
                *(uint64_u *)local_e8 = v14;
                *(uint64_u *)&local_e8[8] = 0xffffffff00000000;
                v15 = v_shuffle32x4(v12, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 6), v_shuffle32x4(v15, v15, 1, 2, 4, 5));
                v17 = v_fadd32x4(v16, v_shuffle32x4(v15, v15, 0, 1, 6, 4));
                v18 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v15, v16), v17, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v19 = rsqrtps(v18);
                v20 = v_shuffle32x4(v_shuffle32x4(v11, v12, 4, 5, 2, 3), v10, 2, 0, 5, 4);
                v21 = v_shuffle32x4(v_shuffle32x4(v10, v11, 4, 5, 2, 3), v12, 0, 5, 2, 3);
                v22 = v_shuffle32x4(v21, v21, 1, 2, 4, 4);
                v23 = v_fadd32x4(v20, v22);
                v24 = v_fsub32x4(v20, v22);
                v25 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19));
                v26 = *(uint32_u *)&local_128[40];
                v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                v28 = v_shuffle32x4(v23, v24, 4, 1, 2, 3);
                v29 = v_shuffle32x4(v23, v24, 0, 5, 2, 3);
                v30 = (uint32_t)v25;
                v31 = *(uint32_u *)local_128;
                v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
                v33 = *(uint32_u *)&local_128[20];
                v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                *(uint128_t *)&local_e8[64] = 0;
                v35 = (uint32_t)v_fcmp_olt32x4(0, v17);
                *(uint64_u *)&local_e8[88] = 0x3f80000000000000;
                *(uint64_u *)&local_e8[80] = 0;
                *(uint16_u *)&local_e8[104] = 0;
                *(uint32_u *)&local_e8[20] = 0xffffffff;
                *(uint64_u *)&local_e8[96] = 1;
                *(uint32_u *)&local_e8[16] = v7;
                *(uint128_t *)&local_e8[48] = v_select32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), v_shuffle32x4(v24, v18, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v32, v27) & v_fcmp_olt32x4(v34, v27), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v23, v24, 1, 0, 6, 6), v18, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v32, v34), v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v29, v29, 1, 2), v18, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v28, v28, 0, 2, 5, 4), v18, 4, 1, 2, 3)))));
                *(uint128_t *)&local_e8[32] = v13;
                sub_1412854f0(a2, local_e8);
            }
        }
    }
    v36 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v37 = (uint32_t)(((uint64_t)a2 - v36->f0x0_64) / v36->f0x8_32) & 0x1ffff;
    v38 = (v4 << 4) + (v4 << 6);
    *(uint32_u *)(a1->f0xf8_64 + v38 + 64) = (*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & 0xfffe0000) | v37;
    v39 = a1->f0xf8_64 + v38 + 68;
    v40 = a1->f0xf8_64 + v38 + 68;
    *(uint8_t *)v39 = *(uint8_t *)v39 | 8;
    *(uint8_t *)v40 = (*(uint8_t *)v40 & 0xef) | (v1 << 4);
    if (__builtin_expect(!!((uint8_t)sub_1401de5e0(((struct class_1462e68f0 *)(a1->f0x100_64)), 0) != 0), 0)) {
        sub_1412ce920(((struct class_1462e68f0 *)(a2)), 0); return;
    }
    return;
}

int8_t sub_1412ce4c0(struct s_1412ce4c0_0 *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!((a1->f0x51_8 & 4) != 0), 0)) {
        v1 = a1->f0x60_64 == 0;
    } else {
        v1 = 1;
    }
    return v1;
}

int32_t sub_1412ce4e0(struct s_1412ce4e0_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    struct s_1400746e0_0 *v2;
    struct s_140047dc0_0 *v4;
    uint32_t local_14;

    if (a2 == 0) {
        return 0xffffffff;
    }
    v1 = (void *)a1->f0x100_64;
    v2 = (struct s_1400746e0_0 *)VCALL(v1, 21)(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_1400746e0(v2, a2, &local_14) != 0) {
            return local_14;
        }
    }
    v3 = (void *)a1->f0x100_64;
    v4 = (struct s_140047dc0_0 *)VCALL(v3, 82)(v3);
    if (v4 != NULL) {
        if ((uint8_t)sub_140047dc0(v4, a2, &local_14) == 0) {
            return 0xffffffff;
        }
        return local_14;
    }
    return 0xffffffff;
}

void sub_1412ce560(struct s_1412ce560_0 *a1, void *a2, struct s_1412ce560_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50;
    struct s_1412ce560_32 *v11;
    float v22, v23;
    bool v24;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v5) > 1.0f), 0)) {
        v6 = rsqrtps(v5);
        v1 = v_fcmp_olt32x4(0, v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1);
    }
    v7 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (as_f32((uint32_t)v9) > 1.0f) {
        v10 = rsqrtps(v9);
        v2 = v_fcmp_olt32x4(0, v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v2);
    }
    v12 = *(uint128_t *)a2;
    v11 = (struct s_1412ce560_32 *)a1->f0x48_64;
    v13 = *(uint128_t *)(((char *)((void *)v11)) + 16);
    if ((v_fcmp_une32x4(v13, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v14 = v_shuffle32x4(v13, v13, 3, 3, 7, 7);
        v15 = v_fmin_x86_32x4(v_fmax_x86_32x4(v14, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v16 = v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v17 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16);
        v18 = rsqrtps(v17);
        v19 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17);
        v20 = v_fmul32x4(v15, v15);
        v21 = v_fmuladd32x4(v_fmul32x4(v20, v20), v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v22 = as_f32((uint32_t)v_select32x4(v15, v_fmuladd32x4(v_fneg32x4(v21), v19, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v19, v21)));
        v23 = v22 + v22;
        v24 = f32_unordered(v23, 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(v23, 0.0f) || v24), 0)) {
            v25 = v_fadd32x4(v13, v13);
            v26 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
            v27 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
            v28 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
            v29 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
            v30 = v_fmuladd32x4(v27, v25, v_fmul32x4(v28, v14));
            v31 = v_fmuladd32x4(v_fneg32x4(v14), v29, v_fmul32x4(v26, v25));
            v32 = v_fmuladd32x4(v_fneg32x4(v29), v27, v_fneg32x4(v_fmuladd32x4(v26, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)a3 = v_shuffle32x4(v31, v_shuffle32x4(v32, v30, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&a3->f0x10_32 = v_shuffle32x4(v30, v_shuffle32x4(v31, v32, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&a3->f0x20_32 = v_shuffle32x4(v32, v_shuffle32x4(v30, v31, 0, 5, 2, 3), 4, 5, 2, 3);
            v11 = (struct s_1412ce560_32 *)a1->f0x48_64;
        }
    }
    v33 = a3->f0x28_32;
    v34 = v11->f0x8_32;
    v35 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7)), v_shuffle32x4(v1, v1, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_shuffle32x4(v1, v1, 1, 2, 4, 7)));
    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = rsqrtps(v38);
    v40 = a3->f0x4_32;
    v41 = a3->f0x8_32;
    v42 = a3->f0x18_32;
    v43 = v_fcmp_olt32x4(0, v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v35);
    v44 = a3->f0x0_32;
    v45 = a3->f0x10_32;
    v46 = a3->f0x14_32;
    v47 = a3->f0x20_32;
    v48 = a3->f0x24_32;
    v49 = v11->f0x0_32;
    v50 = v11->f0x4_32;
    *(uint128_t *)a3 = v_fmuladd32x4(v1, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v2)));
    *(uint128_t *)&a3->f0x10_32 = v_fmuladd32x4(v1, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v2)));
    *(uint128_t *)&a3->f0x20_32 = v_fmuladd32x4(v1, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v2)));
    *(uint128_t *)(((char *)((void *)a3)) + 48) = v_fmuladd32x4(v1, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v12)));
    return;
}
