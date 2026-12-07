#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145065a00.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401a1510.h"
#include "americas/src/sub_story/game/peds/peds_1401a1530.h"
#include "americas/src/sub_story/game/peds/peds_1401a1630.h"
#include "americas/src/sub_story/game/system/system_140b22650.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d8f0.h"
#include "americas/src/sub_story/game/system/system_1448dd6e0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/peds/peds_144f65350.h"
#include "americas/src/sub_story/game/renderer/renderer_1450680e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"

uint64_t sub_145065a00(struct s_145065a00_0 *a1, uint32_t a2, struct s_145065ec0_1 *a3, struct s_145065a00_3 *a4, uint64_t a5)
{
    uint32_t v1, v4, v15, v20, v31, v32, v33, v37, v38, v40;
    uint64_t v2, v3, v5, v6, v7, v9, v12, v13, v19, v21, v25, v26, v29, v30, v34, v36, v39;
    void *v8, *v11, *v17, *v22, *v24, *v27, *v35;
    uint8_t v10, v14;
    bool v16;
    struct s_1401a1530_0 *v18;
    int32_t v23;
    v256_t v28;
    uint64_t local_108;
    uint32_t local_fc;
    uint8_t local_f8[176];

    if (__builtin_expect(!!((uint8_t)sub_144da4370(*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 560)) == 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x18_64 == 0), 1)) {
        return 0;
    }
    sub_1401a1510(a4->f0x0_64, a4->f0x8_32, local_f8);
    v1 = a1->f0x28_32;
    v2 = ((uint64_t)a2 << 32) | *(uint32_u *)local_f8;
    if (__builtin_expect(!!(v1 == 0 || v2 == 0), 0)) {
        v3 = __clobbered_r8;
    } else {
        v4 = v1 - 1;
        v5 = ((a2 >> 1) ^ v2) * 0xff51afd7ed558ccd;
        v6 = a1->f0x30_64;
        v7 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
        v3 = ((uint32_t)(v7 >> 33) ^ (uint32_t)v7) & v4;
        v8 = (void *)(v6 + (v3 << 4));
        v9 = *(uint64_u *)v8;
        v10 = v9 != 0;
        if (__builtin_expect(!!(((v9 == v2) | (v9 == 0)) == 0), 1)) {
            v11 = (void *)(v6 + 16);
            for (;;) {
                v3 = (uint32_t)(((v3 << 4) + (uint64_t)v11 - v6) >> 4) & v4;
                v12 = v3 << 4;
                v8 = (void *)(v6 + v12);
                v13 = *(uint64_u *)v8;
                v14 = v13 != 0;
                if (__builtin_expect(!!((v14 & (v13 != v2)) == 0), 1)) {
                    v10 = v14;
                    break;
                }
            }
        }
        if (v10 != 0) {
            v15 = ((uint64_t)v8 - v6) >> 4;
            for (;;) {
                v16 = v1 == v15;
                if (v16) break;
                v3 = (uint64_t)v15 << 4;
                v17 = (void *)(v6 + v3);
                if (*(uint64_u *)v17 == 0) goto continue_145065df3;
                if (v16) break;
                v18 = (struct s_1401a1530_0 *)(a1->f0x850_64 + (uint64_t)*(uint32_u *)(v17 + 8) * 176);
                sub_145065ec0(v18, a3);
                v19 = *(uint8_t *)((void *)v18 + 168);
                goto L_b12;
            continue_145065df3:
                v15 = v15 + 1;
            }
        }
    }
    *(v256_u *)&local_f8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    sub_14536c310(local_f8);
    *(uint8_t *)&local_f8[169] = 0;
    v20 = a1->f0x844_32;
    if (__builtin_expect(!!(v20 == a1->f0x840_32), 0)) {
        sub_1448dfc20((void *)a1 + 2112, (v20 > 1 ? v20 >> 1 : 1) + v20);
        v21 = a1->f0x844_32;
        v3 = __clobbered_r8;
    } else {
        v21 = v20;
    }
    v22 = (void *)a1->f0x850_64;
    a1->f0x844_32 = v21 + 1;
    v18 = v22 + (uint64_t)(uint32_t)v21 * 176;
    if (v22 != NULL) {
        *(uint64_u *)((void *)v18 + 16) = *(uint64_u *)&local_f8[16];
        *(uint128_t *)v18 = *(uint128_t *)local_f8;
        v23 = *(uint32_u *)&local_f8[120];
        *(uint32_u *)((void *)v18 + 120) = v23;
        if (__builtin_expect(!!(v23 != 0), 0)) {
            v24 = (void *)v18 + 24;
            v25 = ((int64_t)v23 << 2) + ((int64_t)v23 << 3);
            v3 = 0;
            for (;;) {
                v26 = (uint64_t)&local_f8[24] + v3;
                v27 = v24 + v3;
                *(uint32_u *)(v27 + 8) = *(uint32_u *)(v26 + 8);
                *(uint64_u *)v27 = *(uint64_u *)v26;
                v3 = v3 + 12;
                if (v25 == v3) break;
            }
        }
        *(uint32_u *)((void *)v18 + 124) = *(uint32_u *)&local_f8[124];
        v28 = *(v256_u *)&local_f8[128];
        *(v256_u *)((void *)v18 + 138) = *(v256_u *)&local_f8[138];
        *(v256_u *)((void *)v18 + 128) = v28;
        v21 = a1->f0x844_32 - 1;
    }
    v29 = ((a2 >> 1) ^ v2) * 0xff51afd7ed558ccd;
    v30 = ((v29 >> 33) ^ v29) * 0xc4ceb9fe1a85ec53;
    v31 = (uint32_t)(v30 >> 33) ^ (uint32_t)v30;
    for (;;) {
        v32 = a1->f0x28_32;
        if (v32 == 0) goto continue_b42;
        v33 = v32 - 1;
        v34 = a1->f0x30_64;
        v3 = v33 & v31;
        v35 = (void *)(v34 + (v3 << 4));
        v36 = *(uint64_u *)v35;
        if (v36 != v2) {
            while (v36 != 0) {
                v3 = (uint32_t)(((uint64_t)v35 - v34 + 16) >> 4) & v33;
                v35 = (void *)(v34 + (v3 << 4));
                v36 = *(uint64_u *)v35;
                if (v36 == v2) goto L_b40;
            }
            if (a1->f0x2c_32 == v32 * 75 / 100) goto continue_b42;
            *(uint64_u *)v35 = v2;
            a1->f0x2c_32 = a1->f0x2c_32 + 1;
            v34 = a1->f0x30_64;
            v37 = (uint32_t)(((uint64_t)v35 - v34) >> 4);
            v38 = a1->f0x28_32;
            if (v38 == v37) {
                v39 = v37;
                break;
            }
            v39 = v37;
            for (;;) {
                if (*(uint64_u *)(v34 + ((uint64_t)(uint32_t)v39 << 4)) != 0) goto break_b33;
                v40 = (uint32_t)v39 + 1;
                if (v38 == v40) {
                    v39 = v38;
                    goto break_b33;
                }
                v39 = v40;
            }
        }
        for (;;) {
        L_b40:
            if (v32 == (uint32_t)v3) break;
            v39 = (uint32_t)v3;
            if (*(uint64_u *)(v34 + (v39 << 4)) != 0) goto break_b33;
            v3 = (uint32_t)v3 + 1;
        }
        v39 = v32;
        break;
    continue_b42:
        local_108 = v21;
        sub_1448dfe60((void *)a1 + 40, v32 << 1, v3, __noarg);
        v21 = local_108;
        v3 = __clobbered_r8;
    }
break_b33:
    *(uint32_u *)(v34 + ((uint64_t)(uint32_t)v39 << 4) + 8) = v21;
    sub_1401a1510(a4->f0x0_64, a4->f0x8_32, &local_fc);
    sub_1401a1530(v18, a1->f0x18_64, a2, local_fc);
    sub_145065ec0(v18, a3);
    v19 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)((void *)v18 + 168);
L_b12:
    if ((uint8_t)v19 != 1) {
        return (uint8_t)v19 != 0 ? (uint64_t)v18 : 0;
    }
    if ((uint8_t)sub_144da4370((v19 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 561)) != 0) {
        sub_145065eb0(v18, a4);
        if (a5 == 0) {
            return (uint64_t)v18;
        }
        sub_145066330(v18, a5);
    }
    return (uint64_t)v18;
}

void sub_145065eb0(struct s_145066400_0 *a1, struct s_1450660f0_1 *a2)
{
    sub_1450660f0(a1, a2); return;
}

void sub_145065ec0(struct s_145065ec0_0 *a1, struct s_145065ec0_1 *a2)
{
    float v1;
    uint8_t v2;
    struct s_145065ec0_33 *v3;
    struct s_145065ec0_34 *v4;
    int32_t v5, v12, v19, v27;
    void *v6, *v7, *v10, *v11, *v13, *v14, *v17, *v18, *v20, *v21, *v24, *v25, *v28, *v29, *v32, *v33;
    uint64_t v8, v9, v15, v16, v22, v23, v30, v31;
    struct s_145065ec0_32 *v26;
    uint32_t v34;

    v1 = a2->f0xc_f32 - a2->f0x8_f32;
    if (__builtin_expect(!!(!(1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1))), 0)) {
        if (a1->f0xa9_8 != 1) {
            v2 = 0;
            a1->f0xa8_8 = v2;
            return;
        }
        v3 = *(ptr_u *)((void *)a1 + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 128);
        v4 = *(ptr_u *)((void *)a1 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 128);
        if (__builtin_expect(!!(v3 == NULL || v4 == NULL), 1)) {
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                a1->f0x10_64 = v3->f0x10_64;
                *(uint128_t *)a1 = *(uint128_t *)v3;
                if ((void *)v3 != a1) {
                    v5 = v3->f0x78_32;
                    a1->f0x78_32 = v5;
                    if (v5 != 0) {
                        v6 = (void *)a1 + 24;
                        v7 = (void *)v3 + 24;
                        v8 = ((int64_t)v5 << 2) + ((int64_t)v5 << 3);
                        v9 = 0;
                        do {
                            v10 = v7 + v9;
                            v11 = v6 + v9;
                            *(uint32_u *)(v11 + 8) = *(uint32_u *)(v10 + 8);
                            *(uint64_u *)v11 = *(uint64_u *)v10;
                            v9 = v9 + 12;
                        } while (v8 != v9);
                    }
                }
                a1->f0x7c_32 = v3->f0x7c_32;
                sub_1401a1630(a2->f0x10_32, a1);
            } else {
                if (v4 == NULL) {
                    v2 = 0;
                    a1->f0xa8_8 = v2;
                    return;
                }
                a1->f0x10_64 = v4->f0x10_64;
                *(uint128_t *)a1 = *(uint128_t *)v4;
                if ((void *)v4 != a1) {
                    v12 = v4->f0x78_32;
                    a1->f0x78_32 = v12;
                    if (v12 != 0) {
                        v13 = (void *)a1 + 24;
                        v14 = (void *)v4 + 24;
                        v15 = ((int64_t)v12 << 2) + ((int64_t)v12 << 3);
                        v16 = 0;
                        do {
                            v17 = v14 + v16;
                            v18 = v13 + v16;
                            *(uint32_u *)(v18 + 8) = *(uint32_u *)(v17 + 8);
                            *(uint64_u *)v18 = *(uint64_u *)v17;
                            v16 = v16 + 12;
                        } while (v15 != v16);
                    }
                }
                a1->f0x7c_32 = v4->f0x7c_32;
                sub_14249d8f0(a2->f0x10_32, a1);
            }
        } else {
            a1->f0x10_64 = v3->f0x10_64;
            *(uint128_t *)a1 = *(uint128_t *)v3;
            if ((void *)v3 != a1) {
                v19 = v3->f0x78_32;
                a1->f0x78_32 = v19;
                if (v19 != 0) {
                    v20 = (void *)a1 + 24;
                    v21 = (void *)v3 + 24;
                    v22 = ((int64_t)v19 << 2) + ((int64_t)v19 << 3);
                    v23 = 0;
                    do {
                        v24 = v21 + v23;
                        v25 = v20 + v23;
                        *(uint32_u *)(v25 + 8) = *(uint32_u *)(v24 + 8);
                        *(uint64_u *)v25 = *(uint64_u *)v24;
                        v23 = v23 + 12;
                    } while (v22 != v23);
                }
            }
            a1->f0x7c_32 = v3->f0x7c_32;
            sub_14536cf10(a2->f0x10_32, a1, v4);
        }
    } else {
        v26 = *(ptr_u *)((void *)a1 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 128);
        if (v26 == NULL) {
            v2 = 0;
            a1->f0xa8_8 = v2;
            return;
        }
        a1->f0x10_64 = v26->f0x10_64;
        *(uint128_t *)a1 = *(uint128_t *)v26;
        if ((void *)v26 != a1) {
            v27 = v26->f0x78_32;
            a1->f0x78_32 = v27;
            if (v27 != 0) {
                v28 = (void *)a1 + 24;
                v29 = (void *)v26 + 24;
                v30 = ((int64_t)v27 << 2) + ((int64_t)v27 << 3);
                v31 = 0;
                do {
                    v32 = v29 + v31;
                    v33 = v28 + v31;
                    *(uint32_u *)(v33 + 8) = *(uint32_u *)(v32 + 8);
                    *(uint64_u *)v33 = *(uint64_u *)v32;
                    v31 = v31 + 12;
                } while (v30 != v31);
            }
        }
        v34 = v26->f0x7c_32;
        a1->f0x7c_32 = v34;
    }
    v2 = 1;
    a1->f0xa8_8 = v2;
    return;
}

void sub_1450660f0(struct s_145066400_0 *a1, struct s_1450660f0_1 *a2)
{
    struct s_1450660f0_32 *v1;
    int32_t v2;
    void *v3;
    uint64_t v4, v5, v6;
    uint128_t v7, v8;
    uint128_t local_88;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1450660f0_32 *)a2->f0x0_64;
    v2 = a2->f0x8_32;
    if (__builtin_expect(!!(v2 == (uint32_t)sub_144e05fa0(v1->f0x8_64)), 0)) {
        local_88 = u128(0x3f80000000000000, 0x0);
    } else {
        v3 = (void *)v1->f0x0_64;
        v4 = *(uint64_u *)(v3 + 240);
        if (__builtin_expect(!!(v4 != (uint64_t)sub_144e05fe0), 0)) {
            v5 = ((fn_t)v4)(v1, v2);
            v3 = (void *)v1->f0x0_64;
        } else {
            v5 = sub_144e05fe0(v1, v2);
        }
        v6 = *(uint64_u *)(v3 + 272);
        if (__builtin_expect(!!(v6 != (uint64_t)class_146696f80__vf34), 0)) {
            ((fn_t)v6)(v1, (uint32_t)v5, &local_88);
        } else {
            sub_144f64ac0((void *)v1 + 16, (uint32_t)v5, &local_88);
        }
    }
    v7 = local_88;
    sub_1450661f0(a2->f0x0_64, a2->f0x8_32, &local_48);
    v8 = local_48;
    local_68 = v7;
    local_58 = v8;
    sub_1450662a0(a1, &local_58, &local_68);
    return;
}

void sub_1450661f0(struct s_1450661f0_0 *a1, uint32_t a2, void *a3)
{
    struct s_144e05fa0_0 *v1;
    uint64_t v2, v3;

    v1 = (struct s_144e05fa0_0 *)a1->f0x8_64;
    if (__builtin_expect(!!((uint32_t)sub_144e05fa0(v1) == a2), 0)) {
        *(uint64_u *)a3 = 0;
        *(uint64_u *)(a3 + 8) = 0x3f80000000000000;
        return;
    }
    v2 = *(uint64_u *)(a1->f0x0_64 + 240);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_144e05fe0), 0)) {
        v3 = ((fn_t)v2)(a1, a2);
    } else {
        v3 = sub_144e05fe0(a1, a2);
    }
    sub_145066270(v1, a3, (uint32_t)v3); return;
}

void *sub_145066270(void *a1, void *a2, uint32_t a3)
{
    void *v1;
    uint8_t local_c[4];

    v1 = (void *)sub_144da1090(a1, a3, local_c);
    *(uint128_t *)a2 = *(uint128_t *)v1;
    return v1;
}

uint64_t sub_1450662a0(struct s_145066400_0 *a1, struct s_1450662a0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint128_t local_38;

    v1 = *(uint128_t *)a3;
    v2 = a2->f0xc_32;
    v3 = a2->f0x0_32;
    v4 = a2->f0x4_32;
    v5 = a2->f0x8_32;
    v6 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = v_shuffle32x4(v6, v1, 4, 1, 2, 7);
    v8 = v_shuffle32x4(v6, v1, 0, 5, 2, 7);
    local_38 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 1, 0, 7, 6)), v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle64x2(v1, v6, 1, 2), v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v8, v8, 3, 2, 5, 4), v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v1))))));
    return sub_145066400(a1, &local_38, 0);
}

void sub_145066330(struct s_145066330_0 *a1, struct s_145066330_1 *a2)
{
    uint32_t v1;
    uint128_t v2, v3;
    uint64_t v4, v5;
    void *v6;

    v1 = a1->f0x78_32;
    if (v1 == a2->f0x78_32) {
        v2 = a2->f0x10_64;
        v3 = a1->f0x10_64;
        a1->f0x10_64 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v3, v2, 0, 5, 2, 3), v_shuffle32x4(v2, v3, 0, 5, 2, 3)), v3, v2), 0xc0490fdb), 0x40490fdb00000000);
        if (v1 != 0) {
            v4 = 32;
            v5 = 0;
            do {
                v6 = (void *)a1 + v4;
                *(float_u *)v6 = f32_min_x86(f32_max_x86(f32_max_x86(*(float_u *)v6, *(float_u *)((void *)a2 + v4)), 0.017453292f), 3.1241395f);
                sub_145067ea0(a1);
                v5 = v5 + 1;
                v4 = v4 + 12;
            } while (v5 < a1->f0x78_32);
        }
    }
    return;
}

uint64_t sub_145066400(struct s_145066400_0 *a1, void *a2, uint8_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9, v12, v13, v15, v17, v19, v20, v22, v23, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153,
        v154, v155, v156, v157, v158, v159, v162, v163, v165, v167, v169, v170, v172, v173, v176, v177,
        v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v189, v190, v191, v192, v193, v194,
        v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210,
        v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v225, v226, v227,
        v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243,
        v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259,
        v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275,
        v276, v277, v278, v279, v282, v283, v284, v285, v288, v290, v291, v295, v298, v299, v300, v301,
        v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317,
        v318, v319, v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v330, v331, v332, v333,
        v334, v335, v336, v337, v338, v339, v340, v341, v342, v343, v344, v345, v346, v347, v348, v349;
    uint8_t v8;
    uint64_t v10;
    uint32_t v11, v14, v38, v160, v164, v166, v188, v224, v287, v293;
    void *v16, *v161, *v280, *v281, *v294, *v297;
    uint64_t v18, v21, v168, v171;
    float v24, v25, v174, v175, v286, v289, v292, v296;
    uint8_t local_488[32];
    uint8_t local_468[96];
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[68];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = *(uint128_t *)a2;
    if (a3 != 0) {
        v2 = *(uint128_t *)a1;
        v3 = (uint32_t)v1;
        v4 = v_shuffle32x4(v2 ^ u128(0x8000000080000000, 0x8000000080000000), v2, 0, 1, 2, 7);
        v5 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        v6 = v_shuffle32x4(v5, v4, 0, 5, 2, 7);
        v7 = v_shuffle32x4(v5, v4, 4, 1, 2, 7);
        v1 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_shuffle32x4(v7, v7, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_shuffle64x2(v4, v5, 1, 2), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v6, v6, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v1, v1, 3, 3, 7, 7), v4))));
    }
    sub_144e161e0(a1, local_468);
    v8 = a1->f0x7c_8;
    if (__builtin_expect(!!(v8 != 4), 1)) {
        if (v8 != 0) {
            if ((uint32_t)((uint64_t)v8 - 2) <= 1) {
                v9 = *(uint128_t *)local_468;
                local_128 = v1;
                local_118 = v9;
                v10 = sub_145067f70(a1, &local_128, &local_118, local_208);
                local_1b8 = *(uint128_t *)&local_208[48];
                sub_145067fc0(&local_3d8, &local_1b8);
                v11 = a1->f0x78_32;
                if (__builtin_expect(!!(v11 == 1), 1)) {
                    v12 = a1->f0x20_32;
                    v13 = *(uint128_t *)&local_208[16];
                    if ((v_fcmp_uge32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v13) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        a1->f0x20_f32 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v13), 0.017453292f), 3.1241395f);
                    }
                } else {
                    if (v11 == 0) {
                        return v10;
                    }
                    v14 = *(uint32_u *)&local_208[64];
                    local_3c8 = local_3d8;
                    sub_145068070(a1, &local_3e8, v14, &local_3c8);
                    v15 = *(uint128_t *)&local_208[16];
                    if ((v_fcmp_uge32x4(local_3e8, v15) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v10 = sub_145067ea0(a1);
                        return v10;
                    }
                    v16 = (void *)a1 + 24;
                    v17 = local_3d8;
                    v18 = (uint64_t)v16 + (uint64_t)v14 * 12 + 8;
                    v19 = *(uint32_u *)v18;
                    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
                    v21 = (uint64_t)v16 + (uint64_t)((v14 + 1) % v11) * 12 + 8;
                    v22 = *(uint32_u *)v21;
                    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
                    *(uint128_t *)&local_468[80] = v17;
                    *(uint128_t *)&local_488[16] = v20;
                    v24 = as_f32((uint32_t)v20) + 0.03f;
                    v25 = as_f32((uint32_t)v23) + 0.03f;
                    *(uint128_t *)&local_468[32] = v23;
                    v26 = (uint128_t)as_u32(v24 * v24 * v24);
                    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                    v28 = rcpps(v27);
                    v29 = (uint128_t)as_u32(v25 * v25 * v25);
                    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
                    v31 = rcpps(v30);
                    v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v31, v30, u128(0xbf800000bf800000, 0xbf800000bf800000)), v31, v_fneg32x4(v31)), v_fsub32x4(v17, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v33 = v_fmuladd32x4(v17, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28), v32);
                    v34 = rcpps(v33);
                    v35 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34), v32);
                    *(uint128_t *)&local_468[48] = v35;
                    *(uint128_t *)&local_468[64] = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v35);
                    *(uint64_u *)&local_468[16] = 0x7fffffff7fffffff;
                    *(uint64_u *)&local_468[24] = 0x7fffffff7fffffff;
                    v36 = 0;
                    v37 = u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb);
                    v38 = 3;
                    do {
                        v39 = *(uint128_t *)&local_468[64];
                        v40 = *(uint128_t *)&local_468[32];
                        v41 = *(uint128_t *)&local_468[48];
                        v42 = *(uint128_t *)&local_468[80];
                        v43 = v_fmul32x4(v_fadd32x4(v36, v37), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v44 = v_fmuladd32x4(v39, v43, *(uint128_u *)&local_488[16]);
                        local_308 = v42;
                        local_318 = v44;
                        local_328 = v_fmuladd32x4(v41, v43, v40);
                        sub_1450680e0(local_488, &local_308, &local_318, &local_328);
                        v45 = v_fcmp_olt32x4(*(uint128_t *)local_488, v15);
                        v46 = v_select32x4(v45, v43, v36);
                        v47 = v_select32x4(v45, v37, v43);
                        v48 = *(uint128_t *)&local_488[16];
                        local_338 = v42;
                        v49 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v46, v47));
                        local_348 = v_fmuladd32x4(v39, v49, v48);
                        local_358 = v_fmuladd32x4(v41, v49, v40);
                        sub_1450680e0(local_488, &local_338, &local_348, &local_358);
                        v50 = *(uint128_t *)local_488;
                        local_368 = v42;
                        v51 = v_fcmp_olt32x4(v50, v15);
                        v52 = v_select32x4(v51, v49, v46);
                        v53 = v_select32x4(v51, v47, v49);
                        v54 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v52, v53));
                        local_378 = v_fmuladd32x4(v39, v54, v48);
                        local_388 = v_fmuladd32x4(v41, v54, v40);
                        sub_1450680e0(local_488, &local_368, &local_378, &local_388);
                        v55 = v_fcmp_olt32x4(*(uint128_t *)local_488, v15);
                        v56 = v_select32x4(v55, v54, v52);
                        v57 = v_select32x4(v55, v53, v54);
                        v58 = v_fmul32x4(v_fadd32x4(v56, v57), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v59 = v_fmuladd32x4(v39, v58, *(uint128_u *)&local_488[16]);
                        local_398 = v42;
                        v60 = v_fmuladd32x4(v41, v58, v40);
                        local_3a8 = v59;
                        local_3b8 = v60;
                        sub_1450680e0(local_488, &local_398, &local_3a8, &local_3b8);
                        v61 = *(uint128_t *)local_488;
                        if ((v_fcmp_uge32x4(v_fsub32x4(v15, v61) & *(uint128_u *)&local_468[16], u128(0x3ae4c3883ae4c388, 0x3ae4c3883ae4c388)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                        v62 = v_fcmp_olt32x4(v61, v15);
                        v36 = v_select32x4(v62, v58, v56);
                        v37 = v_select32x4(v62, v57, v58);
                        v38 = v38 - 1;
                    } while (v38 != 0);
                    *(float_u *)v18 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v59), 0.017453292f), 3.1241395f);
                    *(float_u *)v21 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v60), 0.017453292f), 3.1241395f);
                }
                v10 = sub_145067ea0(a1);
                return v10;
            }
            if (v8 != 1) {
                return v8;
            }
            v63 = *(uint128_t *)local_468;
            v64 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
            v65 = v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7));
            v66 = v_fmuladd32x4(v65, v_shuffle32x4(v63, v63, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v63, v63, 2, 0, 5, 7), v64));
            v67 = v_fadd32x4(v66, v66);
            v68 = v_shuffle32x4(v1, v1, 3, 3, 7, 7);
            v69 = v_fadd32x4(v_fmuladd32x4(v68, v67, v63), v_fmuladd32x4(v65, v_shuffle32x4(v67, v67, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v67, v67, 2, 0, 5, 7), v64)));
            v70 = v_fmuladd32x4(v65, v_shuffle32x4(v69, v69, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 7), v64));
            v71 = v_fadd32x4(v70, v70);
            v72 = v_fadd32x4(v_fmuladd32x4(v71, v68, v69), v_fmuladd32x4(v65, v_shuffle32x4(v71, v71, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v71, v71, 2, 0, 5, 7), v64)));
            v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v76 = rsqrtps(v75);
            v77 = v_fmul32x4(v72, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76));
            v78 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
            v81 = rsqrtps(v80);
            v82 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v69);
            v83 = v_shuffle32x4(v_fmul32x4(v82, v77), 0, 0, 1, 2, 7);
            v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
            v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v85, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v86 = u128(0x3f80000000000000, 0x0);
            } else {
                v87 = v72 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v88 = (uint32_t)v87;
                v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
                v90 = v_shuffle32x4(v87, v87, 1, 1, 5, 5);
                v91 = v_shuffle32x4(v87, v87, 2, 2, 6, 6);
                v92 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v85) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v89, v90), v_select32x4(v_fcmp_olt32x4(v89, v91), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v90, v91), 0x3f80000000000000, u128(0x3f800000, 0x0))), v82);
                v93 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v77, v77, 2, 0, 5, 7)), v_shuffle32x4(v92, v92, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v92, v92, 2, 0, 5, 7), v_shuffle32x4(v77, v77, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v85), 0, 1, 2, 4);
                v94 = v_fmul32x4(v93, v93);
                v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                v97 = rsqrtps(v96);
                v86 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v93);
            }
            v98 = (uint32_t)v86;
            v99 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
            v100 = v_shuffle32x4(v99, v1, 0, 5, 2, 7);
            v101 = v_shuffle64x2(v1, v99, 1, 2);
            v102 = v_shuffle32x4(v86, v86, 1, 1, 5, 5);
            v103 = v_fmuladd32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_shuffle32x4(v100, v100, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v86, v86, 3, 3, 7, 7), v1));
            v104 = v_shuffle32x4(v99, v1, 4, 1, 2, 7);
            v105 = v_shuffle32x4(v86, v86, 2, 2, 6, 6);
            v106 = 0;
            v107 = u128(0x8000000080000000, 0x8000000080000000);
            v108 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        } else {
            v69 = *(uint128_t *)local_468;
            v109 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
            v110 = v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7));
            v111 = v_fmuladd32x4(v110, v_shuffle32x4(v69, v69, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 7), v109));
            v112 = v_fadd32x4(v111, v111);
            v113 = v_fadd32x4(v_fmuladd32x4(v112, v_shuffle32x4(v1, v1, 3, 3, 7, 7), v69), v_fmuladd32x4(v110, v_shuffle32x4(v112, v112, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v112, v112, 2, 0, 5, 7), v109)));
            v114 = v_shuffle32x4(v_fmul32x4(v113, v113), 0, 0, 1, 2, 7);
            v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
            v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
            v117 = rsqrtps(v116);
            v118 = v_fmul32x4(v113, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v117, v117), v116), u128(0x3f0000003f000000, 0x3f0000003f000000)), v117, v117));
            v119 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
            v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
            v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
            v122 = rsqrtps(v121);
            v123 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v122, v122), v121), u128(0x3f0000003f000000, 0x3f0000003f000000)), v122, v122), v69);
            v124 = v_shuffle32x4(v_fmul32x4(v123, v118), 0, 0, 1, 2, 7);
            v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
            v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v126, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                v127 = u128(0x3f80000000000000, 0x0);
            } else {
                v128 = v113 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v129 = (uint32_t)v128;
                v130 = v_shuffle32x4(v129, v129, 0, 0, 0, 0);
                v131 = v_shuffle32x4(v128, v128, 1, 1, 5, 5);
                v132 = v_shuffle32x4(v128, v128, 2, 2, 6, 6);
                v133 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v126) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v130, v131), v_select32x4(v_fcmp_olt32x4(v130, v132), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v131, v132), 0x3f80000000000000, u128(0x3f800000, 0x0))), v123);
                v134 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v118, v118, 2, 0, 5, 7)), v_shuffle32x4(v133, v133, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v133, v133, 2, 0, 5, 7), v_shuffle32x4(v118, v118, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v126), 0, 1, 2, 4);
                v135 = v_fmul32x4(v134, v134);
                v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
                v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
                v138 = rsqrtps(v137);
                v127 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v138, v138), v137), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v138, v138), v134);
            }
            v139 = (uint32_t)v127;
            v140 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
            v141 = v_shuffle32x4(v140, v1, 0, 5, 2, 7);
            v101 = v_shuffle64x2(v1, v140, 1, 2);
            v102 = v_shuffle32x4(v127, v127, 1, 1, 5, 5);
            v103 = v_fmuladd32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), v_shuffle32x4(v141, v141, 3, 2, 5, 4), v_fmul32x4(v1, v_shuffle32x4(v127, v127, 3, 3, 7, 7)));
            v104 = v_shuffle32x4(v140, v1, 4, 1, 2, 7);
            v105 = v_shuffle32x4(v127, v127, 2, 2, 6, 6);
            v106 = 0;
            v107 = u128(0x8000000080000000, 0x8000000080000000);
            v108 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        }
        v142 = v_fmuladd32x4(v105, v_shuffle32x4(v104, v104, 1, 0, 7, 6), v_fmuladd32x4(v102, v101, v103));
        v143 = v_shuffle32x4(v_fmul32x4(v142, v69), v106, 0, 1, 2, 7);
        v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
        v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
        v146 = v_shuffle32x4(v142, v142, 3, 3, 7, 7);
        v147 = rcpps(v146);
        v148 = v146 ^ v107;
        v149 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v146, v147, u128(0xbf800000bf800000, 0xbf800000bf800000))), v147, v147), v145);
        v150 = rcpps(v149);
        v151 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v149 & v108);
        v152 = v_select32x4(v151, v_fmuladd32x4(v_fmuladd32x4(v149, v150, u128(0xbf800000bf800000, 0xbf800000bf800000)), v150, v_fneg32x4(v150)), v149);
        v153 = v_fmul32x4(v152, v152);
        v154 = v_fmul32x4(v153, v153);
        v155 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v154, v154), v152), v_fmuladd32x4(v153, v_fmuladd32x4(v153, v_fmuladd32x4(v153, v_fmuladd32x4(v153, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v153, v152), v_fmuladd32x4(v153, v_fmuladd32x4(v153, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v151 & ((v149 & v107) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v152)));
        v156 = v_select32x4(v_fcmp_oeq32x4(v146, v148), v_select32x4(v_fcmp_olt32x4(v106, v145), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v146, v148), v_fadd32x4(v155, v_select32x4(v_fcmp_olt32x4(v145, v106), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v155));
        v157 = u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb);
        v158 = u128(0x40490fdb40490fdb, 0x40490fdb40490fdb);
        v10 = v8;
    } else {
        v159 = *(uint128_t *)local_468;
        local_148 = v1;
        local_138 = v159;
        v10 = sub_145067f70(a1, &local_148, &local_138, local_208);
        local_188 = *(uint128_t *)&local_208[48];
        sub_145067fc0(&local_218, &local_188);
        v160 = a1->f0x78_32;
        v161 = (void *)a1 + 24;
        if (v160 == 1) {
            v162 = a1->f0x20_32;
            v163 = *(uint128_t *)&local_208[16];
            v164 = movemask32x4(v_fcmp_uge32x4(v_shuffle32x4(v162, v162, 0, 0, 0, 0), v163));
            if (v164 == 0 || !(as_f32((uint32_t)v163) > 0.017453292f)) {
                if ((uint8_t)v164 != 0) {
                    v10 = sub_145067ea0(a1);
                } else {
                    a1->f0x20_f32 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v163), 0.017453292f), 3.1241395f);
                    v10 = sub_145067ea0(a1);
                }
            } else {
                v10 = sub_145067ea0(a1);
            }
        } else if (v160 != 0) {
            v165 = local_218;
            v166 = *(uint32_u *)&local_208[64];
            local_3c8 = v165;
            sub_145068070(a1, &local_3e8, v166, &local_3c8);
            v167 = *(uint128_t *)&local_208[16];
            if (__builtin_expect(!!((v_fcmp_uge32x4(local_3e8, v167) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                *(uint128_t *)&local_468[16] = v1;
                v168 = (uint64_t)v161 + (uint64_t)v166 * 12 + 8;
                v169 = *(uint32_u *)v168;
                v170 = v_shuffle32x4(v169, v169, 0, 0, 0, 0);
                v171 = (uint64_t)v161 + (uint64_t)((v166 + 1) % v160) * 12 + 8;
                v172 = *(uint32_u *)v171;
                v173 = v_shuffle32x4(v172, v172, 0, 0, 0, 0);
                *(uint128_t *)&local_488[16] = v170;
                v174 = as_f32((uint32_t)v170) + 0.03f;
                v175 = as_f32((uint32_t)v173) + 0.03f;
                *(uint128_t *)&local_468[32] = v173;
                v176 = (uint128_t)as_u32(v174 * v174 * v174);
                v177 = v_shuffle32x4(v176, v176, 0, 0, 0, 0);
                v178 = rcpps(v177);
                v179 = (uint128_t)as_u32(v175 * v175 * v175);
                v180 = v_shuffle32x4(v179, v179, 0, 0, 0, 0);
                v181 = rcpps(v180);
                v182 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v181, v180, u128(0xbf800000bf800000, 0xbf800000bf800000)), v181, v_fneg32x4(v181)), v_fsub32x4(v165, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v183 = v_fmuladd32x4(v165, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v178, v177, u128(0xbf800000bf800000, 0xbf800000bf800000))), v178, v178), v182);
                v184 = rcpps(v183);
                v185 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v184, v183, u128(0xbf800000bf800000, 0xbf800000bf800000))), v184, v184), v182);
                *(uint128_t *)&local_468[64] = v185;
                *(uint128_t *)&local_468[80] = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v185);
                *(uint64_u *)&local_468[48] = 0x7fffffff7fffffff;
                *(uint64_u *)&local_468[56] = 0x7fffffff7fffffff;
                v186 = u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb);
                v187 = 0;
                v188 = 3;
                do {
                    v189 = *(uint128_t *)&local_468[80];
                    v190 = *(uint128_t *)&local_468[32];
                    v191 = *(uint128_t *)&local_468[64];
                    v192 = v_fmul32x4(v_fadd32x4(v186, v187), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v193 = v_fmuladd32x4(v189, v192, *(uint128_u *)&local_488[16]);
                    local_228 = v165;
                    local_238 = v193;
                    local_248 = v_fmuladd32x4(v191, v192, v190);
                    sub_1450680e0(local_488, &local_228, &local_238, &local_248);
                    v194 = v_fcmp_olt32x4(*(uint128_t *)local_488, v167);
                    v195 = v_select32x4(v194, v192, v187);
                    v196 = v_select32x4(v194, v186, v192);
                    v197 = *(uint128_t *)&local_488[16];
                    local_258 = v165;
                    v198 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v195, v196));
                    local_268 = v_fmuladd32x4(v189, v198, v197);
                    local_278 = v_fmuladd32x4(v191, v198, v190);
                    sub_1450680e0(local_488, &local_258, &local_268, &local_278);
                    v199 = *(uint128_t *)local_488;
                    local_288 = v165;
                    v200 = v_fcmp_olt32x4(v199, v167);
                    v201 = v_select32x4(v200, v198, v195);
                    v202 = v_select32x4(v200, v196, v198);
                    v203 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v201, v202));
                    local_298 = v_fmuladd32x4(v189, v203, v197);
                    local_2a8 = v_fmuladd32x4(v191, v203, v190);
                    sub_1450680e0(local_488, &local_288, &local_298, &local_2a8);
                    v204 = v_fcmp_olt32x4(*(uint128_t *)local_488, v167);
                    v205 = v_select32x4(v204, v203, v201);
                    v206 = v_select32x4(v204, v202, v203);
                    v207 = v_fmul32x4(v_fadd32x4(v205, v206), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v208 = v_fmuladd32x4(v189, v207, *(uint128_u *)&local_488[16]);
                    local_2b8 = v165;
                    v209 = v_fmuladd32x4(v191, v207, v190);
                    local_2c8 = v208;
                    local_2d8 = v209;
                    sub_1450680e0(local_488, &local_2b8, &local_2c8, &local_2d8);
                    v210 = *(uint128_t *)local_488;
                    if ((v_fcmp_uge32x4(v_fsub32x4(v167, v210) & *(uint128_u *)&local_468[48], u128(0x3ae4c3883ae4c388, 0x3ae4c3883ae4c388)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v211 = v_fcmp_olt32x4(v210, v167);
                    v186 = v_select32x4(v211, v206, v207);
                    v187 = v_select32x4(v211, v207, v205);
                    v188 = v188 - 1;
                } while (v188 != 0);
                v1 = *(uint128_t *)&local_468[16];
                *(float_u *)v168 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v208), 0.017453292f), 3.1241395f);
                *(float_u *)v171 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v209), 0.017453292f), 3.1241395f);
                v10 = sub_145067ea0(a1);
            } else {
                v10 = sub_145067ea0(a1);
            }
        }
        v212 = *(uint128_t *)local_468;
        v213 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
        v214 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
        v215 = v_shuffle32x4(v1, v1, 3, 3, 7, 7);
        v216 = v214 ^ u128(0x8000000080000000, 0x8000000080000000);
        v217 = v_fneg32x4(v214);
        v218 = v_fmuladd32x4(v217, v_shuffle32x4(v212, v212, 1, 2, 4, 7), v_fmul32x4(v213, v_shuffle32x4(v212, v212, 2, 0, 5, 7)));
        v219 = v_fadd32x4(v218, v218);
        v220 = v_fadd32x4(v_fmuladd32x4(v215, v219, v212), v_fmuladd32x4(v217, v_shuffle32x4(v219, v219, 1, 2, 4, 7), v_fmul32x4(v213, v_shuffle32x4(v219, v219, 2, 0, 5, 7))));
        if (__builtin_expect(!!(a1->f0x7e_8 != 0), 0)) {
            v221 = *(uint128_t *)local_468;
            *(uint128_t *)&local_468[16] = v1;
            local_168 = v1;
            local_158 = v221;
            sub_145067f70(a1, &local_168, &local_158, local_208);
            v222 = *(uint128_t *)&local_208[48];
            *(uint128_t *)&local_468[32] = v222;
            local_198 = v222;
            sub_145067fc0(&local_178, &local_198);
            v223 = local_178;
            v224 = *(uint32_u *)&local_208[64];
            local_3c8 = v223;
            sub_145068070(a1, &local_f8, v224, &local_3c8);
            v225 = local_f8;
            *(uint128_t *)&local_488[16] = v223;
            local_1a8 = v225;
            local_108 = v223;
            v10 = sub_14249d6e0(a1, local_208, &local_1a8, local_488, &local_3e8, &local_108);
            v226 = v_fmuladd32x4(v216, v_shuffle32x4(v220, v220, 1, 2, 4, 7), v_fmul32x4(v213, v_shuffle32x4(v220, v220, 2, 0, 5, 7)));
            v227 = v_fadd32x4(v226, v226);
            v228 = v_fmuladd32x4(v216, v_shuffle32x4(v227, v227, 1, 2, 4, 7), v_fmuladd32x4(v213, v_shuffle32x4(v227, v227, 2, 0, 5, 7), v_fmuladd32x4(v227, v215, v220)));
            v229 = v_shuffle32x4(v_fmul32x4(v228, v228), 0, 0, 1, 2, 7);
            v230 = v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7));
            v231 = v_fadd32x4(v_shuffle32x4(v230, v230, 0, 2, 4, 6), v_shuffle32x4(v230, v230, 1, 3, 5, 7));
            v232 = rsqrtps(v231);
            v233 = v_shuffle32x4(v_fmul32x4(v220, v220), 0, 0, 1, 2, 7);
            v234 = v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7));
            v235 = v_fmul32x4(v228, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v232, v232), v231), u128(0x3f0000003f000000, 0x3f0000003f000000)), v232, v232));
            v236 = v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7));
            v237 = rsqrtps(v236);
            v238 = v_fmul32x4(v220, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v237, v237), v236), u128(0x3f0000003f000000, 0x3f0000003f000000)), v237, v237));
            v239 = v_shuffle32x4(v_fmul32x4(v238, v235), 0, 0, 1, 2, 7);
            v240 = v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7));
            v241 = v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v241, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v242 = u128(0x3f80000000000000, 0x0);
            } else {
                v243 = v228 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v244 = (uint32_t)v243;
                v245 = v_shuffle32x4(v244, v244, 0, 0, 0, 0);
                v246 = v_shuffle32x4(v243, v243, 1, 1, 5, 5);
                v247 = v_shuffle32x4(v243, v243, 2, 2, 6, 6);
                v248 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v241, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v245, v246), v_select32x4(v_fcmp_olt32x4(v245, v247), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v246, v247), 0x3f80000000000000, u128(0x3f800000, 0x0))), v238);
                v249 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v235, v235, 2, 0, 5, 7)), v_shuffle32x4(v248, v248, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v248, v248, 2, 0, 5, 7), v_shuffle32x4(v235, v235, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v241), 0, 1, 2, 4);
                v250 = v_fmul32x4(v249, v249);
                v251 = v_fadd32x4(v_shuffle32x4(v250, v250, 0, 2, 4, 6), v_shuffle32x4(v250, v250, 1, 3, 5, 7));
                v252 = v_fadd32x4(v_shuffle32x4(v251, v251, 0, 2, 4, 6), v_shuffle32x4(v251, v251, 1, 3, 5, 7));
                v253 = rsqrtps(v252);
                v242 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v253, v253), v252), u128(0x3f0000003f000000, 0x3f0000003f000000)), v253, v253), v249);
            }
            v254 = *(uint128_t *)&local_468[16];
            v255 = (uint32_t)v242;
            v256 = v254 ^ u128(0x8000000080000000, 0x8000000080000000);
            v257 = v_shuffle32x4(v256, v254, 0, 5, 2, 7);
            v258 = v_shuffle32x4(v256, v254, 4, 1, 2, 7);
            v259 = v_fmuladd32x4(v_shuffle32x4(v242, v242, 2, 2, 6, 6), v_shuffle32x4(v258, v258, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v242, v242, 1, 1, 5, 5), v_shuffle64x2(v254, v256, 1, 2), v_fmuladd32x4(v_shuffle32x4(v255, v255, 0, 0, 0, 0), v_shuffle32x4(v257, v257, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v242, v242, 3, 3, 7, 7), v254))));
            v260 = v_shuffle32x4(v259, v259, 3, 3, 7, 7);
            v261 = rcpps(v260);
            v262 = v260 ^ u128(0x8000000080000000, 0x8000000080000000);
            v263 = v_shuffle32x4(v_fmul32x4(v220, v259), 0, 0, 1, 2, 7);
            v264 = v_fadd32x4(v_shuffle32x4(v263, v263, 0, 2, 4, 6), v_shuffle32x4(v263, v263, 1, 3, 5, 7));
            v265 = v_fadd32x4(v_shuffle32x4(v264, v264, 0, 2, 4, 6), v_shuffle32x4(v264, v264, 1, 3, 5, 7));
            v266 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v260, v261, u128(0xbf800000bf800000, 0xbf800000bf800000))), v261, v261), v265);
            v267 = rcpps(v266);
            v268 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v266 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v269 = v_select32x4(v268, v_fmuladd32x4(v_fmuladd32x4(v266, v267, u128(0xbf800000bf800000, 0xbf800000bf800000)), v267, v_fneg32x4(v267)), v266);
            v270 = v_fmul32x4(v269, v269);
            v271 = v_fmul32x4(v270, v270);
            v272 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v271, v271), v269), v_fmuladd32x4(v270, v_fmuladd32x4(v270, v_fmuladd32x4(v270, v_fmuladd32x4(v270, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v270, v269), v_fmuladd32x4(v270, v_fmuladd32x4(v270, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v268 & ((v266 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v269)));
            v273 = v_select32x4(v_fcmp_oeq32x4(v260, v262), v_select32x4(v_fcmp_olt32x4(0, v265), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v260, v262), v_fadd32x4(v272, v_select32x4(v_fcmp_olt32x4(v265, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v272));
            v274 = v_fadd32x4(v273, v273);
            v275 = v_select32x4(v_fcmp_olt32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v274), v_fadd32x4(v274, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)), v_select32x4(v_fcmp_olt32x4(v274, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), v_fadd32x4(v274, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)), v274));
            v276 = v_fcmp_olt32x4(v275, *(uint128_u *)local_488);
            if ((v276 | v_fcmp_olt32x4(local_3e8, v275)) == 0) {
                return v10;
            }
            v277 = rcpps(v225);
            v278 = v_select32x4(v276, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb));
            v279 = *(uint128_t *)&local_468[32];
            v280 = v161 + (uint64_t)v224 * 12;
            v281 = v161 + (uint64_t)((v224 + 1) % a1->f0x78_32) * 12;
            v282 = v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v277, v225, u128(0xbf800000bf800000, 0xbf800000bf800000))), v277, v277), *(uint128_u *)&local_208[16]), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v283 = v_fmul32x4(v282, v279);
            v284 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v282);
            v285 = v_fmul32x4(v282, v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v279));
            if (__builtin_expect(!!(v276 != 0), 0)) {
                v286 = a1->f0x10_f32;
                v287 = 10;
                do {
                    v288 = *(uint128_t *)&local_488[16];
                    v289 = f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v278), as_f32((uint32_t)v284), v286), -3.1415927f), 0.0f);
                    v286 = v289;
                    *(float_u *)v280 = f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v278), as_f32((uint32_t)v285), *(float_u *)v280), -3.1415927f), 0.0f);
                    *(float_u *)v281 = f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v278), as_f32((uint32_t)v283), *(float_u *)v281), -3.1415927f), 0.0f);
                    a1->f0x10_f32 = v289;
                    local_408 = v288;
                    local_2f8 = v282;
                    v10 = sub_14249d7d0(a1, &local_3f8, v224, &local_2f8, &local_408);
                    v290 = local_3f8;
                    if ((v_fcmp_uge32x4(v_fadd32x4(v290, u128(0x3ae4c3883ae4c388, 0x3ae4c3883ae4c388)), v275) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v291 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                    } else {
                        if (__builtin_expect(!!((v_fcmp_uge32x4(v275, v_fadd32x4(v290, u128(0xbae4c388bae4c388, 0xbae4c388bae4c388))) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
                            return v10;
                        }
                        v291 = u128(0xbf000000bf000000, 0xbf000000bf000000);
                    }
                    v278 = v_fmul32x4(v278 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v291);
                    v287 = v287 - 1;
                } while (v287 != 0);
                return v10;
            }
            v292 = a1->f0x14_f32;
            v293 = 10;
            do {
                v294 = v280 + 4;
                v295 = *(uint128_t *)&local_488[16];
                v296 = f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v278), as_f32((uint32_t)v284), v292), 0.0f), 3.1415927f);
                v292 = v296;
                *(float_u *)v294 = f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v278), as_f32((uint32_t)v285), *(float_u *)v294), 0.0f), 3.1415927f);
                v297 = v281 + 4;
                *(float_u *)v297 = f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v278), as_f32((uint32_t)v283), *(float_u *)v297), 0.0f), 3.1415927f);
                a1->f0x14_f32 = v296;
                local_408 = v295;
                local_2e8 = v282;
                v10 = sub_14249d860(a1, &local_3f8, v224, &local_2e8, &local_408);
                v298 = local_3f8;
                if ((v_fcmp_uge32x4(v_fadd32x4(v298, u128(0x3ae4c3883ae4c388, 0x3ae4c3883ae4c388)), v275) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v299 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                } else {
                    if (__builtin_expect(!!((v_fcmp_uge32x4(v275, v_fadd32x4(v298, u128(0xbae4c388bae4c388, 0xbae4c388bae4c388))) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
                        return v10;
                    }
                    v299 = u128(0xbf000000bf000000, 0xbf000000bf000000);
                }
                v278 = v_fmul32x4(v278 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v299);
                v293 = v293 - 1;
            } while (v293 != 0);
            return v10;
        }
        v300 = v_fmuladd32x4(v216, v_shuffle32x4(v220, v220, 1, 2, 4, 7), v_fmul32x4(v213, v_shuffle32x4(v220, v220, 2, 0, 5, 7)));
        v301 = v_fadd32x4(v300, v300);
        v302 = v_fmuladd32x4(v216, v_shuffle32x4(v301, v301, 1, 2, 4, 7), v_fmuladd32x4(v213, v_shuffle32x4(v301, v301, 2, 0, 5, 7), v_fmuladd32x4(v301, v215, v220)));
        v303 = v_shuffle32x4(v_fmul32x4(v302, v302), 0, 0, 1, 2, 7);
        v304 = v_fadd32x4(v_shuffle32x4(v303, v303, 0, 2, 4, 6), v_shuffle32x4(v303, v303, 1, 3, 5, 7));
        v305 = v_fadd32x4(v_shuffle32x4(v304, v304, 0, 2, 4, 6), v_shuffle32x4(v304, v304, 1, 3, 5, 7));
        v306 = rsqrtps(v305);
        v307 = v_fmul32x4(v302, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v306, v306), v305), u128(0x3f0000003f000000, 0x3f0000003f000000)), v306, v306));
        v308 = v_shuffle32x4(v_fmul32x4(v220, v220), 0, 0, 1, 2, 7);
        v309 = v_fadd32x4(v_shuffle32x4(v308, v308, 0, 2, 4, 6), v_shuffle32x4(v308, v308, 1, 3, 5, 7));
        v310 = v_fadd32x4(v_shuffle32x4(v309, v309, 0, 2, 4, 6), v_shuffle32x4(v309, v309, 1, 3, 5, 7));
        v311 = rsqrtps(v310);
        v312 = v_fmul32x4(v220, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v311, v311), v310), u128(0x3f0000003f000000, 0x3f0000003f000000)), v311, v311));
        v313 = v_shuffle32x4(v_fmul32x4(v312, v307), 0, 0, 1, 2, 7);
        v314 = v_fadd32x4(v_shuffle32x4(v313, v313, 0, 2, 4, 6), v_shuffle32x4(v313, v313, 1, 3, 5, 7));
        v315 = v_fadd32x4(v_shuffle32x4(v314, v314, 0, 2, 4, 6), v_shuffle32x4(v314, v314, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v315, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            v316 = u128(0x3f80000000000000, 0x0);
        } else {
            v317 = v302 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v318 = (uint32_t)v317;
            v319 = v_shuffle32x4(v318, v318, 0, 0, 0, 0);
            v320 = v_shuffle32x4(v317, v317, 1, 1, 5, 5);
            v321 = v_shuffle32x4(v317, v317, 2, 2, 6, 6);
            v322 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v315) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v319, v320), v_select32x4(v_fcmp_olt32x4(v319, v321), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v320, v321), 0x3f80000000000000, u128(0x3f800000, 0x0))), v312);
            v323 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v307, v307, 2, 0, 5, 7)), v_shuffle32x4(v322, v322, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v322, v322, 2, 0, 5, 7), v_shuffle32x4(v307, v307, 1, 2, 4, 7))), v_fadd32x4(v315, 0x3f800000), 0, 1, 2, 4);
            v324 = v_fmul32x4(v323, v323);
            v325 = v_fadd32x4(v_shuffle32x4(v324, v324, 0, 2, 4, 6), v_shuffle32x4(v324, v324, 1, 3, 5, 7));
            v326 = v_fadd32x4(v_shuffle32x4(v325, v325, 0, 2, 4, 6), v_shuffle32x4(v325, v325, 1, 3, 5, 7));
            v327 = rsqrtps(v326);
            v316 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v327, v327), v326), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v327, v327), v323);
        }
        v328 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
        v329 = (uint32_t)v316;
        v330 = v_shuffle32x4(v328, v1, 0, 5, 2, 7);
        v331 = v_shuffle32x4(v328, v1, 4, 1, 2, 7);
        v332 = v_fmuladd32x4(v_shuffle32x4(v316, v316, 2, 2, 6, 6), v_shuffle32x4(v331, v331, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v316, v316, 1, 1, 5, 5), v_shuffle64x2(v1, v328, 1, 2), v_fmuladd32x4(v_shuffle32x4(v329, v329, 0, 0, 0, 0), v_shuffle32x4(v330, v330, 3, 2, 5, 4), v_fmul32x4(v1, v_shuffle32x4(v316, v316, 3, 3, 7, 7)))));
        v333 = v_shuffle32x4(v_fmul32x4(v220, v332), 0, 0, 1, 2, 7);
        v334 = v_fadd32x4(v_shuffle32x4(v333, v333, 0, 2, 4, 6), v_shuffle32x4(v333, v333, 1, 3, 5, 7));
        v335 = v_fadd32x4(v_shuffle32x4(v334, v334, 0, 2, 4, 6), v_shuffle32x4(v334, v334, 1, 3, 5, 7));
        v336 = v_shuffle32x4(v332, v332, 3, 3, 7, 7);
        v337 = rcpps(v336);
        v338 = v336 ^ u128(0x8000000080000000, 0x8000000080000000);
        v339 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v336, v337, u128(0xbf800000bf800000, 0xbf800000bf800000))), v337, v337), v335);
        v340 = rcpps(v339);
        v341 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v339 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v342 = v_select32x4(v341, v_fmuladd32x4(v_fmuladd32x4(v339, v340, u128(0xbf800000bf800000, 0xbf800000bf800000)), v340, v_fneg32x4(v340)), v339);
        v343 = v_fmul32x4(v342, v342);
        v344 = v_fmul32x4(v343, v343);
        v345 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v344, v344), v342), v_fmuladd32x4(v343, v_fmuladd32x4(v343, v_fmuladd32x4(v343, v_fmuladd32x4(v343, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v343, v342), v_fmuladd32x4(v343, v_fmuladd32x4(v343, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v341 & ((v339 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v342)));
        v156 = v_select32x4(v_fcmp_oeq32x4(v336, v338), v_select32x4(v_fcmp_olt32x4(0, v335), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v336, v338), v_fadd32x4(v345, v_select32x4(v_fcmp_olt32x4(v335, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v345));
        v157 = u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb);
        v158 = u128(0x40490fdb40490fdb, 0x40490fdb40490fdb);
    }
    v346 = v_fadd32x4(v156, v156);
    v347 = v_select32x4(v_fcmp_olt32x4(v158, v346), v_fadd32x4(v346, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)), v_select32x4(v_fcmp_olt32x4(v346, v157), v_fadd32x4(v346, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)), v346));
    v348 = a1->f0x10_32;
    v349 = a1->f0x14_32;
    a1->f0x10_64 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v_fmin_x86_32x4(v347, v_shuffle32x4(v348, v348, 0, 0, 0, 0)), v_fmax_x86_32x4(v347, v_shuffle32x4(v349, v349, 0, 0, 0, 0)), 0, 4, -1, -1), 0xc0490fdb), 0x40490fdb00000000);
    return v10;
}

uint64_t sub_145067ea0(struct s_145067ea0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v4;
    float v3, v5;

    a1->f0x7f_8 = 255;
    v1 = a1->f0x78_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = ((int64_t)v1 << 2) + ((int64_t)v1 << 3);
    v3 = 3.4028235e38f;
    v4 = 0;
    do {
        v5 = f32_min_x86(v3, *(float_u *)((void *)a1 + v4 + 32));
        v4 = v4 + 12;
        v3 = v5;
    } while (v2 != v4);
    if (v5 != 3.4028235e38f) {
        v2 = sub_145067ef0(v5);
        a1->f0x7f_8 = v2;
    }
    return v2;
}

uint64_t sub_145067ef0(uint128_t a1)
{
    float v1, v3, v4;
    uint128_t v2;

    v1 = as_f32((uint32_t)a1) + -0.01f;
    if (!(v1 > 0.0f)) {
        v2 = 0;
    } else {
        v2 = insert128(a1, as_u32(v1), 0, 32);
    }
    v3 = f32_fma(as_f32((uint32_t)as_u128(cosf(v2))), 0.5f, 0.5f);
    if (!(v3 > 0.0f)) {
        v4 = 0.0f;
    } else {
        v4 = v3;
    }
    if (!(1.0f > v4)) {
        v4 = 1.0f;
    }
    return f32_to_i32_trunc(f32_round_ceil(v4 * 255.0f));
}

int64_t sub_145067f70(struct s_144e16b10_0 *a1, void *a2, void *a3, struct s_144e16b10_3 *a4)
{
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint8_t local_18[24];

    local_28 = 0;
    local_38 = *(uint128_t *)a3;
    local_48 = *(uint128_t *)a2;
    return sub_144e16b10(a1, &local_48, &local_38, a4, &local_28, local_18);
}

void sub_145067fc0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = *(uint128_t *)a2;
    v2 = v_fround_rdn32x4(v_fmul32x4(v1, u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v3 = v_fmuladd32x4(v_fadd32x4(v2, u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fmul32x4(v1, u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)));
    v4 = v_fmul32x4(v3, v3);
    v5 = v_fmuladd32x4(v4, v_fmuladd32x4(v4, v_fmuladd32x4(v4, v_fmuladd32x4(v4, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v6 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v2) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v3), v5, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v5, v3));
    *(uint128_t *)a1 = v_fmul32x4(v6, v6);
    return;
}

void sub_145068070(struct s_145068070_0 *a1, void *a2, uint32_t a3, void *a4)
{
    uint128_t v1, v2, v3;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if (a3 == -1) {
        *(uint64_u *)a2 = 0x3ec90fdb3ec90fdb;
        *(uint64_u *)(a2 + 8) = 0x3ec90fdb3ec90fdb;
    } else {
        v1 = *(uint32_u *)((void *)a1 + (uint64_t)a3 * 12 + 32);
        v2 = *(uint128_t *)a4;
        v3 = *(uint32_u *)((void *)a1 + (uint64_t)((a3 + 1) % a1->f0x78_32) * 12 + 32);
        local_28 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
        local_18 = v2;
        local_38 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        sub_1450680e0(a2, &local_18, &local_28, &local_38);
    }
    return;
}
