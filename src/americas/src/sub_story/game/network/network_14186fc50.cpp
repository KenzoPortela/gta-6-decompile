#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14186fc50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/physics/physics_14016a190.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"

struct s_1400746e0_0 *sub_14186fc50(struct s_14186fc50_0 *a1, uint128_t a2, uint128_t a3, float a4)
{
    struct s_1400746e0_0 *v1;
    void *v2;
    struct s_14186fd40_0 *v3;

    v1 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)(a1->f0x8_64 & 0xfffffffffffffff0));
    if (v1 == NULL) {
        return v1;
    }
    v2 = ((char *)((void *)a1)) + 2376;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    v3 = (struct s_14186fd40_0 *)a1->f0x968_64;
    if (v3 == NULL) {
        v3 = (struct s_14186fd40_0 *)sub_144f97130(336);
        if (v3 != NULL) {
            sub_141870960(v3, v1);
        }
        a1->f0x968_64 = (uint64_t)v3;
    }
    sub_14186fd40(v3, ((struct class_1462e6510 *)(a1->f0x8_64 & 0xfffffffffffffff0)), a2, a3, a4);
    return ((struct class_146699e40 *)(sub_144d9dab0(((struct s_140004b40_0 *)(v2)))));
}

void sub_14186fd40(struct s_14186fd40_0 *a1, struct class_1462e6510 *a2, float a3, float a4, uint32_t a5)
{
    struct s_145026220_0 *v1;
    uint128_t v2, v3, v4;
    uint8_t local_78[64];

    if (__builtin_expect(!!(a1->f0x14c_8 == 0), 0)) {
        *(uint128_t *)(((char *)((void *)a1)) + 240) = *(uint128_t *)(((char *)((void *)a1)) + 256);
    } else {
        sub_14186fe10(((struct s_140596da0_50 *)(a1)), a2, a5);
        v1 = (struct s_145026220_0 *)class_1462e6510__vf21(a2);
        sub_145026220(v1, a1->f0x120_32, local_78);
        v2 = v_fsub32x4(*(uint128_t *)&local_78[48], *(uint128_u *)(((char *)((void *)a1)) + 272));
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) >= a3 * a3) {
            sub_141870b30(((struct s_140d10860_32 *)(a1)), a2);
        }
        a1->f0x144_32 = as_u32(a4);
    }
    return;
}

void sub_14186fe10(struct s_14186fe10_0 *a1, struct class_1462e6510 *a2, uint128_t a3)
{
    struct s_14186fe10_32 *v1;
    void *v2, *v10, *v11, *v22, *v27, *v34, *v35, *v36, *v39, *v40, *v44, *v46;
    uint32_t v3, v37;
    uint128_t v4, v5, v6, v7, v8, v17, v18, v19, v20, v28, v30, v31, v47, v48, v49, v51, v52, v53, v54,
        v55, v56;
    uint64_t v9, v14, v24, v32, v33, v38, v41, v42, v43;
    uint8_t v12;
    int32_t v13, v21;
    v256_t v15, v16, v25, v26, v45;
    int16_t v23;
    struct class_1466228f0 *v29;
    struct s_14186fe10_33 *v50;
    uint8_t local_b8[48];

    v1 = (struct s_14186fe10_32 *)class_1462e6510__vf21(a2);
    v3 = a1->f0x148_32;
    v2 = (void *)v1->f0x8_64;
    v4 = *(uint128_t *)(((char *)(v2)) + 48);
    v5 = *(uint128_t *)v2;
    v6 = *(uint128_t *)(((char *)(v2)) + 16);
    v7 = *(uint128_t *)(((char *)(v2)) + 32);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = 0;
    for (;;) {
        v10 = ((char *)((void *)a1)) + v9 * 40;
        v11 = ((char *)(v10)) + 32;
        if (__builtin_expect(!!(*(uint32_u *)v11 != 4), 0)) {
            v12 = 0;
            break;
        }
        v13 = *(uint32_u *)(((char *)((void *)a1)) + (v9 << 2) + 296);
        if (v13 == -1) {
            v14 = v1->f0x0_64 + (uint64_t)v1->f0x1d8_32 * 48;
            v15 = *(v256_u *)v14;
            v16 = *(v256_u *)(v14 + 16);
            v17 = trunc128_256(v16);
            v18 = extract128_256(v16, 128);
            v19 = trunc128_256(v15);
            v20 = extract128_256(v15, 128);
        } else {
            v22 = (void *)v1->f0x0_64;
            v21 = v1->f0x1d8_32;
            v23 = *(uint16_u *)(((char *)(v22)) + (int64_t)v21 * 96 + ((int64_t)v13 << 1) + 48);
            if (v23 == -1) {
                sub_144da5ae0(v1, local_b8, (uint32_t)v13);
                goto L_b6;
            }
            v24 = (int64_t)v23 * 48 + ((uint64_t)v22 + (uint64_t)(uint32_t)v21 * 48);
            v25 = *(v256_u *)(v24 + 48);
            v26 = *(v256_u *)(v24 + 64);
            v17 = trunc128_256(v26);
            v18 = extract128_256(v26, 128);
            v19 = trunc128_256(v25);
            v20 = extract128_256(v25, 128);
        }
        *(v256_u *)&local_b8[16] = concat256_128(v18, v17);
        *(v256_u *)local_b8 = concat256_128(v20, v19);
    L_b6:
        v27 = ((char *)(v10)) + 28;
        if (*(uint16_u *)v27 == 0) goto continue_b16;
        v28 = *(uint128_t *)&local_b8[16];
        v29 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
        v30 = (uint32_t)v28;
        v31 = v_fmuladd32x4(v7, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v6, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmuladd32x4(v5, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v4))));
        v32 = 42;
        v33 = 0;
        for (;;) {
            v34 = *(ptr_u *)v10;
            v35 = ((char *)(v34)) + v32;
            v36 = ((char *)(v35)) - 10;
            v37 = *(uint32_u *)v36;
            v38 = v29->f0x28_64 + ((uint32_t)(uint16_t)v37 << 4);
            if (*(uint16_u *)(v38 + 8) != (uint16_t)(v37 >> 16)) break;
            v39 = *(ptr_u *)v38;
            if (v39 == NULL) break;
            if ((*(uint8_t *)(((char *)(v39)) + 248) & 4) != 0 && (*(uint8_t *)(((char *)(v39)) + 256) & 4) == 0) break;
            if (*(float_u *)(((char *)(v35)) - 34) > as_f32((uint32_t)v_shuffle64x2(v31, v31, 1, 2))) goto continue_14186ffac;
            sub_144e71130(*(uint32_u *)(((char *)(v10)) + 24));
            *(uint16_u *)(((char *)(v10)) + 30) = 0;
            *(uint32_u *)v11 = 0;
            v40 = *(ptr_u *)v10;
            if (v40 == NULL) goto continue_b16;
            memset(v40, 0, (uint32_t)*(uint16_u *)v27 << 6);
            if (*(uint16_u *)v27 == 0) goto continue_b16;
            v41 = 0;
            v42 = 42;
            do {
                v41 = v41 + 1;
                v43 = *(uint64_u *)v10 + v42;
                *(uint64_u *)(v43 - 10) = 0xffffffff00000000;
                *(uint8_t *)v43 = 0;
                *(uint16_u *)(v43 - 2) = 0xffff;
                v42 = v42 + 64;
            } while (v41 < *(uint16_u *)v27);
            goto continue_b16;
        continue_14186ffac:
            *(uint64_u *)v36 = 0xffffffff00000000;
            *(uint8_t *)v35 = 0;
            *(uint16_u *)(((char *)(v35)) - 2) = 0xffff;
            v33 = v33 + 1;
            if (v33 >= *(uint16_u *)v27) goto continue_b16;
            v32 = v32 + 64;
        }
        v44 = ((char *)(v34)) + (v33 << 6);
        v45 = *(v256_u *)v44;
        *(v256_u *)(((char *)(v34)) + 32) = *(v256_u *)(((char *)(v44)) + 32);
        *(v256_u *)v34 = v45;
    continue_b16:
        if (v9 == 5) {
            if (v3 != 3) {
                v12 = 0;
                break;
            }
            a1->f0x148_32 = 4;
            sub_1418701f0(a1, local_b8, a3);
            *(uint128_t *)(((char *)((void *)a1)) + 256) = *(uint128_t *)local_b8;
            v12 = 1;
            break;
        }
        v9 = v9 + 1;
    }
    v46 = ((char *)((void *)a1)) + 256;
    v47 = *(uint128_t *)v46;
    v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))))), 1)) {
        return;
    }
    v50 = (struct s_14186fe10_33 *)sub_144e63d10(a2->f0x9c_32);
    if (v50->f0x698_8 != 1) {
        if (v12 == 0) {
            return;
        }
        v51 = u128(0x3f800000, 0x0);
    } else {
        v52 = *(uint128_t *)(((char *)((void *)v50)) + 1632);
        v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = rsqrtps(v55);
        v51 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v55), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v52), u128(0x3f800000, 0x0));
    }
    *(uint128_t *)v46 = v51;
    return;
}

void sub_1418701f0(void *a1, void *a2, float a3)
{
    struct s_1418701f0_32 *v1;
    void *v2;
    int32_t v3, v30;
    uint64_t v4, v7, v29, v33;
    struct s_1418701f0_33 *v5;
    uint32_t v6, v10, v32;
    bool v8;
    uint128_t v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v55, v56, v57, v58, v59, v60;
    struct s_1418701f0_34 *v31;
    uint8_t v54;
    uint8_t local_198[80];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    *(uint128_t *)a2 = 0;
    v2 = (void *)&g_1465300d0;
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_14003aff0_32 *)(*(ptr_u *)(((char *)(a1)) + (int64_t)*(int32_u *)v2 * 40)));
        if (v5 == NULL) goto continue_b5;
        v6 = v5->f0x20_32;
        v7 = v1->f0x28_64 + ((uint32_t)(uint16_t)v6 << 4);
        if (*(uint16_u *)(v7 + 8) == (uint16_t)(v6 >> 16) && *(uint64_u *)v7 != 0) {
            *(uint128_t *)(local_198 + ((int64_t)v3 << 4) + 32) = *(uint128_t *)v5;
            v3 = v3 + 1;
        }
    continue_b5:
        if (__builtin_expect(!!(((v4 < 3) & (v3 < 3)) != 0), 0)) {
            v2 = ((char *)(v2)) + 4;
            v4 = v4 + 1;
        } else {
            break;
        }
    }
    v8 = v3 != 3;
    if (__builtin_expect(!!(v8), 0)) {
        v9 = 0;
        v10 = 0;
        v11 = 0;
    } else {
        v12 = *(uint128_t *)&local_198[32];
        v13 = *(uint128_t *)&local_198[64];
        local_f8 = *(uint128_t *)&local_198[48];
        local_e8 = v12;
        local_108 = v13;
        sub_1418708b0(&local_148, &local_e8, &local_f8, &local_108);
        v11 = local_148;
        v14 = v_fmul32x4(v11, v11);
        v15 = (uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v17 = rsqrtps(v16);
        v18 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16);
        if ((v_fcmp_une32x4(v18, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v9 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
        } else {
            v19 = rcpps(v18);
            v20 = v_shuffle32x4(v11, v11, 2, 2, 6, 6);
            v21 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
            v22 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), v20);
            v23 = rcpps(v22);
            v24 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v25 = v_select32x4(v24, v_fmuladd32x4(v_fmuladd32x4(v22, v23, u128(0xbf800000bf800000, 0xbf800000bf800000)), v23, v_fneg32x4(v23)), v22);
            v26 = v_fmul32x4(v25, v25);
            v27 = v_fmul32x4(v26, v26);
            v28 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v25), v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v26, v25), v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v24 & ((v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v25)));
            v9 = v_select32x4(v_fcmp_oeq32x4(v18, v21), v_select32x4(v_fcmp_olt32x4(0, v20), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v18, v21), v_fadd32x4(v28, v_select32x4(v_fcmp_olt32x4(v20, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v28));
        }
        v10 = 1;
    }
    v29 = 0;
    v30 = 0;
    for (;;) {
        v31 = ((struct s_14003aff0_32 *)(*(ptr_u *)(((char *)(a1)) + (int64_t)*(int32_u *)(g_1465300e0 + (v29 << 2)) * 40)));
        if (v31 == NULL) goto continue_b15;
        v32 = v31->f0x20_32;
        v33 = v1->f0x28_64 + ((uint32_t)(uint16_t)v32 << 4);
        if (*(uint16_u *)(v33 + 8) == (uint16_t)(v32 >> 16) && *(uint64_u *)v33 != 0) {
            *(uint128_t *)(local_198 + ((int64_t)v30 << 4) + 32) = *(uint128_t *)v31;
            v30 = v30 + 1;
        }
    continue_b15:
        if (__builtin_expect(!!(((v29 < 3) & (v30 < 3)) != 0), 0)) {
            v29 = v29 + 1;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v30 != 3), 0)) {
        v34 = 0;
    } else {
        v35 = *(uint128_t *)&local_198[32];
        v36 = *(uint128_t *)&local_198[64];
        local_128 = *(uint128_t *)&local_198[48];
        local_118 = v35;
        local_138 = v36;
        sub_1418708b0(&local_148, &local_118, &local_128, &local_138);
        v37 = local_148;
        v38 = v_fmul32x4(v37, v37);
        v39 = (uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
        v41 = rsqrtps(v40);
        v42 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v40);
        if ((v_fcmp_une32x4(v42, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v43 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
        } else {
            v44 = rcpps(v42);
            v45 = v_shuffle32x4(v37, v37, 2, 2, 6, 6);
            v46 = v42 ^ u128(0x8000000080000000, 0x8000000080000000);
            v47 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v44, v44), v45);
            v48 = rcpps(v47);
            v49 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v47 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v50 = v_select32x4(v49, v_fmuladd32x4(v_fmuladd32x4(v47, v48, u128(0xbf800000bf800000, 0xbf800000bf800000)), v48, v_fneg32x4(v48)), v47);
            v51 = v_fmul32x4(v50, v50);
            v52 = v_fmul32x4(v51, v51);
            v53 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v52, v52), v50), v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v51, v50), v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v49 & ((v47 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v50)));
            v43 = v_select32x4(v_fcmp_oeq32x4(v42, v46), v_select32x4(v_fcmp_olt32x4(0, v45), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v42, v46), v_fadd32x4(v53, v_select32x4(v_fcmp_olt32x4(v45, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v53));
        }
        v54 = (a3 >= as_f32((uint32_t)v_fsub32x4(v43, v9) & 0x7fffffff)) | v8;
        if (__builtin_expect(!!(v10 + v54 < 2), 0)) {
            v34 = 0;
        } else {
            if (__builtin_expect(!!(v54 != 0), 0)) {
                v11 = v_fadd32x4(v11, v37);
            }
            v55 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
            v56 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v55), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v55, v55), v11);
            v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v60 = rsqrtps(v59);
            v34 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v59), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v56), u128(0x3f800000, 0x0));
        }
    }
    *(uint128_t *)a2 = v34;
    return;
}

void sub_1418708b0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = *(uint128_t *)a3;
    v2 = v_fsub32x4(*(uint128_t *)a2, v1);
    v3 = v_fsub32x4(v1, *(uint128_u *)a4);
    v4 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_shuffle32x4(v2, v2, 1, 2, 4, 7)));
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4), u128(0x3f800000, 0x0));
    if (0.0f > as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2))) {
        v9 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint128_t *)a1 = v9;
    return;
}

struct s_141870960_0 *sub_141870960(struct s_141870960_0 *a1, struct s_1400746e0_0 *a2)
{
    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0x20ffffffff;
    a1->f0x20_32 = 0;
    a1->f0x24_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 40) = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0x20ffffffff;
    a1->f0x48_32 = 0;
    a1->f0x4c_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_64 = 0x20ffffffff;
    a1->f0x70_32 = 0;
    a1->f0x74_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 120) = 0;
    a1->f0x88_64 = 0;
    a1->f0x90_64 = 0x20ffffffff;
    a1->f0x98_32 = 0;
    a1->f0x9c_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 160) = 0;
    a1->f0xb0_64 = 0;
    a1->f0xb8_64 = 0x20ffffffff;
    a1->f0xc0_32 = 0;
    a1->f0xc4_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 200) = 0;
    a1->f0xd8_64 = 0;
    a1->f0xe0_64 = 0x20ffffffff;
    a1->f0xe8_32 = 0;
    a1->f0xec_8 = 0;
    a1->f0x140_32 = 0;
    a1->f0x148_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 256) = v256(0, 0, 0, 0);
    a1->f0x14c_8 = 1;
    if ((uint8_t)sub_1400746e0(a2, 0x6686685c, ((char *)((void *)a1)) + 288) == 0) {
        a1->f0x14c_8 = 0;
    }
    if ((uint8_t)sub_1400746e0(a2, 0xf242374f, ((char *)((void *)a1)) + 292) == 0) {
        a1->f0x14c_8 = 0;
    }
    if ((uint8_t)sub_1400746e0(a2, 0xfb61fbb5, ((char *)((void *)a1)) + 296) == 0) {
        a1->f0x14c_8 = 0;
        return a1;
    }
    if ((uint8_t)sub_1400746e0(a2, 0x364e7f26, ((char *)((void *)a1)) + 300) == 0) {
        a1->f0x14c_8 = 0;
        return a1;
    }
    if ((uint8_t)sub_1400746e0(a2, 0xaf6f89c0, ((char *)((void *)a1)) + 304) != 0) {
        if ((uint8_t)sub_1400746e0(a2, 0xb13045dc, ((char *)((void *)a1)) + 308) != 0) {
            if ((uint8_t)sub_1400746e0(a2, 0x3314f242, ((char *)((void *)a1)) + 312) != 0) {
                if ((uint8_t)sub_1400746e0(a2, 0xd1bd2d01, ((char *)((void *)a1)) + 316) != 0) {
                    return a1;
                }
            }
        }
    }
    a1->f0x14c_8 = 0;
    return a1;
}

void sub_141870b30(struct s_141870b30_0 *a1, struct class_1462e6510 *a2)
{
    struct s_141870b30_32 *v1;
    void *v2, *v11, *v12, *v29, *v45, *v61, *v77, *v93, *v120, *v140, *v142, *v144, *v152, *v157, *v159;
    int32_t v3, v19, v28, v44, v60, v76, v92, v111, v119;
    uint128_t v4, v5, v6, v7, v8, v9, v15, v16, v17, v18, v24, v25, v26, v32, v33, v34, v35, v40, v41,
        v42, v48, v49, v50, v51, v56, v57, v58, v64, v65, v66, v67, v72, v73, v74, v80, v81, v82, v83,
        v88, v89, v90, v96, v97, v98, v99, v104, v105, v106, v108, v109, v110, v115, v116, v117, v118,
        v126, v127, v128, v137, v141, v143, v148, v149, v150, v151;
    uint64_t v10, v21, v27, v37, v53, v69, v85, v101, v112, v123, v130, v146, v147, v153, v155, v160;
    v256_t v13, v14, v22, v23, v30, v31, v38, v39, v46, v47, v54, v55, v62, v63, v70, v71, v78, v79, v86,
        v87, v94, v95, v102, v103, v113, v114, v124, v125, v131, v132, v133, v134, v135, v136;
    int16_t v20, v36, v52, v68, v84, v100, v121;
    struct s_141870b30_33 *v43;
    struct s_141870b30_34 *v59;
    struct s_141870b30_35 *v75;
    struct s_141870b30_36 *v91;
    struct s_141870b30_37 *v107;
    int64_t v122;
    uint32_t v129;
    struct s_141870b30_39 *v138;
    float v139, v145;
    uint16_t v154;
    struct s_141870b30_41 *v156, *v158;
    uint8_t local_f18[48];
    uint8_t local_ee8[112];
    uint8_t local_e78[1173];
    uint8_t local_9d8[400];
    uint8_t local_848[572];
    uint8_t local_608[28];
    uint8_t local_5c8[40];
    uint8_t local_5a0[1256];

    sub_141871630(((struct s_141871630_0 *)(a1)));
    v1 = (struct s_141870b30_32 *)class_1462e6510__vf21(a2);
    v2 = (void *)v1->f0x8_64;
    v3 = a1->f0x128_32;
    v4 = *(uint128_t *)(((char *)(v2)) + 48);
    v5 = *(uint128_t *)v2;
    v6 = *(uint128_t *)(((char *)(v2)) + 16);
    v7 = *(uint128_t *)(((char *)(v2)) + 32);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v4);
    if (v3 == -1) {
        v11 = (void *)v1->f0x0_64;
        v10 = v1->f0x1d8_32;
        v12 = ((char *)(v11)) + v10 * 48;
        v13 = *(v256_u *)v12;
        v14 = *(v256_u *)(((char *)(v12)) + 16);
        v15 = trunc128_256(v14);
        v16 = extract128_256(v14, 128);
        v17 = trunc128_256(v13);
        v18 = extract128_256(v13, 128);
    } else {
        v19 = v1->f0x1d8_32;
        v11 = (void *)v1->f0x0_64;
        v20 = *(uint16_u *)(((char *)(v11)) + (int64_t)v19 * 96 + ((int64_t)v3 << 1) + 48);
        if (__builtin_expect(!!(v20 == -1), 0)) {
            sub_144da5ae0(v1, local_e78, (uint32_t)v3);
            v10 = v19;
            goto L_b4;
        }
        v21 = (int64_t)v20 * 48 + ((uint64_t)(uint32_t)v19 * 48 + (uint64_t)v11);
        v22 = *(v256_u *)(v21 + 48);
        v23 = *(v256_u *)(v21 + 64);
        v15 = trunc128_256(v23);
        v16 = extract128_256(v23, 128);
        v17 = trunc128_256(v22);
        v18 = extract128_256(v22, 128);
        v10 = v19;
    }
    *(v256_u *)&local_e78[16] = concat256_128(v16, v15);
    *(v256_u *)local_e78 = concat256_128(v18, v17);
L_b4:
    v24 = *(uint32_u *)&local_e78[16];
    v25 = *(uint32_u *)&local_e78[20];
    v26 = *(uint32_u *)&local_e78[24];
    v27 = (uint32_t)v10;
    *(ptr_u *)&local_f18[40] = a1;
    *(uint128_t *)&local_ee8[16] = v_fmuladd32x4(v7, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v9)));
    v28 = a1->f0x12c_32;
    if (__builtin_expect(!!(v28 == -1), 0)) {
        v29 = ((char *)(v11)) + v27 * 48;
        v30 = *(v256_u *)v29;
        v31 = *(v256_u *)(((char *)(v29)) + 16);
        v32 = trunc128_256(v31);
        v33 = extract128_256(v31, 128);
        v34 = trunc128_256(v30);
        v35 = extract128_256(v30, 128);
    } else {
        v36 = *(uint16_u *)(((char *)(v11)) + (int64_t)(int32_t)(v10 << 1) * 48 + ((int64_t)v28 << 1) + 48);
        if (__builtin_expect(!!(v36 == -1), 0)) {
            sub_144da5ae0(v1, local_e78, (uint32_t)v28);
            goto L_141870cd2;
        }
        v37 = (int64_t)v36 * 48 + (v27 * 48 + (uint64_t)v11);
        v38 = *(v256_u *)(v37 + 48);
        v39 = *(v256_u *)(v37 + 64);
        v32 = trunc128_256(v39);
        v33 = extract128_256(v39, 128);
        v34 = trunc128_256(v38);
        v35 = extract128_256(v38, 128);
    }
    *(v256_u *)&local_e78[16] = concat256_128(v33, v32);
    *(v256_u *)local_e78 = concat256_128(v35, v34);
L_141870cd2:
    v40 = *(uint32_u *)&local_e78[16];
    v41 = *(uint32_u *)&local_e78[20];
    v42 = *(uint32_u *)&local_e78[24];
    v43 = ((struct s_1400010f0_32 *)(*(ptr_u *)&local_f18[40]));
    *(uint128_t *)&local_ee8[32] = v_fmuladd32x4(v7, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v9)));
    v44 = v43->f0x130_32;
    if (v44 == -1) {
        v45 = ((char *)(v11)) + v27 * 48;
        v46 = *(v256_u *)v45;
        v47 = *(v256_u *)(((char *)(v45)) + 16);
        v48 = trunc128_256(v47);
        v49 = extract128_256(v47, 128);
        v50 = trunc128_256(v46);
        v51 = extract128_256(v46, 128);
    } else {
        v52 = *(uint16_u *)(((char *)(v11)) + (int64_t)(int32_t)(v10 << 1) * 48 + ((int64_t)v44 << 1) + 48);
        if (__builtin_expect(!!(v52 == -1), 0)) {
            sub_144da5ae0(v1, local_e78, (uint32_t)v44);
            goto L_141870d6d;
        }
        v53 = (int64_t)v52 * 48 + (v27 * 48 + (uint64_t)v11);
        v54 = *(v256_u *)(v53 + 48);
        v55 = *(v256_u *)(v53 + 64);
        v48 = trunc128_256(v55);
        v49 = extract128_256(v55, 128);
        v50 = trunc128_256(v54);
        v51 = extract128_256(v54, 128);
    }
    *(v256_u *)&local_e78[16] = concat256_128(v49, v48);
    *(v256_u *)local_e78 = concat256_128(v51, v50);
L_141870d6d:
    v56 = *(uint32_u *)&local_e78[16];
    v57 = *(uint32_u *)&local_e78[20];
    v58 = *(uint32_u *)&local_e78[24];
    v59 = ((struct s_1404fbb70_34 *)(*(ptr_u *)&local_f18[40]));
    *(uint128_t *)&local_ee8[48] = v_fmuladd32x4(v7, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v9)));
    v60 = v59->f0x134_32;
    if (v60 == -1) {
        v61 = ((char *)(v11)) + v27 * 48;
        v62 = *(v256_u *)v61;
        v63 = *(v256_u *)(((char *)(v61)) + 16);
        v64 = trunc128_256(v63);
        v65 = extract128_256(v63, 128);
        v66 = trunc128_256(v62);
        v67 = extract128_256(v62, 128);
    } else {
        v68 = *(uint16_u *)(((char *)(v11)) + (int64_t)(int32_t)(v10 << 1) * 48 + ((int64_t)v60 << 1) + 48);
        if (__builtin_expect(!!(v68 == -1), 0)) {
            sub_144da5ae0(v1, local_e78, (uint32_t)v60);
            goto L_141870e08;
        }
        v69 = (int64_t)v68 * 48 + (v27 * 48 + (uint64_t)v11);
        v70 = *(v256_u *)(v69 + 48);
        v71 = *(v256_u *)(v69 + 64);
        v64 = trunc128_256(v71);
        v65 = extract128_256(v71, 128);
        v66 = trunc128_256(v70);
        v67 = extract128_256(v70, 128);
    }
    *(v256_u *)&local_e78[16] = concat256_128(v65, v64);
    *(v256_u *)local_e78 = concat256_128(v67, v66);
L_141870e08:
    v72 = *(uint32_u *)&local_e78[16];
    v73 = *(uint32_u *)&local_e78[20];
    v74 = *(uint32_u *)&local_e78[24];
    v75 = ((struct s_14016a970_34 *)(*(ptr_u *)&local_f18[40]));
    *(uint128_t *)&local_ee8[64] = v_fmuladd32x4(v7, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v9)));
    v76 = v75->f0x138_32;
    if (v76 == -1) {
        v77 = ((char *)(v11)) + v27 * 48;
        v78 = *(v256_u *)v77;
        v79 = *(v256_u *)(((char *)(v77)) + 16);
        v80 = trunc128_256(v79);
        v81 = extract128_256(v79, 128);
        v82 = trunc128_256(v78);
        v83 = extract128_256(v78, 128);
    } else {
        v84 = *(uint16_u *)(((char *)(v11)) + (int64_t)(int32_t)(v10 << 1) * 48 + ((int64_t)v76 << 1) + 48);
        if (__builtin_expect(!!(v84 == -1), 0)) {
            sub_144da5ae0(v1, local_e78, (uint32_t)v76);
            goto L_141870ea3;
        }
        v85 = (int64_t)v84 * 48 + (v27 * 48 + (uint64_t)v11);
        v86 = *(v256_u *)(v85 + 48);
        v87 = *(v256_u *)(v85 + 64);
        v80 = trunc128_256(v87);
        v81 = extract128_256(v87, 128);
        v82 = trunc128_256(v86);
        v83 = extract128_256(v86, 128);
    }
    *(v256_u *)&local_e78[16] = concat256_128(v81, v80);
    *(v256_u *)local_e78 = concat256_128(v83, v82);
L_141870ea3:
    v88 = *(uint32_u *)&local_e78[16];
    v89 = *(uint32_u *)&local_e78[20];
    v90 = *(uint32_u *)&local_e78[24];
    v91 = ((struct s_140102500_35 *)(*(ptr_u *)&local_f18[40]));
    *(uint128_t *)&local_ee8[80] = v_fmuladd32x4(v7, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v9)));
    v92 = v91->f0x13c_32;
    if (v92 == -1) {
        v93 = ((char *)(v11)) + v27 * 48;
        v94 = *(v256_u *)v93;
        v95 = *(v256_u *)(((char *)(v93)) + 16);
        v96 = trunc128_256(v95);
        v97 = extract128_256(v95, 128);
        v98 = trunc128_256(v94);
        v99 = extract128_256(v94, 128);
    } else {
        v100 = *(uint16_u *)(((char *)(v11)) + (int64_t)(int32_t)((uint32_t)v10 << 1) * 48 + ((int64_t)v92 << 1) + 48);
        if (__builtin_expect(!!(v100 == -1), 0)) {
            sub_144da5ae0(v1, local_e78, (uint32_t)v92);
            goto L_141870f43;
        }
        v101 = (int64_t)v100 * 48 + ((uint64_t)v11 + v27 * 48);
        v102 = *(v256_u *)(v101 + 48);
        v103 = *(v256_u *)(v101 + 64);
        v96 = trunc128_256(v103);
        v97 = extract128_256(v103, 128);
        v98 = trunc128_256(v102);
        v99 = extract128_256(v102, 128);
    }
    *(v256_u *)&local_e78[16] = concat256_128(v97, v96);
    *(v256_u *)local_e78 = concat256_128(v99, v98);
L_141870f43:
    v104 = *(uint32_u *)&local_e78[16];
    v105 = *(uint32_u *)&local_e78[20];
    v106 = *(uint32_u *)&local_e78[24];
    v107 = ((struct s_141870b30_37 *)(*(ptr_u *)&local_f18[40]));
    *(uint128_t *)&local_ee8[96] = v_fmuladd32x4(v7, v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v104, v104, 0, 0, 0, 0), v9)));
    sub_144ec0a70(v1, v107->f0x124_32, local_608);
    v108 = *(uint32_u *)&local_608[16];
    v109 = *(uint32_u *)&local_608[20];
    v110 = *(uint32_u *)&local_608[24];
    v111 = v107->f0x120_32;
    if (v111 == -1) {
        v112 = v1->f0x0_64 + (uint64_t)v1->f0x1d8_32 * 48;
        v113 = *(v256_u *)v112;
        v114 = *(v256_u *)(v112 + 16);
        v115 = trunc128_256(v114);
        v116 = extract128_256(v114, 128);
        v117 = trunc128_256(v113);
        v118 = extract128_256(v113, 128);
    } else {
        v119 = v1->f0x1d8_32;
        v120 = (void *)v1->f0x0_64;
        v121 = *(uint16_u *)(((char *)(v120)) + (int64_t)v119 * 96 + ((int64_t)v111 << 1) + 48);
        if (__builtin_expect(!!(v121 == -1), 0)) {
            sub_144da5ae0(v1, local_e78, (uint32_t)v111);
            v122 = __clobbered_r8;
            goto L_b28;
        }
        v123 = (int64_t)v121 * 48 + ((uint64_t)v120 + (uint64_t)(uint32_t)v119 * 48);
        v124 = *(v256_u *)(v123 + 48);
        v125 = *(v256_u *)(v123 + 64);
        v115 = trunc128_256(v125);
        v116 = extract128_256(v125, 128);
        v117 = trunc128_256(v124);
        v118 = extract128_256(v124, 128);
    }
    *(v256_u *)&local_e78[16] = concat256_128(v116, v115);
    *(v256_u *)local_e78 = concat256_128(v118, v117);
    v122 = v111;
L_b28:
    v126 = *(uint32_u *)&local_e78[16];
    v127 = *(uint32_u *)&local_e78[20];
    v128 = *(uint32_u *)&local_e78[24];
    *(uint128_t *)(((char *)((void *)v107)) + 272) = v_fmuladd32x4(v7, v_shuffle32x4(v128, v128, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v127, v127, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v5, v9)));
    *(uint32_u *)&local_9d8[368] = 0;
    *(uint128_u *)&local_9d8[376] = 0;
    *(ptr_u *)&local_9d8[392] = local_848;
    *(uint32_u *)&local_9d8[384] = 6;
    *(uint64_u *)&local_848[48] = 128;
    *(uint32_u *)&local_848[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_5c8)));
    if (*(uint8_t *)(*(uint64_u *)local_5c8 + 30) != 3) {
        memcpy(local_e78, local_5c8, 1296);
        v122 = __clobbered_r8;
    } else {
        v129 = *(uint32_u *)&local_5c8[36];
        *(v256_u *)local_e78 = *(v256_u *)local_5c8;
        *(uint64_u *)&local_e78[32] = 256;
        if (v129 != 0) {
            v130 = (uint64_t)v129 << 2;
            if (v129 >= 257) {
                *(uint32_u *)&local_e78[32] = v129;
            }
            memcpy(&local_e78[40], local_5a0, v130);
            *(uint32_u *)&local_e78[36] = v129;
            v122 = __clobbered_r8;
        }
        v131 = *(v256_u *)&local_5a0[1056];
        v132 = *(v256_u *)&local_5a0[1088];
        v133 = *(v256_u *)&local_5a0[1024];
        *(v256_u *)&local_e78[1141] = *(v256_u *)&local_5a0[1101];
        *(v256_u *)&local_e78[1128] = v132;
        *(v256_u *)&local_e78[1096] = v131;
        v134 = *(v256_u *)&local_5a0[1144];
        v135 = *(v256_u *)&local_5a0[1176];
        *(v256_u *)&local_e78[1064] = v133;
        *(v256_u *)local_9d8 = v134;
        *(v256_u *)&local_9d8[32] = v135;
        v136 = *(v256_u *)&local_5a0[1224];
        *(v256_u *)&local_9d8[64] = *(v256_u *)&local_5a0[1208];
        *(v256_u *)&local_9d8[80] = v136;
    }
    *(ptr_u *)local_e78 = local_9d8;
    *(uint64_u *)&local_e78[1136] = 0x80040002084;
    *(uint64_u *)&local_e78[1152] = 0x80000;
    *(uint64_u *)&local_e78[1144] = 0x800000;
    ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(((struct class_1462f7170 *)((struct class_1462f7170 *)a2))->vf31(), 0, ((uint64_t)v122 & 0xffffffffffff0000) | 0xffff,   &v137);
    *(uint32_u *)&local_e78[1160] = v137;
    v138 = (struct s_141870b30_39 *)sub_144e63d10(a2->f0x9c_32);
    if (v138 == NULL) {
        v139 = 0.15f;
    } else {
        v140 = (void *)v138->f0x928_64;
        if (v140 == NULL) {
            v139 = 0.15f;
        } else {
            v141 = VCALL(v140, 8)(v140);
            v142 = *(ptr_u *)&g_14a9e88e8;
            if (!(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v142, 8))(v142)) > as_f32((uint32_t)v141))) {
                v139 = 0.15f;
            } else {
                v143 = VCALL(v140, 8)(v140);
                v144 = *(ptr_u *)&g_14a9e88e8;
                v145 = as_f32((uint32_t)v143) / as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v144, 8))(v144));
                v139 = f32_max_x86(0.0001f, v145 * v145) * 0.15f;
            }
        }
    }
    v146 = 0;
    do {
        v147 = v146 << 4;
        v148 = v_fmuladd32x4(v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v7, v_fmuladd32x4(v6, v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v5))), 0, 0, 1, 6, 3), v_fmul32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), *(uint128_u *)(g_146530070 + v147)), *(uint128_u *)(local_f18 + v147 + 64));
        v149 = v_shuffle32x4(v148, v148, 2, 2, 6, 6);
        v150 = v_fadd32x4(v149, *(uint128_u *)(g_14652ffb0 + v147));
        v151 = v_fsub32x4(v149, *(uint128_u *)(g_146530010 + v147));
        v152 = ((char *)((void *)v107)) + v146 * 40;
        *(ptr_u *)&local_9d8[376] = v152;
        if (*(uint32_u *)(((char *)(v152)) + 32) == 3) {
            sub_144e710b0(((struct s_1400cb5a0_34 *)(v152)));
        }
        v153 = *(uint64_u *)v152;
        if (v153 != 0) goto continue_b42;
        sub_144ec6720();
        v154 = *(uint16_u *)(((char *)(v152)) + 28);
        v155 = (uint32_t)v154 << 6;
        v156 = (struct s_141870b30_41 *)sub_144f97130(v155);
        if (__builtin_expect(!!(v154 != 0 && v156 != NULL), 0)) {
            v157 = ((char *)((void *)v156)) + v155;
            v158 = v156;
            do {
                *(v256_u *)(((char *)((void *)v158)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v158 = v256(0, 0, 0, 0);
                v158->f0x20_64 = 0xffffffff00000000;
                v158->f0x28_16 = 0xffff;
                v158 = ((struct s_1400dd220_37 *)(((char *)((void *)v158)) + 64));
            } while (v158 != v157);
        }
        *(ptr_u *)v152 = v156;
        sub_144ec6670();
        *(uint8_t *)(((char *)(v152)) + 36) = 1;
        v153 = *(uint64_u *)v152;
        v107 = ((struct s_141870b30_37 *)(*(ptr_u *)&local_f18[40]));
    continue_b42:
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_e78)), ((void *)(v153)), *(uint16_u *)(((char *)(v152)) + 28), 0);
        *(ptr_u *)(*(uint64_u *)local_e78 + 16) = v152;
        v159 = (void *)sub_144febb80(local_e78);
        *(uint128_t *)local_5c8 = v_shuffle32x4(v150, v148, 4, 5, 2, 3);
        *(uint128_t *)local_ee8 = v_shuffle32x4((uint128_t)as_u32(v139), (uint128_t)as_u32(v139), 0, 0, 0, 0);
        *(uint128_t *)&local_5c8[16] = v_shuffle32x4(v151, v148, 4, 5, 2, 3);
        ((void (*)(FD_ANYARGS))sub_1453159b0)(v159, local_5c8, local_ee8, 0);
        sub_1400d0610(((struct s_140095710_0 *)(local_e78)), 1);
        v146 = v146 + 1;
    } while (v146 != 6);
    v107->f0x148_32 = 3;
    *(uint64_u *)&local_848[48] = 128;
    *(uint32_u *)&local_9d8[388] = 0;
    v160 = *(uint64_u *)&local_9d8[392];
    if (__builtin_expect(!!((uint64_t)local_848 != v160 && v160 != 0), 1)) {
        sub_144d9c130(v160);
    }
    *(uint32_u *)&local_9d8[384] = 6;
    *(uint64_u *)&local_9d8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_e78)));
    return;
}

void sub_141871630(struct s_141871630_0 *a1)
{
    void *v1, *v5, *v9, *v13, *v17, *v21;
    uint64_t v2, v3, v4, v6, v7, v8, v10, v11, v12, v14, v15, v16, v18, v19, v20, v22, v23, v24;

    sub_144e71130(a1->f0x18_32);
    a1->f0x1e_16 = 0;
    a1->f0x20_32 = 0;
    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a1->f0x1c_16 << 6);
        if (a1->f0x1c_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0x0_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0x1c_16);
        }
    }
    sub_144e71130(a1->f0x40_32);
    a1->f0x46_16 = 0;
    a1->f0x48_32 = 0;
    v5 = (void *)a1->f0x28_64;
    if (v5 != NULL) {
        memset(v5, 0, (uint32_t)a1->f0x44_16 << 6);
        if (a1->f0x44_16 != 0) {
            v6 = 0;
            v7 = 42;
            do {
                v6 = v6 + 1;
                v8 = a1->f0x28_64 + v7;
                *(uint64_u *)(v8 - 10) = 0xffffffff00000000;
                *(uint8_t *)v8 = 0;
                *(uint16_u *)(v8 - 2) = 0xffff;
                v7 = v7 + 64;
            } while (v6 < a1->f0x44_16);
        }
    }
    sub_144e71130(a1->f0x68_32);
    a1->f0x6e_16 = 0;
    a1->f0x70_32 = 0;
    v9 = (void *)a1->f0x50_64;
    if (v9 != NULL) {
        memset(v9, 0, (uint32_t)a1->f0x6c_16 << 6);
        if (a1->f0x6c_16 != 0) {
            v10 = 0;
            v11 = 42;
            do {
                v10 = v10 + 1;
                v12 = a1->f0x50_64 + v11;
                *(uint64_u *)(v12 - 10) = 0xffffffff00000000;
                *(uint8_t *)v12 = 0;
                *(uint16_u *)(v12 - 2) = 0xffff;
                v11 = v11 + 64;
            } while (v10 < a1->f0x6c_16);
        }
    }
    sub_144e71130(a1->f0x90_32);
    a1->f0x96_16 = 0;
    a1->f0x98_32 = 0;
    v13 = (void *)a1->f0x78_64;
    if (v13 != NULL) {
        memset(v13, 0, (uint32_t)a1->f0x94_16 << 6);
        if (a1->f0x94_16 != 0) {
            v14 = 0;
            v15 = 42;
            do {
                v14 = v14 + 1;
                v16 = a1->f0x78_64 + v15;
                *(uint64_u *)(v16 - 10) = 0xffffffff00000000;
                *(uint8_t *)v16 = 0;
                *(uint16_u *)(v16 - 2) = 0xffff;
                v15 = v15 + 64;
            } while (v14 < a1->f0x94_16);
        }
    }
    sub_144e71130(a1->f0xb8_32);
    a1->f0xbe_16 = 0;
    a1->f0xc0_32 = 0;
    v17 = (void *)a1->f0xa0_64;
    if (v17 != NULL) {
        memset(v17, 0, (uint32_t)a1->f0xbc_16 << 6);
        if (a1->f0xbc_16 != 0) {
            v18 = 0;
            v19 = 42;
            do {
                v18 = v18 + 1;
                v20 = a1->f0xa0_64 + v19;
                *(uint64_u *)(v20 - 10) = 0xffffffff00000000;
                *(uint8_t *)v20 = 0;
                *(uint16_u *)(v20 - 2) = 0xffff;
                v19 = v19 + 64;
            } while (v18 < a1->f0xbc_16);
        }
    }
    sub_144e71130(a1->f0xe0_32);
    a1->f0xe6_16 = 0;
    a1->f0xe8_32 = 0;
    v21 = (void *)a1->f0xc8_64;
    if (v21 != NULL) {
        memset(v21, 0, (uint32_t)a1->f0xe4_16 << 6);
        if (a1->f0xe4_16 != 0) {
            v22 = 0;
            v23 = 42;
            do {
                v22 = v22 + 1;
                v24 = a1->f0xc8_64 + v23;
                *(uint64_u *)(v24 - 10) = 0xffffffff00000000;
                *(uint8_t *)v24 = 0;
                *(uint16_u *)(v24 - 2) = 0xffff;
                v23 = v23 + 64;
            } while (v22 < a1->f0xe4_16);
        }
    }
    a1->f0x148_32 = 0;
    return;
}
