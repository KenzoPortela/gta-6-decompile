#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141658450.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_1400545f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14061b860.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/camera/camera_1406b7620.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88d10.h"
#include "americas/src/sub_story/game/audio/audio_1411dd010.h"
#include "americas/src/sub_story/game/audio/audio_1411dd060.h"
#include "americas/src/sub_story/game/scene/scene_1415835f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac9f0.h"
#include "americas/src/sub_story/game/scene/scene_1420cad50.h"
#include "americas/src/sub_story/game/peds/peds_1424c5e70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/physics/physics_144e46c00.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/control/control_145358920.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"

int32_t sub_141658450(struct s_141658450_0 *a1, struct s_141658450_1 *a2, void *a3)
{
    uint128_t v1, v2, v4;
    uint64_t v3;
    struct s_1401ef860_0 *v5;
    uint32_t v6;
    void *v7;
    struct s_141658450_32 *v8, *v9;
    uint8_t local_158[258];

    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    v4 = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    *(uint128_t *)a3 = v4;
    v5 = ((struct s_1401ef860_0 *)(*(ptr_u *)a1->f0x28_64));
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = (void *)a1->f0x0_64;
        if (a2->f0xf0_64 != 0) {
            *(uint16_u *)local_158 = 0;
            *(uint8_t *)&local_158[2] = 1;
            *(v256_u *)&local_158[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_158[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_158[72] = 0;
            *(v256_u *)&local_158[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_158[112] = 0;
            *(v256_u *)&local_158[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_158[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_158[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_158[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_158[226] = v256(0, 0, 0, 0);
            sub_144ed0120(local_158, 0, v7);
            if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(a2->f0xf0_64)), ((struct s_1400704c0_1 *)(local_158))) == 0) {
                return 0;
            }
        }
        *(uint32_u *)local_158 = 0;
        *(uint128_t *)&local_158[16] = 0;
        *(uint128_t *)&local_158[32] = v4;
        *(uint128_t *)&local_158[48] = 0;
        *(uint128_t *)&local_158[64] = v4;
        *(uint64_u *)&local_158[80] = 0x3f800000;
        *(uint64_u *)&local_158[88] = 0;
        *(uint64_u *)&local_158[104] = 0;
        *(uint64_u *)&local_158[96] = 0x3f80000000000000;
        *(uint64_u *)&local_158[112] = 0;
        *(uint64_u *)&local_158[120] = 0x3f800000;
        *(uint128_t *)&local_158[128] = 0;
        if ((uint8_t)sub_141658e10(a1, a2, 0, local_158) == 0) {
            return 0;
        }
        v8 = (struct s_141658450_32 *)a1->f0x30_64;
        if (__builtin_expect(!!(v8 != NULL && a2->f0xe9_8 == 0), 0)) {
            if (v8->f0x0_8 == 1) {
                if ((uint8_t)sub_1416598f0(((struct s_1411dd010_0 *)(v8)), v7, (uint8_t)((a2->f0x40_32 >> 8) & 1), local_158) == 0) {
                    v9 = (struct s_141658450_32 *)a1->f0x30_64;
                    sub_141658670(((struct s_141658670_0 *)(v9)), local_158);
                }
            } else {
                sub_141658670(((struct s_141658670_0 *)(v8)), local_158);
            }
        }
        *(uint128_t *)a3 = *(uint128_t *)&local_158[64];
        v6 = (uint32_t)sub_141658800(a1->f0x0_64, a2, local_158, v5);
    }
    return v6;
}

void sub_141658670(struct s_141658670_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    sub_141658720(a2, ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)));
    a1->f0x24_32 = 0;
    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
    v2 = (void *)a1->f0x18_64;
    if (a1->f0x20_32 < v1) {
        v4 = a1->f0x28_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        a1->f0x28_64 = 0;
        a1->f0x20_32 = 0;
        v5 = sub_144d9c140(16, v3);
        a1->f0x28_64 = v5;
        if (v5 == 0) {
            __trap("bp");
        }
        a1->f0x20_32 = v1;
    }
    memcpy(((void *)(a1->f0x28_64)), v2, v3);
    a1->f0x24_32 = v1;
    return;
}

void sub_141658720(void *a1, struct s_141658720_1 *a2)
{
    uint32_t v1, v2, v5, v7;
    void *v3, *v6;
    uint64_t v4, v8, v9;

    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = *(uint32_u *)a1;
        v3 = (void *)a2->f0x8_64;
        v4 = v1;
        do {
            if (*(uint32_u *)v3 == v2) {
                memcpy(v3, a1, 144); return;
            }
            v3 = ((char *)(v3)) + 144;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    if (__builtin_expect(!!(v1 == a2->f0x0_32), 0)) {
        v5 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v6 = (void *)sub_144d9c140(16, ((uint64_t)v5 << 4) + ((uint64_t)v5 << 7));
        v7 = a2->f0x4_32;
        if (v7 != 0) {
            memcpy(v6, ((void *)(a2->f0x8_64)), ((uint64_t)v7 << 4) + ((uint64_t)v7 << 7));
        }
        v8 = a2->f0x8_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a2->f0x8_64 = (uint64_t)v6;
        a2->f0x0_32 = v5;
        v9 = a2->f0x4_32;
    } else {
        v9 = v1;
        v6 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = v9 + 1;
    v3 = ((char *)(v6)) + (uint64_t)(uint32_t)v9 * 144;
    memcpy(v3, a1, 144); return;
}

int32_t sub_141658800(uint64_t a1, struct s_141658800_1 *a2, void *a3, struct s_1401ef860_0 *a4)
{
    struct s_141658800_32 *v1;
    uint8_t v2, v3;
    uint32_t v4;
    uint64_t v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49;
    struct s_1420cad50_1 *v26;
    void *v27;
    struct s_141658800_33 *v28;
    struct s_145358920_0 *v29;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[48];
    uint8_t local_c0[24];

    v1 = (struct s_141658800_32 *)sub_1401ef860(a4, a2);
    v2 = a2->f0xe9_8;
    v3 = v2;
    if (((v1 == NULL) | v2) == 0) {
        if ((uint32_t)sub_144db6ef0(*(uint32_u *)(v1->f0x8_64 + 32)) != 10) goto L_b13;
        sub_140665a50(a4, a2);
        v3 = a2->f0xe9_8;
    } else if (v1 != NULL) goto L_b13;
    if (__builtin_expect(!!((v3 & 1) != 0), 0)) {
        v4 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
        sub_140a88d10(a4, a2->f0x0_32, 1);
        return v4;
    }
    v5 = a2->f0xf8_64;
    ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_118))->ctor_3();
    local_148 = *(uint128_t *)(((char *)(a3)) + 16);
    sub_14065a5d0(((struct class_1465e5b10 *)(local_118)), &local_148);
    v6 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)(((char *)(a3)) + 48));
    v7 = v_fmul32x4(v6, v6);
    v8 = v_shuffle32x4(v6, v6, 3, 3, 7, 7);
    v9 = v_fmuladd32x4(v6, v8, v_fmul32x4(v_shuffle32x4(v6, v6, 1, 0, 4, 4), v_shuffle32x4(v6, v6, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v10 = (uint32_t)v6;
    v11 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v9, v9)));
    v12 = rsqrtps(v11);
    v13 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v9, v9, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v14 = v_shuffle32x4(0, v13, 4, 1, 2, 3);
    v15 = v_select32x4(v14, v8, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v7, v_shuffle32x4(v7, v7, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11), 0, 5, 2, 3));
    v16 = v_select32x4(v14, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v9);
    v17 = rcpps(v15);
    v18 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
    v19 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v16);
    v20 = rcpps(v19);
    v21 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v22 = v_select32x4(v21, v_fmuladd32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000)), v20, v_fneg32x4(v20)), v19);
    v23 = v_fmul32x4(v22, v22);
    v24 = v_fmul32x4(v23, v23);
    v25 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v21 & ((v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v22)));
    *(uint128_t *)&local_118[32] = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v15, v18), v_select32x4(v_fcmp_olt32x4(0, v16), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v15, v18), v_fadd32x4(v25, v_select32x4(v_fcmp_olt32x4(v16, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v25)), v_select32x4(v13, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    sub_14021d8c0(((struct s_14021d8c0_0 *)(local_c0)), ((void *)(a1)), ((struct class_1466e2750 *)(v5 == 0 ? (uint64_t)local_118 : v5)), 1);
    v26 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_c0)));
    if (v26 == NULL) {
        v1 = NULL;
    } else {
        v1 = (struct s_141658800_32 *)sub_14065f580(a4, a2, v26, 0);
    }
    v27 = *(ptr_u *)&local_c0[16];
    if (v27 != NULL) {
        VCALL(v27, 0)(v27, 1);
    }
    ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_118))->dtor();
    if (v1 == NULL) {
        return 0;
    }
L_b13:
    v28 = (struct s_141658800_33 *)v1->f0x8_64;
    sub_144e3ba40(((uint64_t)(v28)), local_118);
    if (v28->f0x20_32 != 10) {
        local_128 = *(uint128_t *)(((char *)(a3)) + 16);
        sub_14065a490(local_118, &local_128);
        v29 = ((struct s_1400df830_32 *)(*(ptr_u *)local_118));
        v30 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)(((char *)(a3)) + 48));
        v31 = v_fmul32x4(v30, v30);
        v32 = v_shuffle32x4(v30, v30, 3, 3, 7, 7);
        v33 = v_fmuladd32x4(v30, v32, v_fmul32x4(v_shuffle32x4(v30, v30, 1, 0, 4, 4), v_shuffle32x4(v30, v30, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v34 = (uint32_t)v30;
        v35 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v33, v33)));
        v36 = rsqrtps(v35);
        v37 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v33, v33, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v38 = v_shuffle32x4(0, v37, 4, 1, 2, 3);
        v39 = v_select32x4(v38, v32, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v31, v_shuffle32x4(v31, v31, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35), 0, 5, 2, 3));
        v40 = v_select32x4(v38, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v33);
        v41 = rcpps(v39);
        v42 = v39 ^ u128(0x8000000080000000, 0x8000000080000000);
        v43 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v41, v41), v40);
        v44 = rcpps(v43);
        v45 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v46 = v_select32x4(v45, v_fmuladd32x4(v_fmuladd32x4(v43, v44, u128(0xbf800000bf800000, 0xbf800000bf800000)), v44, v_fneg32x4(v44)), v43);
        v47 = v_fmul32x4(v46, v46);
        v48 = v_fmul32x4(v47, v47);
        v49 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v48, v48), v46), v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v47, v46), v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v45 & ((v43 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v46)));
        local_138 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v39, v42), v_select32x4(v_fcmp_olt32x4(0, v40), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v39, v42), v_fadd32x4(v49, v_select32x4(v_fcmp_olt32x4(v40, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v49)), v_select32x4(v37, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        sub_145358920(v29, &local_138);
    }
    return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
}

int32_t sub_141658e10(void *a1, struct s_141658e10_1 *a2, uint64_t a3, void *a4)
{
    uint64_t rsi;
    uint32_t v1, v13, v20, v64;
    void *v2, *v8, *v9, *v10, *v11;
    uint128_t v3, v4, v5, v7, v12, v15, v16, v17, v21, v23, v24, v25, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v61, v63, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125;
    uint64_t v6;
    struct s_141658e10_32 *v14;
    float v18, v26, v27, v28, v29, v30, v31, v58, v59, v60, v62, v86, v87, v88, v89, v90;
    uint8_t v19;
    struct class_146600350 *v22;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint8_t local_288[144];
    uint8_t local_1f0[258];

    *(uint32_u *)a4 = 0;
    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = ((char *)(a4)) + 16;
    *(uint128_t *)v2 = 0;
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3);
    v5 = v_fround_rtz32x4(v_fmul32x4(v4, 0));
    v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
    v7 = v_shuffle32x4(v_fmul32x4(v5, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v6 << 64) | v6, 0, 1, -1, 4);
    v8 = ((char *)(a4)) + 32;
    *(uint128_t *)v8 = v7;
    v9 = ((char *)(a4)) + 48;
    *(uint128_t *)v9 = 0;
    v10 = ((char *)(a4)) + 64;
    *(uint128_t *)v10 = v7;
    *(uint64_u *)(((char *)(a4)) + 80) = 0x3f800000;
    *(uint64_u *)(((char *)(a4)) + 88) = 0;
    *(uint64_u *)(((char *)(a4)) + 96) = 0x3f80000000000000;
    *(uint64_u *)(((char *)(a4)) + 104) = 0;
    *(uint64_u *)(((char *)(a4)) + 112) = 0;
    *(uint64_u *)(((char *)(a4)) + 120) = 0x3f800000;
    *(uint128_t *)(((char *)(a4)) + 128) = 0;
    *(uint32_u *)a4 = a2->f0x0_32;
    if (__builtin_expect(!!(a2->f0xe9_8 != 0), 0)) {
        return v1;
    }
    if (__builtin_expect(!!((uint8_t)sub_1424c5e70(((struct s_1424c5e70_0 *)(a1)), ((struct s_141f7dda0_3 *)(((char *)((void *)a2)) + 16)), a3, a4)   == 0), 1)) {
        v1 = 0;
    } else {
        v11 = ((char *)((void *)a2)) + 208;
        v12 = *(uint128_t *)v11;
        v13 = a2->f0x8c_32;
        v14 = (struct s_141658e10_32 *)a2->f0xe0_64;
        v15 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = as_f32(rsqrtss((uint32_t)v17));
        if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v17)), 0, 32) & insert128(v17, as_u32(f32_fma(f32_fma(-0.5f, v18 * v18 * as_f32((uint32_t)v17), 0.5f), v18, v18) * as_f32((uint32_t)v17)), 0, 32))) > 0.0f) {
            v19 = 1;
        } else {
            if (v14 == NULL) {
                return v1;
            }
            v19 = v14->f0x0_8;
        }
        if (v19 == 0 || v13 == -1) {
            return v1;
        }
        v20 = a2->f0x4_32;
        if (v20 == 0) {
            return v1;
        }
        *(uint128_t *)&local_288[16] = 0;
        *(uint128_t *)&local_288[32] = v7;
        *(uint128_t *)&local_288[48] = 0;
        *(uint128_t *)&local_288[64] = v7;
        *(uint64_u *)&local_288[80] = 0x3f800000;
        *(uint64_u *)&local_288[88] = 0;
        *(uint64_u *)&local_288[96] = 0x3f80000000000000;
        *(uint64_u *)&local_288[104] = 0;
        *(uint64_u *)&local_288[112] = 0;
        *(uint64_u *)&local_288[120] = 0x3f800000;
        *(uint128_t *)&local_288[128] = 0;
        *(uint32_u *)local_288 = v20;
        if ((uint8_t)sub_1424c5e70(((struct s_1424c5e70_0 *)(a1)), ((struct s_141f7dda0_3 *)(((char *)((void *)a2)) + 112)), (uint32_t)a3, local_288)   == 0) {
            return v1;
        }
        v21 = *(uint128_t *)v11;
        if (v14 != NULL && v14->f0x0_8 == 1) {
            v22 = (struct class_146600350 *)v14->f0x8_64;
            if (v22 != NULL) {
                *(uint16_u *)local_1f0 = 0;
                *(uint8_t *)&local_1f0[2] = 1;
                *(v256_u *)&local_1f0[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1f0[40] = v256(0, 0, 0, 0);
                *(uint16_u *)&local_1f0[72] = 0;
                *(v256_u *)&local_1f0[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_1f0[112] = 0;
                *(v256_u *)&local_1f0[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1f0[120] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1f0[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1f0[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1f0[226] = v256(0, 0, 0, 0);
                sub_144ed0120(local_1f0, 0, ((void *)(*(uint64_u *)a1)));
                if ((uint8_t)sub_14519fae0(v22, ((struct s_1400704c0_1 *)(local_1f0))) == 0) goto L_b25;
            }
            if (v14->f0x38_32 != 1) {
                v23 = v_fmul32x4(*(uint128_t *)v9, *(uint128_u *)&local_288[48]);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = as_f32((uint32_t)v25 & 0x7fffffff);
                v27 = as_f32((uint32_t)v25) * as_f32((uint32_t)v25);
                v28 = f32_fma(v26, f32_fma(v26, f32_fma(v26, -0.050174303f, 0.08897899f), -0.2145988f), 1.5707963f);
                v29 = 1.0f - v26;
                v30 = as_f32(rsqrtss(as_u32(v29)));
                v31 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v29) & as_u32(f32_fma(f32_fma(-0.5f, v30 * v30 * v29, 0.5f), v30, v30) * v29));
                v32 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v26), 0, 32) & insert128(v25, as_u32(f32_fma(f32_fma(v26, f32_fma(v26, f32_fma(v26, -0.0012624911f, 0.00667009f), -0.017088126f), 0.03089188f), v27 * v27, v28) * (v31 + v31)), 0, 32);
                v33 = insert128(v32, as_u32(as_f32((uint32_t)v32) * 57.295776f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v34 = insert128(0xbd4d8392, as_u32(v28), 0, 32);
            } else {
                v35 = *(uint128_t *)(*(uint64_u *)a1 + 80);
                v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = rsqrtps(v38);
                v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v35);
                v41 = *(uint128_t *)(((char *)(sub_1453aaf60(1))) + 16);
                v42 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                v44 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                v45 = v_shuffle32x4(v_fmul32x4(v40, v41), 0, 0, 1, 2, 7);
                v46 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v47 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v48 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
                v49 = rsqrtps(v48);
                v50 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v51 = v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v52 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v51);
                v53 = rsqrtps(v52);
                v54 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v52) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v52);
                v55 = v_fmul32x4(v50, v50);
                v34 = v_fmul32x4(v55, v55);
                v56 = v_fmuladd32x4(v34, v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v57 = v_select32x4(v50, v_fmuladd32x4(v_fneg32x4(v56), v54, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v56, v54));
                v33 = insert128(v57, as_u32(as_f32((uint32_t)v57) * 57.295776f), 0, 32);
            }
            v58 = v14->f0x30_f32;
            v59 = v14->f0x34_f32 - v58;
            if (v59 != 0.0f) {
                v60 = as_f32((uint32_t)v33) - v58;
                v61 = insert128(v33, as_u32(v60), 0, 32);
                if (v60 != 0.0f) {
                    v62 = v60 / v59;
                    v61 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v62)), 0, 32);
                    v63 = ~insert128(v33, (uint32_t)-(int32_t)(v62 < 0.0f), 0, 32) & v61;
                } else {
                    v63 = 0;
                }
            } else {
                v63 = 0;
                v61 = (uint128_t)as_u32(v58);
            }
            v64 = v14->f0x3c_32;
            v65 = ((fn_t)sub_14061b860(v14->f0x40_32, v64))(v63, v64, v61, v34);
            v66 = *(uint128_t *)(((char *)((void *)v14)) + 16);
            v67 = (uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v65) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v65)));
            v21 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)v14)) + 32), v66), v_shuffle32x4(v67, v67, 0, 0, 0, 0), v66);
        }
    L_b25:
        v68 = *(uint128_t *)&local_288[32];
        v69 = *(uint128_t *)v8;
        v70 = v_fmin_x86_32x4(v_fmax_x86_32x4(v21, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        local_298 = v_sub16x8(v68, v69);
        v71 = v_shuffle32x4(v_fsub32x4(v68, v69), local_298, 0, 1, 2, 7);
        local_2a8 = v69;
        v72 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v71, v71, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v73 = v_shuffle32x4(v_fmuladd32x4(v70, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v72, v72, 1, 3), v71), v69), local_2a8, 0, 1, 2, 7);
        v74 = v_fround_rtz32x4(v_fmul32x4(v4, v73));
        v75 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v74));
        *(uint128_t *)v8 = v_shuffle32x4(v_shuffle32x4(v73, v_fmuladd32x4(v_fneg32x4(v74), u128(0x4200000042000000, 0x4200000042000000), v73), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v73), 0, 1, 2, 7);
        v76 = *(uint128_t *)v2;
        v77 = *(uint128_t *)v10;
        *(uint128_t *)v2 = v_fmuladd32x4(v70, v_fsub32x4(*(uint128_t *)&local_288[16], v76), v76);
        v78 = *(uint128_t *)&local_288[64];
        local_2b8 = v_sub16x8(v78, v77);
        v79 = v_shuffle32x4(v_fsub32x4(v78, v77), local_2b8, 0, 1, 2, 7);
        local_2c8 = v77;
        v80 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v79, v79, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v81 = v_shuffle32x4(v_fmuladd32x4(v70, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v80, v80, 1, 3), v79), v77), local_2c8, 0, 1, 2, 7);
        v82 = v_fround_rtz32x4(v_fmul32x4(v4, v81));
        v83 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        v85 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v82));
        *(uint128_t *)v10 = v_shuffle32x4(v_shuffle32x4(v81, v_fmuladd32x4(v_fneg32x4(v82), u128(0x4200000042000000, 0x4200000042000000), v81), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v81), 0, 1, 2, 7);
        v86 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7)));
        v87 = as_f32(rsqrtss(as_u32(v86)));
        v88 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v86) & as_u32(f32_fma(f32_fma(v87 * v87 * v86, -0.5f, 0.5f), v87, v87) * v86));
        v89 = as_f32((uint32_t)~(int32_t)-(int32_t)(v88 < 0.0f) & as_u32(f32_min_x86(1.0f, v88)));
        v90 = v89 + -1.0f;
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v90) ^ 0x80000000), v90)) {
            *(uint128_t *)v9 = *(uint128_t *)&local_288[48];
        } else if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v89) ^ 0x80000000), v89))) {
            v91 = *(uint128_t *)&local_288[48];
            v92 = *(uint128_t *)v9;
            v93 = (uint128_t)as_u32(1.0f - v89);
            v94 = v_fmul32x4(v92, v91);
            v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
            v96 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)), 0), v91 ^ u128(0x8000000080000000, 0x8000000080000000), v91);
            v97 = v_fmul32x4(v96, v92);
            v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
            v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
            v100 = rcpps(v99);
            v101 = v99 ^ u128(0x8000000080000000, 0x8000000080000000);
            v102 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v99), v99, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v103 = rsqrtps(v102);
            v104 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103), v102) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v102);
            v105 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v99, v100, u128(0xbf800000bf800000, 0xbf800000bf800000))), v100, v100), v104);
            v106 = rcpps(v105);
            v107 = v104 ^ u128(0x8000000080000000, 0x8000000080000000);
            v108 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v105 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v109 = v_select32x4(v108, v_fmuladd32x4(v_fmuladd32x4(v105, v106, u128(0xbf800000bf800000, 0xbf800000bf800000)), v106, v_fneg32x4(v106)), v105);
            v110 = v_fmul32x4(v109, v109);
            v111 = v_fmul32x4(v110, v110);
            v112 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v111, v111), v109), v_fmuladd32x4(v110, v_fmuladd32x4(v110, v_fmuladd32x4(v110, v_fmuladd32x4(v110, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v110, v109), v_fmuladd32x4(v110, v_fmuladd32x4(v110, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v108 & ((v105 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v109)));
            v113 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v99, v101), v_select32x4(v_fcmp_olt32x4(v107, v104), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v99, v101), v_fadd32x4(v112, v_select32x4(v_fcmp_olt32x4(v104, v107), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v112)), v_shuffle32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v89), (uint128_t)as_u32(v89), 0, 0, 0, 0), 0, 4, 1, 5));
            v114 = v_fround_rne32x4(v_fmul32x4(v113, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
            v115 = v_fmuladd32x4(v114, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v113);
            v116 = v_fmul32x4(v115, v115);
            v117 = v_fmuladd32x4(v116, v_fmuladd32x4(v116, v_fmuladd32x4(v116, v_fmuladd32x4(v116, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v118 = rcpps(v104);
            v119 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v114) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v117, v115), v_fmuladd32x4(v_fneg32x4(v115), v117, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v104, v118, u128(0xbf800000bf800000, 0xbf800000bf800000))), v118, v118));
            v120 = (uint32_t)v119;
            v121 = v_fmuladd32x4(v96, v_shuffle32x4(v119, v119, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), v92));
            v122 = v_fmul32x4(v121, v121);
            v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
            v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
            v125 = rsqrtps(v124);
            *(uint128_t *)v9 = v_select32x4(v_fcmp_oeq32x4(v107, v104), v92, v_fmul32x4(v121, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v125, v125), v124), u128(0x3f0000003f000000, 0x3f0000003f000000)), v125, v125)));
        }
    }
    return v1;
}

int8_t sub_1416598f0(struct s_1416598f0_0 *a1, void *a2, uint8_t a3, void *a4)
{
    uint128_t xmm3;
    uint32_t v1, v2, v3, v4;
    void *v5, *v8, *v14, *v15, *v35;
    uint64_t v6;
    uint128_t v7, v9, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69;
    v256_t v10;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[64];

    v1 = a1->f0x4_32;
    v2 = a1->f0xc_32;
    if ((uint8_t)sub_1415835f0(v1, v2, __noarg, xmm3) == 0) {
        sub_141583630(v1, v2, __noarg, __noarg);
        v3 = a1->f0x14_32;
        if (__builtin_expect(!!(v3 == 0), 1)) {
            return 0;
        }
        v4 = *(uint32_u *)a4;
        v5 = (void *)a1->f0x18_64;
        v6 = v3;
        while (*(uint32_u *)v5 != v4) {
            if (v6 == 1) {
                return 0;
            }
            v5 = ((char *)(v5)) + 144;
            v6 = v6 - 1;
        }
        v7 = ((fn_t)sub_14061b860(3, 2))(__noarg, 2);
        v8 = ((char *)(a4)) + 80;
        v9 = ~insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v7))), 0, 32);
        sub_1406b7620(local_108, v9, ((struct s_140118050_0 *)(((char *)(v5)) + 80)), ((struct s_140118050_0 *)(v8)), 0, 0);
        v10 = *(v256_u *)local_108;
        v11 = (uint32_t)v9;
        v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        *(v256_u *)(((char *)(a4)) + 112) = *(v256_u *)&local_108[32];
        *(v256_u *)v8 = v10;
        v13 = *(uint128_t *)(((char *)(v5)) + 16);
        v14 = ((char *)(a4)) + 16;
        v15 = ((char *)(a4)) + 32;
        v16 = *(uint128_t *)v15;
        v17 = v_fmuladd32x4(v12, v_fsub32x4(*(uint128_t *)v14, v13), v13);
        *(uint128_t *)v14 = v17;
        v18 = *(uint128_t *)(((char *)(v5)) + 32);
        local_128 = v_sub16x8(v16, v18);
        v19 = v_shuffle32x4(v_fsub32x4(v16, v18), local_128, 0, 1, 2, 7);
        local_138 = v18;
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v21 = v_shuffle32x4(v_fmuladd32x4(v12, v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19), v18), local_138, 0, 1, 2, 7);
        v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v23 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22);
        v24 = v_fround_rtz32x4(v_fmul32x4(v23, v21));
        v25 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
        *(uint128_t *)v15 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v21), 0, 1, 2, 7);
        if (a3 == 0) {
            local_118 = v17;
            sub_144e46c00(local_108, ((char *)(a2)) + 64, &local_118);
            *(uint128_t *)(((char *)(a4)) + 64) = *(uint128_t *)local_108;
        } else {
            v26 = *(uint128_t *)(((char *)(a2)) + 80);
            v27 = *(uint128_t *)(((char *)(a2)) + 96);
            v28 = *(uint128_t *)(((char *)(a2)) + 112);
            v29 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v26, v_shuffle32x4(v27, v26, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v17);
            v30 = (uint32_t)v29;
            v31 = v_fmuladd32x4(v27, v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v26, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 64), v28)));
            v32 = v_shuffle32x4(v31, v28, 0, 1, 2, 7);
            v33 = v_fround_rtz32x4(v_fmul32x4(v32, v23));
            v34 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
            *(uint128_t *)(((char *)(a4)) + 64) = v_shuffle32x4(v_shuffle32x4(v31, v_fmuladd32x4(v33, u128(0xc2000000c2000000, 0xc2000000c2000000), v32), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v28), 0, 1, 2, 7);
        }
        v35 = ((char *)(a4)) + 48;
        v36 = *(uint128_t *)v35;
        v37 = *(uint128_t *)(((char *)(v5)) + 48);
        v38 = v_fmul32x4(v37, v36);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)), 0), v36 ^ u128(0x8000000080000000, 0x8000000080000000), v36);
        v41 = v_fmul32x4(v40, v37);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = rcpps(v43);
        v45 = v43 ^ u128(0x8000000080000000, 0x8000000080000000);
        v46 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v43), v43, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v47 = rsqrtps(v46);
        v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v46) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v46);
        v49 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v44, v44), v48);
        v50 = rcpps(v49);
        v51 = v48 ^ u128(0x8000000080000000, 0x8000000080000000);
        v52 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v49 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v53 = v_select32x4(v52, v_fmuladd32x4(v_fmuladd32x4(v49, v50, u128(0xbf800000bf800000, 0xbf800000bf800000)), v50, v_fneg32x4(v50)), v49);
        v54 = v_fmul32x4(v53, v53);
        v55 = v_fmul32x4(v54, v54);
        v56 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v55, v55), v53), v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v54, v53), v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v52 & ((v49 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v53)));
        v57 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v45, v43), v_select32x4(v_fcmp_olt32x4(v51, v48), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v43, v45), v_fadd32x4(v56, v_select32x4(v_fcmp_olt32x4(v48, v51), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v56)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v12), v12, 0, 4, 1, 5));
        v58 = v_fround_rne32x4(v_fmul32x4(v57, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v59 = v_fmuladd32x4(v58, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v57);
        v60 = v_fmul32x4(v59, v59);
        v61 = v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v62 = rcpps(v48);
        v63 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v58) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v61, v59), v_fmuladd32x4(v_fneg32x4(v59), v61, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v48, v62, u128(0xbf800000bf800000, 0xbf800000bf800000))), v62, v62));
        v64 = (uint32_t)v63;
        v65 = v_fmuladd32x4(v40, v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v37));
        v66 = v_fmul32x4(v65, v65);
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = rsqrtps(v68);
        *(uint128_t *)v35 = v_select32x4(v_fcmp_oeq32x4(v51, v48), v37, v_fmul32x4(v65, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69)));
        sub_141658720(a4, ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)));
        return 1;
    }
    sub_1411dd060(a1, 1);
    return 0;
}
