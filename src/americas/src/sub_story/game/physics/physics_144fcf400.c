#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/system/system_14006aa70.h"
#include "americas/src/sub_story/game/system/system_14006bd80.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/peds/peds_1400f12f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/system/system_14011d0a0.h"
#include "americas/src/sub_story/game/audio/audio_14011d0d0.h"
#include "americas/src/sub_story/game/peds/peds_14011d520.h"
#include "americas/src/sub_story/game/peds/peds_14011d540.h"
#include "americas/src/sub_story/game/system/system_14011d5b0.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/audio/audio_14011d940.h"
#include "americas/src/sub_story/game/system/system_14011de40.h"
#include "americas/src/sub_story/game/system/system_14011de60.h"
#include "americas/src/sub_story/game/system/system_14011e030.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/renderer/renderer_1415dd3a0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/streaming/streaming_1423577f0.h"
#include "americas/src/sub_story/game/physics/physics_143d40270.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99c30.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144fcff50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fcffa0.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/peds/peds_144fe3520.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/renderer/renderer_14517b210.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144fcf400(struct s_144fcf400_0 *a1)
{
    void *v1, *v10, *v14, *v17;
    struct s_144fcf400_33 *v2;
    uint64_t v3, v9, v11, v12, v13, v18, v19;
    uint128_t v4, v5, v16, v28, v29, v30, v31, v32;
    uint8_t v6, v22, v25;
    struct s_144ec2da0_0 *v7;
    uint32_t v8, v15, v27;
    struct s_144fcf400_35 *v20;
    struct s_144fcf400_36 *v21;
    bool v23, v24;
    struct s_144fcf400_37 *v26;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint32_t local_b8;

    sub_144fcfcd0(a1);
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_144fcf400_33 *)sub_145162130(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return;
    }
    local_c8 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_c8, &local_d8);
    v3 = *(uint64_u *)(*(uint64_u *)v1 + 312);
    if (v3 != (uint64_t)class_1462e6510__vf39) {
        ((fn_t)v3)(v1, &local_f8);
    } else {
        class_1462e6510__vf39((struct class_1462e6510 *)v1, &local_f8);
    }
    v4 = local_f8;
    v5 = local_d8;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v5) & v_fcmp_ole32x4(v5, v_fadd32x4(v4, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) {
        v6 = 0;
    } else {
        v7 = (struct s_144ec2da0_0 *)sub_144ec2d10(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v7 == NULL) {
            v6 = 0;
        } else {
            sub_144fcf970(v7, &local_b8);
            v6 = 0.0f != as_f32(local_b8);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((a1->f0x62_8 & 0x10) != 0) {
        v8 = a1->f0x6c_32;
        if (v8 == 0) {
            v9 = 0;
        } else {
            v10 = (void *)a1->f0x70_64;
            v11 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 5);
            v12 = 0;
            v13 = __clobbered_r8;
            v9 = 0;
            do {
                v14 = v10 + v12;
                if ((*(uint8_t *)(v14 + 37) & 0x40) != 0) {
                    v13 = (v13 & 0xffffffffffffff00) | *(uint8_t *)(v14 + 36);
                    v9 = v9 | ((uint64_t)1 << (v13 & 0x3f));
                }
                v12 = v12 + 40;
            } while (v11 != v12);
        }
    } else {
        v9 = 0;
    }
    if (v2->f0x2c_32 == 0) {
        sub_144fcfa70(a1);
        return;
    }
    sub_1451fccf0(&local_e8);
    v15 = v2->f0x2c_32;
    if (v15 == 0) {
        sub_144fcfa70(a1);
        return;
    }
    v16 = local_e8;
    v17 = (void *)v2->f0x30_64;
    v18 = (uint64_t)v15 << 3;
    v19 = 0;
    do {
        v20 = *(ptr_u *)(v17 + v19);
        v21 = (struct s_144fcf400_36 *)v20->f0xe0_64;
        v22 = v21->f0xa0_32;
        v23 = (v22 & 0x40) == 0;
        v24 = (((uint64_t)1 << (v22 & 0x3f)) & v9) != 0;
        if ((((v20->f0xf8_8 & 4) >> 2) | v6) != 0 || (v23 & v24) != 0) {
            sub_144fcf720(v20, &local_b8);
            v21 = (struct s_144fcf400_36 *)v20->f0xe0_64;
        }
        v21->f0x122_8 = v21->f0x122_8 & 0xfd;
        if (*(uint8_t *)&g_149fd62ef != 1) goto continue_b23;
        v25 = v20->f0x30_8;
        v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v25 << 3));
        v27 = (uint32_t)(((uint64_t)v20 - v26->f0x0_64) / v26->f0x8_32) << 2;
        if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v25 << 4)) + ((uint64_t)(v27 >> 5) << 2)) >> (v27 & 0x1f)) & 1) || (~v21->f0x124_32 & 0xffe00) == 0) goto continue_b23;
        v28 = v21->f0x20_32;
        v29 = v21->f0x24_32;
        v30 = v21->f0x28_32;
        v31 = v_shuffle32x4(v_fmul32x4(v16, v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)((void *)v20 + 96), v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)((void *)v20 + 80), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)((void *)v20 + 64))))), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_14011d5f0(v21);
            v21->f0x122_8 = v21->f0x122_8 | 2;
        }
    continue_b23:
        v19 = v19 + 8;
    } while (v18 != v19);
    sub_144fcfa70(a1);
    return;
}

uint64_t sub_144fcf720(struct s_144fcf720_0 *a1, void *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7;
    v256_t v2;
    uint64_t v8, v9, v10;
    uint8_t local_68;
    uint8_t local_58[64];

    sub_144fcf820(a1, a2, 0);
    v1 = *(uint128_t *)(a2 + 48);
    v2 = *(v256_u *)((void *)a1 + 96);
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(v256_u *)local_58 = *(v256_u *)((void *)a1 + 64);
    v4 = *(uint128_t *)a2;
    *(v256_u *)&local_58[32] = v2;
    v5 = *(uint128_t *)(a2 + 32);
    *(uint128_t *)local_58 = v4;
    v6 = *(uint128_t *)(a2 + 16);
    v7 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v1));
    v8 = v_truncsats32to16x4(v_ftosi_rtz32x4(v7));
    *(uint128_t *)&local_58[48] = v_shuffle32x4(v_shuffle32x4(v1, v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), v1), 4, 5, 2, 3), ((uint128_t)v8 << 64) | v8, 0, 1, 2, 4);
    *(uint128_t *)&local_58[16] = v_shuffle32x4(v6, *(uint128_u *)&local_58[16], 0, 1, 2, 7);
    *(uint128_t *)&local_58[32] = v_shuffle32x4(v5, *(uint128_u *)&local_58[32], 0, 1, 2, 7);
    v9 = *(uint64_u *)(a1->f0x0_64 + 368);
    if (v9 != (uint64_t)sub_14011d0a0) {
        v10 = ((fn_t)v9)(a1, local_58, 0, 1, 0);
    } else {
        local_68 = 0;
        ((uint128_t (*)(FD_ANYARGS))sub_14011d0a0)(a1, local_58, 0, 0,   &v10);
    }
    return v10;
}

void sub_144fcf820(struct s_144fcf820_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1;
    uint128_t v2, v4, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22;
    struct s_144fcf820_32 *v3, *v19;
    void *v7, *v18;
    struct s_14011d0d0_1 *v8;

    v1 = *(uint32_u *)(a1->f0xe0_64 + 272);
    if (v1 != 0) {
        if ((uint32_t)sub_14011d0d0(a2, a1->f0xe8_64, v1, 1, a3) != -1) {
            v2 = *(uint128_t *)a2;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) != 0) {
                v3 = (struct s_144fcf820_32 *)a1->f0xe0_64;
                v4 = v3->f0x0_32;
                v5 = v3->f0x4_32;
                v6 = v3->f0x8_32;
                v7 = a2 + 48;
                *(uint128_t *)v7 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(a2 + 32), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(a2 + 16), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v2, *(uint128_u *)v7)));
                return;
            }
        }
    }
    v8 = (struct s_14011d0d0_1 *)a1->f0xe8_64;
    v9 = *(uint128_t *)((void *)v8 + 80);
    v10 = *(uint128_t *)((void *)v8 + 96);
    v11 = *(uint128_t *)((void *)v8 + 112);
    v12 = v_fadd32x4(v_shuffle32x4(v9, v_shuffle32x4(v10, v9, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v14 = v_fmul32x4(v12, v9);
    v15 = v_fmul32x4(v12, v10);
    v16 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v11);
    v17 = v_fmul32x4(v12, *(uint128_u *)((void *)v8 + 64));
    *(uint128_t *)a2 = v17;
    *(uint128_t *)(a2 + 16) = v14;
    *(uint128_t *)(a2 + 32) = v15;
    v18 = a2 + 48;
    *(uint128_t *)v18 = v16;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v17, 0)) & 7) == 0) {
        return;
    }
    v19 = (struct s_144fcf820_32 *)a1->f0xe0_64;
    v20 = v19->f0x10_32;
    v21 = v19->f0x14_32;
    v22 = v19->f0x18_32;
    *(uint128_t *)v18 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v15, v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v14, v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v17, v16)));
    return;
}

void sub_144fcf970(struct s_144ec2da0_0 *a1, struct s_144fcf970_1 *a2)
{
    a2->f0x4_32 = 0;
    a2->f0x0_32 = (uint32_t)sub_144fe3410(a1);
    a2->f0x8_32 = (uint32_t)sub_144fcfa10(a1);
    a2->f0xc_32 = (uint32_t)sub_144ec2d60(a1);
    a2->f0x10_32 = (uint32_t)sub_144ec2f00(a1);
    a2->f0x14_8 = (uint8_t)sub_144fcf9d0(a1);
    return;
}

int8_t sub_144fcf9d0(struct s_144ec2da0_0 *a1)
{
    bool v1;
    uint8_t local_10[8];

    sub_144ec2da0(a1, local_10, 0x281e61a500000000);
    v1 = as_f32((uint32_t)sub_144ec2d90(*(uint32_u *)local_10, *(uint32_u *)&local_10[4])) > 0.0f;
    return v1;
}

float sub_144fcfa10(struct s_144fcfa10_0 *a1)
{
    uint128_t v1, v3;
    uint64_t v2;
    uint8_t local_30[8];

    sub_144ec2da0(a1, local_30, 0xcf46bc1a00000000);
    v1 = sub_144ec2d90(*(uint32_u *)local_30, *(uint32_u *)&local_30[4]);
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(*(uint32_u *)(v2 + 156), *(uint8_t *)(v2 + 250),   &v3);
    return as_f32((uint32_t)v3) * as_f32((uint32_t)v1);
}

void sub_144fcfa70(struct s_144fcfa70_0 *a1)
{
    uint64_t rbp;
    uint64_t rbx;
    uint64_t v1, v10, v11, v12;
    uint8_t v2, v8, v9, v13, v14, v16, v30, v31;
    uint32_t v3, v5, v7, v15, v17, v29;
    struct s_144fcfa70_32 *v4;
    int8_t v6, v24;
    uint128_t v18, v19;
    void *v20, *v21, *v23, *v25;
    struct s_144fcfa70_33 *v22;
    struct s_144fcfa70_34 *v26;
    struct s_144fcfa70_35 *v27;
    struct s_144fcfa70_36 *v28;
    uint8_t local_98[56];

    if (*(uint8_t *)&g_14763b808 != 1) {
        return;
    }
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint8_t *)(v1 + 250);
    if (v2 > 14 || !(((uint32_t)0x718d >> ((uint32_t)v2 & 0x1f)) & 1)) {
        return;
    }
    if ((uint8_t)(v2 - 12) < 3) {
        return;
    }
    v3 = *(uint32_u *)(v1 + 156);
    v4 = (struct s_144fcfa70_32 *)sub_145162130(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x2c_32;
    if (v5 == 0) {
        return;
    }
    v6 = a1->f0x62_8;
    v7 = (rbx & 0xffffffffffffff00) | (uint8_t)v6;
    v8 = a1->f0x63_8;
    v9 = v8;
    if ((v8 & 1) != 0) {
        v10 = 0;
    } else {
        if (v6 < 0) {
            v11 = v7;
            if (*(uint64_u *)&g_14ab760c8 != v1) {
                v12 = sub_14511b840(*(uint8_t *)(v1 + 48), v3, 41, 0);
                v13 = a1->f0x62_8;
                if ((uint8_t)v12 != 0) {
                    v14 = v13 | 0x80;
                    a1->f0x62_8 = v14;
                    v15 = (v11 & 0xffffffffffffff00) | v14;
                    v10 = 0;
                    goto L_b23;
                }
                v11 = (v11 & 0xffffffffffffff00) | v13;
            }
            v16 = (uint8_t)v11 & 0x7f;
            rbp = (v11 & 0xffffffffffffff00) | v16;
            a1->f0x62_8 = v16;
            v17 = v4->f0x2c_32;
            if (v17 == 0) {
                v18 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v19 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                goto L_b15;
            }
            v20 = (void *)v4->f0x30_64;
            v21 = v20 + ((uint64_t)v17 << 3);
        } else {
            v20 = (void *)v4->f0x30_64;
            v21 = v20 + ((uint64_t)v5 << 3);
        }
        v18 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v19 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v22 = *(ptr_u *)v20;
            v23 = (void *)v22->f0xe0_64;
            if (*(int8_t *)(v23 + 152) >= 0 && (*(uint8_t *)(v23 + 240) & 8) == 0) {
                class_14646fe50__vf71((struct class_14646fe50 *)v22, local_98);
                v18 = v_fmin_x86_32x4(*(uint128_t *)local_98, v18);
                v19 = v_fmax_x86_32x4(*(uint128_t *)&local_98[16], v19);
            }
            v20 = v20 + 8;
        } while (v20 != v21);
    L_b15:
        sub_14011d520(local_98);
        *(uint128_t *)&local_98[16] = v18;
        *(uint128_t *)&local_98[32] = v19;
        *(ptr_u *)local_98 = (void *)sub_143d40270;
        *(ptr_u *)&local_98[48] = a1;
        sub_14011d540(local_98);
        v24 = a1->f0x62_8;
        v15 = (rbp & 0xffffffffffffff00) | (uint8_t)v24;
        if (v24 < 0) {
            v25 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
            v26 = (struct s_144fcfa70_34 *)sub_144eb3750(*(uint32_u *)(v25 + 156));
            if (v26 != NULL) {
                v27 = (struct s_144fcfa70_35 *)sub_144da6540(v26->f0x9c_32);
                if (v27 != NULL) {
                    v28 = (struct s_144fcfa70_36 *)v27->f0x10a0_64;
                    if (v28 != NULL) {
                        v29 = v28->f0x3b58_32;
                        v30 = ((v29 & 0xa000) != 0) << 7;
                        v31 = (v24 & 0x7f) | (uint8_t)((v29 >> 14) & 1 ? 0 : (uint32_t)v30);
                        a1->f0x62_8 = v31;
                        v15 = (rbp & 0xffffffffffffff00) | v31;
                        v10 = (uint32_t)(uint16_t)v29 >> 15;
                        goto L_b17;
                    }
                }
            }
            v10 = (uint32_t)sub_14517b680(v25);
            goto L_b23;
        }
        v10 = 0;
    L_b17:
        if ((int8_t)v15 >= 0) {
            if (v6 > -1) {
                return;
            }
        }
    L_b23:
        v9 = a1->f0x63_8;
        v7 = v15;
    }
    if ((v9 & 1) != 0 || (int8_t)v7 <= -1) {
        sub_14011d940(a1, v10);
    } else {
        sub_14011de60(a1->f0x7c_32, a1->f0x80_64);
    }
    return;
}

void sub_144fcfcd0(struct s_144fcfcd0_0 *a1)
{
    uint32_t v1, v5, v19;
    struct s_144fcfcd0_32 *v2;
    void *v3, *v6, *v10, *v18;
    struct s_144fcfcd0_33 *v4;
    uint64_t v7, v8, v16;
    struct s_14011d5b0_0 *v9;
    struct s_144fcfcd0_34 *v11;
    float v12, v13, v14;
    uint128_t v15;
    uint8_t v17, v21;
    struct s_144fcfcd0_35 *v20;
    int8_t v22;
    uint8_t local_e0[104];

    v1 = a1->f0x6c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_144fcfcd0_32 *)a1->f0x70_64;
    v3 = (void *)v2 + (uint64_t)v1 * 40;
    do {
        v4 = (struct s_144fcfcd0_33 *)v2->f0x8_64;
        v5 = v4->f0x54_32;
        if (v5 == 0) goto continue_b3;
        v6 = (void *)v4->f0x58_64;
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        for (;;) {
            v9 = (struct s_14011d5b0_0 *)sub_144fcff50(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
            if (v9 == NULL) goto continue_b7;
            v10 = v6 + v8;
            v11 = (struct s_144fcfcd0_34 *)sub_14011d5b0(v9, *(uint32_u *)v10);
            if (v11 == NULL) goto continue_b7;
            v12 = v11->f0x8_f32;
            v13 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v12 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32)));
            v14 = v11->f0x14_f32;
            if (v13 == v14) goto continue_b7;
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v10 + 4),   &v15);
            if (!(v13 >= as_f32((uint32_t)v15))) goto continue_b7;
            if ((uint8_t)sub_144fcffa0(v11) == 0) {
                v16 = (v7 & 0xffffffffffffff00) | 1;
                break;
            }
        continue_b7:
            v8 = v8 + 8;
            if (v7 == v8) {
                v16 = 0;
                break;
            }
        }
        if ((a1->f0x63_8 & 0x10) != 0) {
            v17 = a1->f0x61_8;
            if ((uint8_t)sub_14006bd80(a1->f0x8_64, v17) == 0) {
                if ((v2->f0x26_8 & 2) != 0) {
                    if ((v17 & 0x10) == 0) goto L_b19;
                } else if ((uint8_t)v16 == 0 && (v17 & 0x10) == 0) goto L_b19;
                v18 = (void *)a1 + 200;
                sub_140004b40(v18);
                v19 = (uint32_t)f32_to_i64_trunc(*(float_u *)&g_14763b884 * 1000.0f) + *(uint32_u *)&g_14abbef40;
                v20 = (struct s_144fcfcd0_35 *)sub_14011de40(a1->f0x14_32, a1->f0x18_64, 0x890e20e3);
                if (v20 == NULL) {
                    v20 = (struct s_144fcfcd0_35 *)sub_14011e030((void *)a1 + 16);
                    v20->f0x74_32 = 0x890e20e3;
                }
                v20->f0x70_32 = v19;
                a1->f0x61_8 = a1->f0x61_8 & 0x7f;
                sub_144d9dab0(v18);
            }
        }
    L_b19:
        v21 = v2->f0x25_8 & 0xf;
        v2->f0x26_8 = (v2->f0x26_8 & 0xfd) | (uint8_t)(v16 << 1);
        v22 = a1->f0x61_8;
        if (v21 != 9) {
            if ((uint8_t)sub_144ec39f0(a1, v2->f0x24_8) != 0) goto continue_b3;
        }
        *(uint128_u *)&local_e0[80] = 0;
        *(uint64_u *)&local_e0[96] = 0;
        sub_14006c4f0(a1, v2->f0x8_64 + 16, 9, (v22 > -1) & (uint8_t)v16, 0, 0, 0, 0, local_e0, 0);
    continue_b3:
        v2 = (void *)v2 + 40;
    } while (v2 != v3);
    return;
}
