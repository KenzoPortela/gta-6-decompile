#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1453744f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/network/network_1406b1d50.h"
#include "americas/src/sub_story/game/audio/audio_1417a1e10.h"
#include "americas/src/sub_story/game/audio/audio_144787dd0.h"
#include "americas/src/sub_story/game/control/control_144cd5f90.h"
#include "americas/src/sub_story/game/peds/peds_144cd6540.h"
#include "americas/src/sub_story/game/task/ai_144f048d0.h"
#include "americas/src/sub_story/game/audio/audio_14504e610.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/network/network_145374c70.h"

void sub_1453744f0(void *a1, struct s_1453744f0_1 *a2, struct s_1453744f0_2 *a3, uint64_t a4)
{
    void *v1, *v4, *v6;
    uint64_t v2, v12, v14, v18;
    uint32_t v3, v10, v17, v19;
    bool v5;
    struct s_1453744f0_32 *v7;
    struct s_1453744f0_33 *v8;
    uint8_t v9, v16;
    int32_t v11;
    struct s_1453744f0_34 *v13;
    struct s_1453744f0_35 *v15;
    uint8_t local_f8[56];
    uint8_t local_c0[100];

    *(ptr_u *)&local_f8[48] = a1;
    v1 = (void *)&g_146723810;
    v2 = 0xffffffffffffffff;
    for (;;) {
        v3 = *(uint32_u *)v1;
        v2 = v2 + 1;
        v4 = v1 + 40;
        v5 = v3 == 0;
        if (v5 || v3 == (uint32_t)a4) {
            break;
        } else {
            v1 = v4;
        }
    }
    if (v5) {
        return;
    }
    if (a2 == NULL) {
        v6 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_f8[48] + 808) + 8);
        v7 = (struct s_1453744f0_32 *)VCALL(v6, 1)(v6);
        a4 = (uint32_t)a4;
    } else {
        v7 = (struct s_1453744f0_32 *)a2->f0x28_64;
    }
    if (v7 == NULL) {
        v8 = NULL;
        v9 = 0;
        v10 = 0xbf800000;
        v7 = NULL;
    } else if (v7->f0x18_8 == 1) {
        v8 = NULL;
        v9 = 0;
        v10 = 0xbf800000;
        v7 = NULL;
    } else if (v7->f0x10_64 == 0) {
        v8 = NULL;
        v9 = 0;
        v10 = 0xbf800000;
        v7 = NULL;
    } else {
        *(uint32_u *)&local_c0[96] = 0;
        sub_145374930(v7, (uint32_t)a4, local_c0, 0, 0);
        v11 = *(uint32_u *)&local_c0[96];
        v9 = v11 > 0;
        if (v11 < 1) {
            v8 = NULL;
            v10 = 0xbf800000;
        } else {
            v12 = (uint64_t)local_f8 + (uint64_t)(uint32_t)(v11 - 1) * 24;
            v8 = *(ptr_u *)(v12 + 56);
            v10 = *(uint32_u *)(v12 + 68);
        }
    }
    a3->f0x410_64 = 0;
    a3->f0x60_32 = 0;
    a3->f0xc8_32 = 0;
    a3->f0x130_32 = 0;
    a3->f0x198_32 = 0;
    a3->f0x200_32 = 0;
    a3->f0x268_32 = 0;
    a3->f0x2d0_32 = 0;
    a3->f0x338_32 = 0;
    a3->f0x3a0_32 = 0;
    a3->f0x408_32 = 0;
    a3->f0x418_32 = 0;
    if (v8 == NULL) {
        return;
    }
    a3->f0x410_64 = (uint64_t)v8;
    if ((uint8_t)sub_1406b2250(v8) == 0) {
        return;
    }
    v13 = (struct s_1453744f0_34 *)sub_145374c70(*(uint64_u *)(a3->f0x410_64 + 48));
    if (v13 == NULL) {
        v14 = 0;
    } else {
        v14 = v13->f0x10_64;
    }
    v15 = *(ptr_u *)&local_f8[48];
    v16 = v9 != 0 ? 0 : (v15->f0x318_64 == 0 ? 0 : (uint32_t)((v15->f0x5ab_8 & 0x40) == 0));
    a3->f0x4ec_8 = v16;
    a3->f0x4e4_32 = v2;
    if (v9 == 0) {
        sub_145146ab0(0, *(uint32_u *)(g_146723ac0 + (v2 << 2)), (void *)a3 + 1048);
        v17 = *(uint32_u *)(v1 + 8);
        sub_144cd7570(*(uint32_u *)(v1 + 4), a3, a3->f0x4ec_8, v14);
        sub_144cd7570(v17, (void *)a3 + 104, a3->f0x4ec_8, v14);
        sub_144cd7570(*(uint32_u *)(v1 + 12), (void *)a3 + 208, a3->f0x4ec_8, v14);
        sub_144cd7570(*(uint32_u *)(v1 + 16), (void *)a3 + 312, a3->f0x4ec_8, v14);
        sub_144cd7570(*(uint32_u *)(v1 + 20), (void *)a3 + 624, a3->f0x4ec_8, v14);
        sub_144cd7570(*(uint32_u *)(v1 + 24), (void *)a3 + 416, a3->f0x4ec_8, v14);
        sub_144cd7570(*(uint32_u *)(v1 + 28), (void *)a3 + 728, a3->f0x4ec_8, v14);
        sub_144cd7570(*(uint32_u *)(v1 + 32), (void *)a3 + 520, a3->f0x4ec_8, v14);
        sub_144cd7570(*(uint32_u *)(v1 + 36), (void *)a3 + 832, a3->f0x4ec_8, v14);
        v7 = NULL;
        v18 = 1072;
    } else {
        a3->f0x418_32 = v10;
        v19 = *(uint32_u *)(v1 + 8);
        sub_145374930(v7, *(uint32_u *)(v1 + 4), a3, v16, v14);
        sub_145374930(v7, v19, (void *)a3 + 104, a3->f0x4ec_8, v14);
        sub_145374930(v7, *(uint32_u *)(v1 + 12), (void *)a3 + 208, a3->f0x4ec_8, v14);
        sub_145374930(v7, *(uint32_u *)(v1 + 16), (void *)a3 + 312, a3->f0x4ec_8, v14);
        sub_145374930(v7, *(uint32_u *)(v1 + 20), (void *)a3 + 624, a3->f0x4ec_8, v14);
        sub_145374930(v7, *(uint32_u *)(v1 + 24), (void *)a3 + 416, a3->f0x4ec_8, v14);
        sub_145374930(v7, *(uint32_u *)(v1 + 28), (void *)a3 + 728, a3->f0x4ec_8, v14);
        sub_145374930(v7, *(uint32_u *)(v1 + 32), (void *)a3 + 520, a3->f0x4ec_8, v14);
        sub_145374930(v7, *(uint32_u *)(v1 + 36), (void *)a3 + 832, a3->f0x4ec_8, v14);
        v18 = 1080;
    }
    *(ptr_u *)((void *)a3 + v18) = v7;
    return;
}

void sub_145374930(void *a1, uint32_t a2, struct s_1453749c0_0 *a3, uint8_t a4, uint64_t a5)
{
    uint64_t v1;
    uint8_t local_c0[144];

    v1 = a5;
    *(ptr_u *)local_c0 = a1;
    *(uint64_u *)&local_c0[16] = 8;
    *(uint32_u *)&local_c0[112] = 0;
    *(uint16_u *)&local_c0[116] = 0;
    *(uint64_u *)&local_c0[120] = 0;
    *(uint128_u *)&local_c0[88] = 0;
    *(uint32_u *)&local_c0[104] = 0;
    *(uint32_u *)&local_c0[128] = 0xffffffff;
    *(uint64_u *)&local_c0[136] = 0;
    sub_14504e940(local_c0, 1, 26, a2);
    sub_1453749e0(local_c0, a3, a4, v1);
    sub_1453749c0(a3); return;
}

void sub_1453749c0(struct s_1453749c0_0 *a1)
{
    int32_t v1;

    v1 = a1->f0x60_32;
    if (v1 == 0) {
        return;
    }
    qsort(a1, (int64_t)v1, 24, sub_144cd77c0); return;
}

void sub_1453749e0(struct s_1453749e0_0 *a1, struct s_1453749e0_1 *a2, uint8_t a3, uint64_t a4)
{
    struct s_1453749e0_32 *v1;
    struct s_1453749e0_33 *v2, *v5;
    struct s_1453749e0_34 *v3;
    uint64_t v4;
    float v6, v8, v9, v12, v14, v16, v17, v18, v19, v20, v22, v23;
    uint32_t v7, v26;
    bool v10, v11, v13, v24;
    uint128_t v15, v21;
    int32_t v25;
    void *v27;

    if (__builtin_expect(!!(a1->f0x9d_8 != 0), 0)) {
        return;
    }
    for (;;) {
        v1 = (struct s_1453749e0_32 *)sub_144f048d0(*(uint64_u *)a1->f0x60_64, a1->f0x68_32);
        v2 = (struct s_1453749e0_33 *)v1->f0x18_64;
        v3 = (struct s_1453749e0_34 *)sub_145374c70(v2->f0x30_64);
        if (v3 != NULL) {
            v4 = v3->f0x10_64;
            if (v4 != a4 && a4 != 0 && v4 != 0) goto L_b13;
        }
        v5 = (struct s_1453749e0_33 *)v1->f0x18_64;
        v6 = v1->f0x8_f32;
        v8 = v5->f0x48_f32;
        v7 = v1->f0x10_32;
        v9 = v5->f0x4c_f32;
        v10 = !(v9 >= v8);
        if (__builtin_expect(!!(0.0f > v1->f0xc_f32 || v10), 0)) {
            v11 = !(v8 > v6);
            if (!(v8 > v6)) {
                if (!v10 && !(v8 > v9)) {
                    if (v6 >= v8 && v9 >= v6) {
                        v12 = v9 - v8;
                        v13 = f32_unordered(v12, 0.0f);
                        if (f32_lessgreater(v12, 0.0f)) {
                            v14 = (v6 - v8) / v12;
                            goto L_b11;
                        }
                        if (v13) {
                            v14 = (v6 - v8) / v12;
                            goto L_b11;
                        }
                    }
                    v15 = (uint128_t)as_u32(v6);
                    v16 = 0.5f * (v8 + 1.0f + v9);
                    v14 = as_f32((uint32_t)(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < v16), 0, 32) & 0x3f800000));
                    goto L_b11;
                }
            }
            if (v8 > v9) {
                v17 = v9 + 1.0f;
                if (!(v9 > v6)) {
                    v18 = v6;
                } else {
                    v18 = v6 + 1.0f;
                }
            } else {
                v18 = v6;
                v17 = v9;
            }
            if (v18 >= v8 && v17 >= v18) {
                v19 = v17 - v8;
                if (__builtin_expect(!!(v19 != 0.0f), 0)) {
                    v14 = (v18 - v8) / v19;
                    goto L_b11;
                }
            }
            if (__builtin_expect(!!(v10), 1)) {
                v20 = v8;
            } else {
                v20 = v8 + 1.0f;
            }
            if (v10) {
                v21 = (uint128_t)as_u32(v6);
            } else {
                v21 = (uint128_t)as_u32(v6 + 1.0f);
            }
            if (v11) {
                v21 = (uint128_t)as_u32(v6);
                v22 = (v20 + v9) * 0.5f;
            } else {
                v22 = (v20 + v9) * 0.5f;
            }
            v14 = as_f32((uint32_t)(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) < v22), 0, 32) & 0x3f800000));
        } else {
            v23 = v9 - v8;
            v24 = v8 > v6;
            if (v24 || ((uint8_t)v_fcmp_une32x4((uint128_t)as_u32(v23), 0) & (uint8_t)v_fcmp_uge32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v6)) & 1) == 0) {
                if (v24) {
                    v14 = 0.0f;
                } else {
                    v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < v6), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v23 == 0.0f), 0x3f800000, (uint128_t)as_u32((v6 - v8) / v23))));
                }
            } else {
                v14 = (v6 - v8) / v23;
            }
        }
    L_b11:
        v25 = a2->f0x60_32;
        v26 = v1->f0x0_32;
        a2->f0x60_32 = v25 + 1;
        v27 = (void *)a2 + (int64_t)v25 * 24;
        *(ptr_u *)v27 = v2;
        *(uint32_u *)(v27 + 8) = v7;
        *(float_u *)(v27 + 12) = v14;
        *(uint32_u *)(v27 + 16) = v26;
        if (a3 != 0 || a2->f0x60_32 == 4) break;
    L_b13:
        sub_14504e820(a1);
        if (a1->f0x9d_8 == 1) break;
    }
    return;
}
