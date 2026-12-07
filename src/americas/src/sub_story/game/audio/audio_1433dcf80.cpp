#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433dcf80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/audio/audio_140454ee0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/network/network_1411cb0f0.h"
#include "americas/src/sub_story/game/task/ai_1433ce1c0.h"
#include "americas/src/sub_story/game/audio/audio_1433dcf40.h"
#include "americas/src/sub_story/game/audio/audio_14439dcf0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/physics/physics_144f4f860.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463fe7d0 *class_1463fe7d0::ctor()
{
    this->vt = ((struct class_1463fe7d0_vtbl *)((void *)&g_1463fe7d0));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0x3f00000000000000;
    return this;
}

int8_t class_1463fe7d0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xef3dcbf0) | (a2 == 0xa2fd27);
}

void *class_1463fe7d0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa2fd27;
    return a2;
}

uint128_t class_1463fe7d0::vf4(struct s_1433dcfe0_1 *a2)
{
    struct s_1433dcfe0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v15, v16, v21;
    bool v6, v18, v23;
    uint32_t v7, v12, v13, v14, v17, v22;
    void *v9, *v10;
    struct s_1433dcfe0_33 *v11;
    int32_t v19, v20;
    uint8_t local_58[64];

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e2a8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x7ffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x7fff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            sub_1433dd340(((struct s_14005bce0_47 *)(v10)), this);
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14875e2a8));
            v12 = ((uint64_t)v10 - v11->f0x0_64) / v11->f0x8_32;
            v13 = a2->f0x54_32;
            v14 = ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v12 & 0x7fff) << 2)) << 7) & 0xffc00000) | v12 | 0x18000;
            if (v13 != 0) {
                v15 = 0;
                do {
                    v16 = (uint64_t)a2 + (v15 << 2) + 64;
                    v17 = atomic_cas32(v16, 0xffffffff, v14);
                    v18 = v17 == -1;
                    if (v18) goto L_b13;
                    v15 = v15 + 1;
                } while (v13 != v15);
            }
            do {
                v19 = atomic_add32((uint64_t)&a2->f0x54_32, 1);
                v20 = v19 + 1;
                if (__builtin_expect(!!(v20 >= 6), 1)) {
                    __trap("bp");
                }
                v21 = (uint64_t)a2 + ((int64_t)v19 << 2) + 64;
                v22 = atomic_cas32(v21, 0xffffffff, v14);
                v23 = v22 == -1;
            } while (!v23);
        L_b13:
            *(uint64_u *)local_58 = 0x3f800000;
            *(uint64_u *)&local_58[8] = 0;
            *(uint64_u *)&local_58[24] = 0;
            *(uint64_u *)&local_58[16] = 0x3f80000000000000;
            *(uint64_u *)&local_58[32] = 0;
            *(uint64_u *)&local_58[40] = 0x3f800000;
            *(uint128_t *)&local_58[48] = 0;
            sub_14439de70(a2->f0x60_64, a2->f0x68_8, local_58);
            return sub_1433dd690(((struct s_1433dd690_0 *)(v10)), ((struct s_140006d10_37 *)(local_58)));
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

uint128_t class_1463fe7d0::vf5(struct s_14001cf20_0 *a2)
{
    struct s_1433dd150_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v15, v16, v21;
    bool v6, v18, v23;
    uint32_t v7, v12, v13, v14, v17, v22;
    void *v9, *v10;
    struct s_1433dd150_33 *v11;
    int32_t v19, v20;
    uint8_t local_58[64];

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e2a8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x7ffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x7fff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            sub_1433dd340(((struct s_14005bce0_47 *)(v10)), this);
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14875e2a8));
            v12 = ((uint64_t)v10 - v11->f0x0_64) / v11->f0x8_32;
            v13 = a2->f0x48_32;
            v14 = ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v12 & 0x7fff) << 2)) << 7) & 0xffc00000) | v12 | 0x18000;
            if (v13 != 0) {
                v15 = 0;
                for (;;) {
                    v16 = (uint64_t)a2 + (v15 << 2) + 40;
                    v17 = atomic_cas32(v16, 0xffffffff, v14);
                    v18 = v17 == -1;
                    if (v18) goto L_b14;
                    v15 = v15 + 1;
                    if (v13 == v15) break;
                }
            }
            do {
                v19 = atomic_add32((uint64_t)&a2->f0x48_32, 1);
                v20 = v19 + 1;
                if (__builtin_expect(!!(v20 >= 9), 1)) {
                    __trap("bp");
                }
                v21 = (uint64_t)a2 + ((int64_t)v19 << 2) + 40;
                v22 = atomic_cas32(v21, 0xffffffff, v14);
                v23 = v22 == -1;
            } while (!v23);
        L_b14:
            *(uint64_u *)local_58 = 0x3f800000;
            *(uint64_u *)&local_58[8] = 0;
            *(uint64_u *)&local_58[24] = 0;
            *(uint64_u *)&local_58[16] = 0x3f80000000000000;
            *(uint64_u *)&local_58[32] = 0;
            *(uint64_u *)&local_58[40] = 0x3f800000;
            *(uint128_t *)&local_58[48] = 0;
            sub_1433dd370(((struct s_140090fb0_0 *)(a2)), local_58);
            return sub_1433dd690(((struct s_1433dd690_0 *)(v10)), ((struct s_140006d10_37 *)(local_58)));
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463fe7d0 *class_1463fe7d0::vf6()
{
    struct class_1463fe7d0 *v1;

    v1 = (struct class_1463fe7d0 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_1463fe7d0 *)(v1))->ctor_2(this);
    }
    return v1;
}

int32_t class_1463fe7d0__vf7(void)
{
    struct s_1433dd2e0_32 *v1;

    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14875e2a8));
    return (uint32_t)(v1->f0xc_32 == v1->f0x10_32) << 2;
}

struct class_14659e650 *class_1463fe7d0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b1f0c0));
}

struct class_1463fe7d0 *class_1463fe7d0::ctor_2(struct class_1463fe7d0 *a2)
{
    this->vt = ((struct class_1463fe7d0_vtbl *)((void *)&g_1463fe7d0));
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    this->f0x20_64 = a2->f0x20_64;
    return this;
}

struct s_1433dd340_0 *sub_1433dd340(struct s_1433dd340_0 *a1, struct class_1463fe7d0 *a2)
{
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    a1->f0x50_64 = a2->f0x20_64;
    return a1;
}

void sub_1433dd370(struct s_1433dd370_0 *a1, void *a2)
{
    uint64_t v1, v7;
    uint128_t v2, v3, v4, v5, v6, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    void *v8, *v9;
    uint8_t local_b8[64];

    if ((a1->f0x5b_8 & 0x20) != 0) {
        sub_1433dd940(a1, a2); return;
    }
    sub_140454ee0(((uint64_t)(a1)), local_b8);
    v1 = ((uint64_t)(sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x1c_8, a1->f0x20_64)));
    if (v1 == 0) {
        v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v3 = *(uint128_t *)&local_b8[48];
        *(uint128_t *)a2 = *(uint128_t *)local_b8;
        v4 = *(uint128_t *)&local_b8[16];
        v5 = *(uint128_t *)&local_b8[32];
        v6 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), v3));
        v7 = v_truncsats32to16x4(v_ftosi_rtz32x4(v6));
        *(uint128_t *)(((char *)(a2)) + 48) = v_shuffle32x4(v_shuffle32x4(v3, v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), v3), 4, 5, 2, 3), ((uint128_t)v7 << 64) | v7, 0, 1, 2, 4);
        v8 = ((char *)(a2)) + 16;
        *(uint128_t *)v8 = v_shuffle32x4(v4, *(uint128_u *)v8, 0, 1, 2, 7);
        v9 = ((char *)(a2)) + 32;
        *(uint128_t *)v9 = v_shuffle32x4(v5, *(uint128_u *)v9, 0, 1, 2, 7);
    } else {
        v10 = *(uint128_t *)local_b8;
        v11 = *(uint128_t *)(v1 + 80);
        v12 = *(uint128_t *)(v1 + 96);
        v13 = *(uint128_t *)(v1 + 64);
        v14 = *(uint128_t *)(v1 + 112);
        v15 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17);
        v20 = rcpps(v19);
        v21 = v_select32x4(v_fcmp_oeq32x4(v19 ^ u128(0x8000000080000000, 0x8000000080000000), v19), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20));
        v22 = v_fmul32x4(v21, *(uint128_u *)&local_b8[16]);
        v23 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v11, v_shuffle32x4(v12, v11, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_b8[48]);
        v24 = v_fmul32x4(v21, v10);
        v25 = v_fmul32x4(v21, *(uint128_u *)&local_b8[32]);
        v26 = (uint32_t)v24;
        v27 = (uint32_t)v22;
        *(uint128_t *)a2 = v_fmuladd32x4(v12, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v13)));
        v28 = (uint32_t)v25;
        v29 = (uint32_t)v23;
        v30 = v_fmuladd32x4(v12, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmuladd32x4(v13, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v14)));
        v31 = v_shuffle32x4(v30, v14, 0, 1, 2, 7);
        v32 = v_fadd32x4(v19, u128(0xbf800000bf800000, 0xbf800000bf800000));
        *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v_fmuladd32x4(v12, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v13))), v32, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(a2)) + 32) = v_shuffle32x4(v_fmuladd32x4(v12, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v13))), v32, 0, 1, 2, 6);
        v33 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v34 = v_fround_rtz32x4(v_fmul32x4(v31, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v33, v33)));
        v35 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v34));
        *(uint128_t *)(((char *)(a2)) + 48) = v_shuffle32x4(v_shuffle32x4(v30, v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), v31), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v14), 0, 1, 2, 7);
    }
    return;
}

uint128_t sub_1433dd690(struct s_1433dd690_0 *a1, struct s_1433dd690_1 *a2)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33;
    float v14, v15, v17, v18;

    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0;
    v1 = ((char *)((void *)a1)) + 16;
    *(uint64_u *)v1 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v1)) + 8) = 0;
    v2 = ((char *)((void *)a1)) + 32;
    *(uint64_u *)v2 = 0;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x3f800000;
    v3 = ((char *)((void *)a1)) + 48;
    *(uint128_t *)v3 = 0;
    v4 = a1->f0x40_32;
    v5 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    v6 = a1->f0x44_32;
    v7 = a1->f0x48_32;
    v8 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 16), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)a2, v5)));
    v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v10 = v_shuffle32x4(v8, v5, 0, 1, 2, 7);
    v11 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9), v10));
    v12 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
    *(uint128_t *)v3 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v5), 0, 1, 2, 7);
    v13 = atan2f(a2->f0x4_32, a2->f0x14_32);
    v14 = as_f32((uint32_t)v13) + a1->f0x50_f32;
    v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v16 = fmodf(v15 + v14, 6.2831855f);
    v17 = as_f32((uint32_t)v16) - v15;
    v18 = as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32)));
    v19 = (uint128_t)as_u32(v18 * 0.63661975f);
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = (v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v22 = v_ftosi_rtz32x4(v_fadd32x4(v20, v21));
    v23 = v_sitof32x4(v22);
    v24 = v_fmuladd32x4(v23, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v23, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0)));
    v25 = v_fmul32x4(v24, v24);
    v26 = v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = v_fmuladd32x4(v_fmul32x4(v25, v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v24);
    v28 = v22 & u128(0x100000001, 0x100000001);
    v29 = v_select32x4(v_eq32x4(v28, 0), v27, v26);
    v30 = v_select32x4(v_sub32x4(0, v28), v27, v26);
    v31 = v_select32x4(v_eq32x4(v22 & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
    v32 = v_select32x4(v_eq32x4(v_sub32x4(v22, v_eq32x4(v21, v21)) & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000));
    v33 = v_shuffle32x4(v31 ^ u128(0x8000000080000000, 0x8000000080000000), v32, 0, 4, -1, -1);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(0, v32, 4, 1, 2, 3), v31, 0, 4, 1, 5);
    *(uint128_t *)v1 = v33;
    *(uint64_u *)v2 = 0;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x3f800000;
    return v33;
}

void sub_1433dd940(struct s_14075e560_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5;
    uint64_t v6;
    void *v7, *v8;
    uint8_t local_58[64];

    sub_1433ddb70(a1, local_58);
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = *(uint128_t *)&local_58[48];
    *(uint128_t *)a2 = *(uint128_t *)local_58;
    v3 = *(uint128_t *)&local_58[16];
    v4 = *(uint128_t *)&local_58[32];
    v5 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), v2));
    v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
    *(uint128_t *)(((char *)(a2)) + 48) = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v6 << 64) | v6, 0, 1, 2, 4);
    v7 = ((char *)(a2)) + 16;
    *(uint128_t *)v7 = v_shuffle32x4(v3, *(uint128_u *)v7, 0, 1, 2, 7);
    v8 = ((char *)(a2)) + 32;
    *(uint128_t *)v8 = v_shuffle32x4(v4, *(uint128_u *)v8, 0, 1, 2, 7);
    return;
}

void sub_1433dd9e0(struct s_1433dd9e0_0 *a1, struct s_1433dd9e0_1 *a2)
{
    struct s_1433dd9e0_32 *v1;
    uint32_t v2, v4, v6, v11, v14;
    uint64_t v3;
    struct s_1433dd9e0_33 *v5;
    void *v7, *v10;
    bool v8;
    uint8_t v9;
    struct s_1433dd9e0_34 *v12;
    struct s_144ec0a70_0 *v13;
    uint128_t v15, v16, v17, v18;
    uint32_t local_7c;
    uint8_t local_78[64];

    v1 = (struct s_1433dd9e0_32 *)sub_144f92180(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x1c_8, a1->f0x20_64);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        *(uint128_t *)a2 = *(uint128_t *)a1;
    L_b7:
        return;
    }
    if ((uint8_t)sub_144e8f2f0(v1, ((struct s_140001830_35 *)(&g_1499fee50))) == 0) {
        *(uint128_t *)a2 = *(uint128_t *)a1;
        return;
    }
    v2 = a1->f0x48_32;
    if (v2 == 0) {
        *(uint128_t *)a2 = *(uint128_t *)a1;
        return;
    }
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(((char *)((void *)a1)) + (v3 << 2) + 40);
        if ((v4 & 0x3f8000) == 0x20000) break;
        v3 = v3 + 1;
        if (v2 == v3) {
            *(uint128_t *)a2 = *(uint128_t *)a1;
            return;
        }
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f6b0));
    v6 = v4 & 0x7fff;
    v7 = (void *)v5->f0x0_64;
    v8 = (~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & v5->f0x30_32) != 0;
    v9 = (v7 == NULL) | v8;
    if (v9 != 0) {
        *(uint128_t *)a2 = *(uint128_t *)a1;
        return;
    }
    v10 = ((char *)(v7)) + v6 * v5->f0x8_32;
    if (*(uint32_u *)v10 != 1) {
        *(uint128_t *)a2 = *(uint128_t *)a1;
        return;
    }
    v11 = *(uint32_u *)(((char *)(v10)) + 4);
    if (v11 == 0 || v11 == 0x1d632ba1) {
        *(uint128_t *)a2 = *(uint128_t *)a1;
        return;
    }
    v12 = (struct s_1433dd9e0_34 *)VCALL(v1, 82)(v1, v8, v9);
    if (v12 == NULL) {
        *(uint128_t *)a2 = *(uint128_t *)a1;
        return;
    }
    if ((uint8_t)sub_140047dc0(v12, v11, &local_7c) == 0) {
        *(uint128_t *)a2 = *(uint128_t *)a1;
        return;
    }
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_78 = 0x3f800000;
    *(uint32_u *)&local_78[20] = 0x3f800000;
    *(uint32_u *)&local_78[40] = 0x3f800000;
    v13 = (struct s_144ec0a70_0 *)VCALL(v1, 21)(v1, __noarg, &local_7c);
    v14 = local_7c;
    if (v13 == NULL) {
        sub_144f4f860(((void *)(v12->f0x28_64)), ((void *)(v12->f0x38_64)), v14, local_78);
    } else {
        sub_144ec0a70(v13, v14, local_78);
    }
    v15 = *(uint128_t *)local_78;
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(v10)) + 16);
    v16 = a2->f0x0_32;
    v17 = a2->f0x4_32;
    v18 = a2->f0x8_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)&local_78[32], v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)&local_78[16], v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v15, *(uint128_u *)&local_78[48])));
    goto L_b7;
}

void sub_1433ddb70(struct s_14075e560_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint128_t local_68;

    sub_144f92060(((uint64_t)(a1)), ((struct s_1401a1ca0_37 *)(&local_68)));
    ((__regs_t (*)(FD_ANYARGS))sub_14075e560)(a1,   &v1);
    v2 = (uint32_t)v1;
    v3 = (uint128_t)as_u32(as_f32((uint32_t)v1) * 0.63661975f);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v4, v5));
    v7 = v_sitof32x4(v6);
    v8 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v2, v2, 0, 0, 0, 0)));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v11 = v6 & u128(0x100000001, 0x100000001);
    v12 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v_select32x4(v_eq32x4(v11, 0), v10, v12);
    v14 = v_select32x4(v_sub32x4(0, v11), v10, v12);
    v15 = v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(0, v16, 4, 1, 2, 3), v15, 0, 4, 1, 5);
    *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v_shuffle32x4(0, v15 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v16, 0, 4, 1, 5);
    *(uint64_u *)(((char *)(a2)) + 32) = 0;
    *(uint64_u *)(((char *)(a2)) + 40) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)(a2)) + 48) = local_68;
    return;
}
