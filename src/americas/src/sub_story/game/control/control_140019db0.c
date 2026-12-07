#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96430.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/system/system_144dee5d0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_145220e10.h"
#include "americas/src/sub_story/game/control/control_145355850.h"
#include "americas/src/sub_story/game/peds/peds_145408670.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140019db0(void)
{
    sub_140019dc0();
    return 1;
}

void sub_140019dc0(void)
{
    uint64_t v1, v4;
    uint128_t v2;
    uint8_t v3, v5;

    v1 = *(int32_u *)&g_14a210d10;
    if (__builtin_expect(!!((*(uint8_t *)&g_1475311d0 & 1) == 0), 0)) {
        ((int32_t (*)(FD_ANYARGS))sub_145408670)(  &v2);
        v3 = as_f32((uint32_t)v2) > 0.0f;
    } else {
        v3 = 1;
    }
    v4 = v1 * 0x11e50;
    v5 = *(uint8_t *)&g_149e526a4;
    *(uint8_t *)(g_1491890b4 + v4) = v3;
    *(uint8_t *)(g_1491890b5 + v4) = v5;
    ((void (*)(FD_ANYARGS))sub_140019e30)(*(uint64_u *)&g_14ab730b8, 208, __noarg);
    sub_144dee5d0();
    sub_140019e40(); return;
}

void sub_140019e30(void *a1)
{
    sub_14001a000(a1 + 4720); return;
}

void sub_140019e40(void)
{
    int32_t v1, v3;
    uint8_t v2;
    float v4;
    uint64_t v5;

    v1 = *(uint32_u *)&g_148d7a990;
    v2 = 1;
    v3 = -v1;
    v4 = (float)(v3 < 0 ? v1 : v3) * *(float_u *)&g_14ab49e78;
    if (__builtin_expect(!!((uint8_t)sub_144dacd70() == 0), 1)) {
        if (__builtin_expect(!!(*(uint8_t *)&g_147b95800 == 0), 0)) {
            v5 = sub_145220e10();
            if (v4 > 300.0f) goto L_b5;
            if ((uint8_t)v5 != 0) goto L_b5;
        } else if (v4 > 300.0f) goto L_b5;
        if ((uint8_t)sub_144f862f0() == 0) {
            v2 = (uint8_t)sub_144f862d0();
        }
    }
L_b5:
    *(uint8_t *)&g_14693f65e = v2;
    *(uint8_t *)&g_147b95800 = (uint8_t)sub_145220e10();
    return;
}

void *sub_140019ed0(struct s_140019ed0_0 *a1)
{
    void *v1, *v3, *v8, *v15, *v19;
    uint8_t v2, v4, v16, v17;
    uint64_t v5, v7, v10;
    uint32_t v6, v9, v11, v12, v13, v14, v18;

    v1 = *(ptr_u *)&g_1498cc2d8;
    v2 = a1->f0x3d_8;
    v3 = v1 + (uint64_t)(a1->f0x0_32 - 1) * 48;
    if (v2 != *(uint8_t *)(v3 + 37)) {
        v4 = v2 + 1;
        a1->f0x3d_8 = v4;
        v5 = v4;
    } else {
        a1->f0x3d_8 = 0;
        v6 = ((*(uint32_u *)(v3 + 36) & 0xc) << 14) | *(uint16_u *)(v3 + 34);
        if (v6 != 0) {
            v7 = (uint64_t)v6 * 48;
            v8 = v1 + v7;
            v9 = (((uint32_t)*(uint8_t *)(v8 - 12) & 3) << 16) | *(uint16_u *)(v8 - 16);
            if (__builtin_expect(!!(v9 == 0), 1)) {
                v10 = v6;
            } else {
                v11 = (v7 & 0xffffffffffffff00) | a1->f0x3c_8;
                v10 = v6;
                v12 = v9;
                do {
                    v13 = v11 + 1;
                    a1->f0x3c_8 = v13;
                    *(uint32_u *)((void *)a1 + ((uint64_t)(uint8_t)v11 << 2) + 4) = v10;
                    v10 = v12;
                    v8 = v1 + v10 * 48;
                    v14 = (((uint32_t)*(uint8_t *)(v8 - 12) & 3) << 16) | *(uint16_u *)(v8 - 16);
                    v11 = v13;
                    v12 = v14;
                } while (v12 != 0);
            }
            v15 = v8 - 10;
            a1->f0x40_64 = (uint64_t)v8 - 48;
            a1->f0x0_32 = v10;
            a1->f0x48_64 = (uint64_t)v15;
            return v15;
        }
        v16 = a1->f0x3c_8;
        if (v16 == 0) {
            a1->f0x40_64 = (uint64_t)&g_1498cc218;
            a1->f0x48_64 = (uint64_t)&g_1498cc220;
            a1->f0x0_32 = 0;
            return (void *)&g_1498cc218;
        }
        v17 = v16 - 1;
        a1->f0x3c_8 = v17;
        v18 = *(uint32_u *)((void *)a1 + ((uint64_t)v17 << 2) + 4);
        a1->f0x0_32 = v18;
        v3 = v1 + (uint64_t)(v18 - 1) * 48;
        v5 = 0;
    }
    v19 = v3 + (v5 << 1) + 38;
    a1->f0x40_64 = (uint64_t)v3 + (v5 << 3);
    a1->f0x48_64 = (uint64_t)v19;
    return v19;
}

void sub_14001a000(struct s_14001a000_0 *a1)
{
    uint32_t v1, v4, v5, v8, v11, v18, v19, v20, v54;
    uint64_t v2, v7, v9, v21, v36;
    struct s_14001a000_33 *v3;
    void *v6;
    uint8_t v10;
    uint128_t v12, v13, v14, v15, v16, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53;
    struct s_14001a000_37 *v17;
    uint128_t local_7e8;
    uint8_t local_7d8[1040];

    v1 = a1->f0xa0_32;
    a1->f0xa8_64 = 0;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    a1->f0xa8_64 = *(uint64_u *)(v6 + (uint32_t)v2 * v3->f0x8_32 + 40);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v8 = *(uint32_u *)v7;
    if (((uint8_t)v8 & 6) != 0) {
        v9 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v10 = *(uint32_u *)v7;
        } else {
            v10 = v8;
        }
        if ((v10 & 0x20) == 0) {
            v9 = 88;
        } else {
            v9 = 92;
        }
    }
    memcpy(local_7d8, g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v9) * 1840, 1840);
    sub_145355850(local_7d8, 1);
    v11 = a1->f0xa0_32;
    v12 = *(uint128_t *)&local_7d8[1024];
    v13 = *(uint128_t *)&local_7d8[128];
    v14 = *(uint128_t *)&local_7d8[144];
    v15 = *(uint128_t *)&local_7d8[176];
    v16 = v_shuffle32x4(0, *(uint128_u *)&local_7d8[160], 0, 1, 6, 7);
    v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
    v18 = v11 & 0x1ffff;
    v19 = v17->f0x30_32;
    v20 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
    v21 = (((v11 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v18 * v17->f0x8_32 + v17->f0x0_64 : 0;
    v22 = *(uint128_t *)(v21 + 112);
    v23 = *(uint128_t *)(v21 + 80);
    v24 = *(uint128_t *)(v21 + 96);
    v25 = v_fadd32x4(v_shuffle32x4(v23, v_shuffle32x4(v24, v23, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v26 = v_fmul32x4(v25, *(uint128_u *)(v21 + 64));
    local_7e8 = v_sub16x8(v22, v12);
    v27 = v_shuffle32x4(v_fsub32x4(v22, v12), local_7e8, 0, 1, 2, 7);
    v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v29 = v_fmul32x4(v25, v23);
    v30 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v28, v28, 1, 3), v27);
    v31 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v32 = v_fmul32x4(v25, v24);
    v33 = *(uint128_t *)&local_7d8[640];
    v34 = *(uint128_t *)&local_7d8[656];
    v35 = v_fround_rtz32x4(v_fmul32x4(v30, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v31, v31)));
    v36 = v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
    v37 = (uint32_t)v26;
    v38 = v_shuffle32x4(v_shuffle32x4(v30, v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3), ((uint128_t)v36 << 64) | v36, 0, 1, 2, 4);
    v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v40 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v39, v39, 1, 3), v38);
    v41 = *(uint128_t *)&local_7d8[672];
    v42 = *(uint128_t *)&local_7d8[688];
    v43 = (uint32_t)v29;
    v44 = (uint32_t)v32;
    v45 = v_fmuladd32x4(v42, 0, v_fmuladd32x4(v34, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmuladd32x4(v41, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v33))));
    v46 = (uint32_t)v40;
    v47 = v_fmuladd32x4(v42, 0, v_fmuladd32x4(v34, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmuladd32x4(v41, v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v33))));
    v48 = v_fmuladd32x4(v42, 0, v_fmuladd32x4(v34, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmuladd32x4(v41, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmul32x4(v33, v_shuffle32x4(v44, v44, 0, 0, 0, 0)))));
    v49 = (uint32_t)v45;
    v50 = v_fmuladd32x4(v41, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v42)));
    v51 = (uint32_t)v47;
    *(uint128_t *)((void *)a1 + 176) = v_fmuladd32x4(v16, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v45, v45, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5), v14))));
    v52 = (uint32_t)v48;
    v53 = (uint32_t)v50;
    *(uint128_t *)((void *)a1 + 192) = v_fmuladd32x4(v16, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v47, v47, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), v14))));
    *(uint128_t *)((void *)a1 + 208) = v_fmuladd32x4(v16, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v48, v48, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v48, v48, 1, 1, 5, 5), v14))));
    *(uint128_t *)((void *)a1 + 224) = v_fmuladd32x4(v16, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v50, v50, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v50, v50, 1, 1, 5, 5), v14))));
    v54 = a1->f0xf0_32;
    if (v54 != 0) {
        sub_140a96430(v54);
    }
    return;
}
