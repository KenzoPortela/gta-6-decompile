#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f8a60.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/physics/physics_140be6a90.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/audio/audio_1458f9540.h"
#include "americas/src/sub_story/game/audio/audio_1459d35f0.h"

void sub_1458f8a60(struct s_1458f8a60_0 *a1)
{
    a1->f0x1d8_8 = 0;
    sub_1458f8b40(a1);
    sub_1458f8a90(a1); return;
}

void sub_1458f8a90(struct s_1458f8a90_0 *a1)
{
    uint128_t v1;
    void *v2;

    v1 = sub_1458f8ae0((uint16_t)*(uint32_u *)(a1->f0x20_64 + 200));
    v2 = (void *)a1->f0x0_64;
    a1->f0x188_f32 = f32_min_x86(as_f32((uint32_t)v1), as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 4))(v2)) * 0.75f);
    return;
}

float sub_1458f8ae0(uint16_t a1)
{
    uint32_t v1;

    if ((a1 >> 12) & 1) {
        return 1.0f;
    }
    if ((a1 >> 11) & 1) {
        return 0.5f;
    }
    if ((a1 >> 10) & 1) {
        return 0.33f;
    }
    if ((a1 >> 9) & 1) {
        return 0.25f;
    }
    if ((a1 >> 8) & 1) {
        return 0.125f;
    }
    if ((int8_t)a1 > -1) {
        v1 = 0;
    } else {
        v1 = 0x3d800000;
    }
    return as_f32(v1);
}

void sub_1458f8b40(struct s_1458f8b40_0 *a1)
{
    struct s_1458f8b40_32 *v1, *v11, *v19, *v27, *v35, *v36;
    uint8_t v2;
    struct s_1458f8b40_33 *v3;
    int32_t v4, v5, v13, v14, v21, v22, v29, v30;
    uint64_t v6, v7, v15, v16, v23, v24, v31, v32;
    void *v8;
    int64_t v9, v10, v17, v18, v25, v26, v33, v34;
    struct s_1458f8b40_34 *v12;
    struct s_1458f8b40_35 *v20;
    struct s_1458f8b40_36 *v28;
    struct s_1458f8b40_38 *v37;
    uint8_t local_70[52];

    v1 = (struct s_1458f8b40_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        a1->f0x1c3_8 = 0;
        v2 = 0;
    } else {
        *(uint64_u *)local_70 = v1->f0x40_64;
        *(uint64_u *)&local_70[8] = 0xffffffff;
        *(uint64_u *)&local_70[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_70[24] = 0;
        *(uint64_u *)&local_70[32] = 0x3f80000000000000;
        *(uint32_u *)&local_70[40] = 0xfe8e637;
        sub_144dd6e40(local_70);
        v3 = *(ptr_u *)local_70;
        v4 = *(uint32_u *)&local_70[8];
        v5 = v3->f0x1c_32 & 0x7fffffff;
        if (((v4 >= *(int32_u *)&local_70[16]) & (v4 < v5)) != 0) {
            v6 = v3->f0x20_64;
            if (v6 != 1) {
                v7 = v6 + (uint64_t)v3;
                v8 = (void *)(v7 + 32);
                if (v7 != -32) {
                    v9 = (int32_t)(v4 + *(uint32_u *)&local_70[12]);
                    v10 = v9 / (uint32_t)v5;
                    if ((int32_t)v10 != v10) __trap("de");
                    a1->f0x198_32 = *(uint32_u *)(v8 + (uint64_t)(uint32_t)(v9 % (uint32_t)v5) * 80 + 72);
                }
            }
        }
        v11 = (struct s_1458f8b40_32 *)a1->f0x0_64;
        if (v11 == NULL) {
            a1->f0x1c3_8 = 0;
            v2 = 0;
        } else {
            *(uint64_u *)local_70 = v11->f0x40_64;
            *(uint64_u *)&local_70[8] = 0xffffffff;
            *(uint64_u *)&local_70[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_70[24] = 0;
            *(uint64_u *)&local_70[32] = 0x3f80000000000000;
            *(uint32_u *)&local_70[40] = 0x3041127b;
            sub_144dd6e40(local_70);
            v12 = *(ptr_u *)local_70;
            v13 = *(uint32_u *)&local_70[8];
            v14 = v12->f0x1c_32 & 0x7fffffff;
            if (__builtin_expect(!!(((v13 >= *(int32_u *)&local_70[16]) & (v13 < v14)) != 0), 0)) {
                v15 = v12->f0x20_64;
                v16 = (uint64_t)&v12->f0x20_64 + v15;
                if (((v16 == 0) | (v15 == 1)) == 0) {
                    v17 = (int32_t)(v13 + *(uint32_u *)&local_70[12]);
                    v18 = v17 / (uint32_t)v14;
                    if ((int32_t)v18 != v18) __trap("de");
                    a1->f0x1ac_32 = *(uint32_u *)(v16 + (uint64_t)(uint32_t)(v17 % (uint32_t)v14) * 80 + 72);
                }
            }
            v19 = (struct s_1458f8b40_32 *)a1->f0x0_64;
            if (v19 == NULL) {
                a1->f0x1c3_8 = 0;
                v2 = 0;
            } else {
                *(uint64_u *)local_70 = v19->f0x40_64;
                *(uint64_u *)&local_70[8] = 0xffffffff;
                *(uint64_u *)&local_70[16] = 0xffffffffffffffff;
                *(uint64_u *)&local_70[24] = 0;
                *(uint64_u *)&local_70[32] = 0x3f80000000000000;
                *(uint64_u *)&local_70[40] = 0x7ea9dfc47ea9dfc4;
                *(uint32_u *)&local_70[48] = 0x67abeb6;
                sub_141c10130(local_70);
                sub_141c10130(local_70);
                v20 = *(ptr_u *)local_70;
                v21 = *(uint32_u *)&local_70[8];
                v22 = v20->f0x1c_32 & 0x7fffffff;
                if (__builtin_expect(!!(((v21 >= *(int32_u *)&local_70[16]) & (v21 < v22)) != 0), 0)) {
                    v23 = v20->f0x20_64;
                    v24 = (uint64_t)&v20->f0x20_64 + v23;
                    if (((v24 == 0) | (v23 == 1)) == 0) {
                        v25 = (int32_t)(v21 + *(uint32_u *)&local_70[12]);
                        v26 = v25 / (uint32_t)v22;
                        if ((int32_t)v26 != v26) __trap("de");
                        a1->f0x1a0_32 = *(uint32_u *)(v24 + (uint64_t)(uint32_t)(v25 % (uint32_t)v22) * 80 + 72);
                    }
                }
                v27 = (struct s_1458f8b40_32 *)a1->f0x0_64;
                if (v27 == NULL) {
                    a1->f0x1c3_8 = 0;
                    v2 = 0;
                } else {
                    *(uint64_u *)local_70 = v27->f0x40_64;
                    *(uint64_u *)&local_70[8] = 0xffffffff;
                    *(uint64_u *)&local_70[16] = 0xffffffffffffffff;
                    *(uint64_u *)&local_70[24] = 0;
                    *(uint64_u *)&local_70[32] = 0x3f80000000000000;
                    *(uint64_u *)&local_70[40] = 0x7ea9dfc47ea9dfc4;
                    *(uint32_u *)&local_70[48] = 0x61971cba;
                    sub_141c10130(local_70);
                    sub_141c10130(local_70);
                    v28 = *(ptr_u *)local_70;
                    v29 = *(uint32_u *)&local_70[8];
                    v30 = v28->f0x1c_32 & 0x7fffffff;
                    if (__builtin_expect(!!(((v29 >= *(int32_u *)&local_70[16]) & (v29 < v30)) != 0), 0)) {
                        v31 = v28->f0x20_64;
                        v32 = (uint64_t)&v28->f0x20_64 + v31;
                        if (((v32 == 0) | (v31 == 1)) == 0) {
                            v33 = (int32_t)(v29 + *(uint32_u *)&local_70[12]);
                            v34 = v33 / (uint32_t)v30;
                            if ((int32_t)v34 != v34) __trap("de");
                            a1->f0x1b0_32 = *(uint32_u *)(v32 + (uint64_t)(uint32_t)(v33 % (uint32_t)v30) * 80 + 72);
                        }
                    }
                    v35 = (struct s_1458f8b40_32 *)a1->f0x0_64;
                    if (v35 == NULL) {
                        a1->f0x1c3_8 = 0;
                        v2 = 0;
                    } else {
                        *(uint64_u *)local_70 = v35->f0x40_64;
                        *(uint64_u *)&local_70[8] = 0xffffffff;
                        *(uint64_u *)&local_70[16] = 0xffffffffffffffff;
                        *(uint64_u *)&local_70[24] = 0;
                        *(uint64_u *)&local_70[32] = 0x3f80000000000000;
                        *(uint32_u *)&local_70[40] = 0x7d508457;
                        sub_144dd6e40(local_70);
                        v36 = (struct s_1458f8b40_32 *)a1->f0x0_64;
                        a1->f0x1c3_8 = *(uint32_u *)&local_70[16] != (*(uint32_u *)(*(uint64_u *)local_70 + 28) & 0x7fffffff);
                        if (v36 == NULL) {
                            v2 = 0;
                        } else {
                            *(uint64_u *)local_70 = v36->f0x40_64;
                            *(uint64_u *)&local_70[8] = 0xffffffff;
                            *(uint64_u *)&local_70[16] = 0xffffffffffffffff;
                            *(uint64_u *)&local_70[24] = 0;
                            *(uint64_u *)&local_70[32] = 0x3f80000000000000;
                            *(uint32_u *)&local_70[40] = 0xe8703510;
                            sub_144dd6e40(local_70);
                            v37 = *(ptr_u *)local_70;
                            v2 = *(uint32_u *)&local_70[16] != (v37->f0x1c_32 & 0x7fffffff);
                        }
                    }
                }
            }
        }
    }
    a1->f0x1c5_8 = v2;
    sub_1458f9110(a1);
    sub_1458f92c0(a1);
    sub_141c105e0(a1);
    sub_1458f8f10(a1);
    sub_1458f8fd0(a1);
    sub_141c10820(a1);
    sub_141c103f0(a1);
    sub_1458f9070(a1);
    sub_1458f91d0(a1);
    sub_1458f93b0(a1); return;
}

void sub_1458f8f10(struct s_1458f8f10_0 *a1)
{
    float v1;
    uint128_t local_28;

    v1 = a1->f0x198_f32;
    sub_1458f8f60(&local_28, a1->f0x0_64, 0.0, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    *(uint128_t *)((void *)a1 + 336) = local_28;
    return;
}

void sub_1458f8f60(struct s_140e58080_0 *a1, struct class_14655f2f0 *a2, float a3, float a4)
{
    uint128_t v1, v2, v3;

    v1 = a2->vt->vf4__purecall(a2);
    v2 = insert128(v1, as_u32(as_f32((uint32_t)v1) * a4), 0, 32);
    v3 = a2->vt->vf4__purecall(a2);
    sub_140e57790(a1, a2, insert128(v3, as_u32(as_f32((uint32_t)v3) * a3), 0, 32), v2, 1);
    return;
}

void sub_1458f8fd0(struct s_1458f8fd0_0 *a1)
{
    struct s_1458f8fd0_32 *v1;
    uint8_t v2;
    int32_t v3;
    struct s_1458f8fd0_33 *v4;
    uint64_t v5;
    uint8_t local_40[44];

    v1 = (struct s_1458f8fd0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        *(uint64_u *)local_40 = v1->f0x40_64;
        *(uint64_u *)&local_40[8] = 0xffffffff;
        *(uint64_u *)&local_40[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_40[24] = 0;
        *(uint64_u *)&local_40[32] = 0x3f80000000000000;
        *(uint32_u *)&local_40[40] = 0x38e3200c;
        sub_144dd6e40(local_40);
        v3 = *(uint32_u *)&local_40[8];
        if (__builtin_expect(!!(v3 < *(int32_u *)&local_40[16]), 1)) {
            v2 = 0;
        } else {
            v4 = *(ptr_u *)local_40;
            if (v3 < (int32_t)(v4->f0x1c_32 & 0x7fffffff)) {
                v5 = v4->f0x20_64;
                v2 = (v5 != 0xffffffffffffffe0 - (uint64_t)v4) & (v5 != 1);
            } else {
                v2 = 0;
            }
        }
    }
    a1->f0x1c2_8 = v2;
    return;
}

void sub_1458f9070(struct s_1458f9070_0 *a1)
{
    struct s_1458f9070_32 *v1;
    uint8_t v2;
    int32_t v3;
    struct s_1458f9070_33 *v4;
    uint64_t v5;
    uint8_t local_40[44];

    v1 = (struct s_1458f9070_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        *(uint64_u *)local_40 = v1->f0x40_64;
        *(uint64_u *)&local_40[8] = 0xffffffff;
        *(uint64_u *)&local_40[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_40[24] = 0;
        *(uint64_u *)&local_40[32] = 0x3f80000000000000;
        *(uint32_u *)&local_40[40] = 0xfc85bd23;
        sub_144dd6e40(local_40);
        v3 = *(uint32_u *)&local_40[8];
        if (__builtin_expect(!!(v3 < *(int32_u *)&local_40[16]), 1)) {
            v2 = 0;
        } else {
            v4 = *(ptr_u *)local_40;
            if (v3 < (int32_t)(v4->f0x1c_32 & 0x7fffffff)) {
                v5 = v4->f0x20_64;
                v2 = (v5 != 0xffffffffffffffe0 - (uint64_t)v4) & (v5 != 1);
            } else {
                v2 = 0;
            }
        }
    }
    a1->f0x1c4_8 = v2;
    return;
}

void sub_1458f9110(struct s_1458f9110_0 *a1)
{
    struct s_1458f9110_32 *v1;
    struct s_1458f9110_33 *v2;
    int32_t v3, v4;
    uint64_t v5, v6;
    int64_t v7, v8;
    uint8_t local_40[44];

    v1 = (struct s_1458f9110_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        *(uint64_u *)local_40 = v1->f0x40_64;
        *(uint64_u *)&local_40[8] = 0xffffffff;
        *(uint64_u *)&local_40[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_40[24] = 0;
        *(uint64_u *)&local_40[32] = 0x3f80000000000000;
        *(uint32_u *)&local_40[40] = 0x18bbda93;
        sub_144dd6e40(local_40);
        v2 = *(ptr_u *)local_40;
        v3 = *(uint32_u *)&local_40[8];
        v4 = v2->f0x1c_32 & 0x7fffffff;
        if (__builtin_expect(!!(((v3 >= *(int32_u *)&local_40[16]) & (v3 < v4)) != 0), 0)) {
            v5 = v2->f0x20_64;
            v6 = (uint64_t)&v2->f0x20_64 + v5;
            if (((v6 == 0) | (v5 == 1)) == 0) {
                v7 = (int32_t)(v3 + *(uint32_u *)&local_40[12]);
                v8 = v7 / (uint32_t)v4;
                if ((int32_t)v8 != v8) __trap("de");
                a1->f0x19c_32 = *(uint32_u *)(v6 + (uint64_t)(uint32_t)(v7 % (uint32_t)v4) * 80 + 76);
            }
        }
    }
    return;
}

void sub_1458f91d0(struct s_1458f91d0_0 *a1)
{
    struct s_1458f91d0_32 *v1;
    float v2;
    struct s_1458f91d0_33 *v3;
    int32_t v4, v5;
    int64_t v6, v7;
    uint64_t v8, v9, v10;
    void *v11;
    uint128_t v12;
    uint8_t local_40[44];

    v1 = (struct s_1458f91d0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = f32_max_x86(a1->f0x198_f32, 0.1f);
        a1->f0x1b8_32 = as_u32(v2);
        return;
    }
    *(uint64_u *)local_40 = v1->f0x40_64;
    *(uint64_u *)&local_40[8] = 0xffffffff;
    *(uint64_u *)&local_40[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_40[24] = 0;
    *(uint64_u *)&local_40[32] = 0x3f80000000000000;
    *(uint32_u *)&local_40[40] = 0x7cc11426;
    sub_144dd6e40(local_40);
    v3 = *(ptr_u *)local_40;
    v4 = *(uint32_u *)&local_40[8];
    v5 = v3->f0x1c_32 & 0x7fffffff;
    if (((v4 >= *(int32_u *)&local_40[16]) & (v4 < v5)) == 0) {
        v2 = f32_max_x86(a1->f0x198_f32, 0.1f);
        a1->f0x1b8_32 = as_u32(v2);
        return;
    }
    v6 = (int32_t)(v4 + *(uint32_u *)&local_40[12]);
    v7 = v6 / (uint32_t)v5;
    if ((int32_t)v7 != v7) __trap("de");
    v8 = (uint32_t)(v6 % (uint32_t)v5);
    v9 = v3->f0x20_64;
    v10 = v9 != 1 ? v9 + (uint64_t)v3 + 32 : 0;
    if (v10 == 0) {
        v2 = f32_max_x86(a1->f0x198_f32, 0.1f);
        a1->f0x1b8_32 = as_u32(v2);
        return;
    }
    v11 = (void *)(v10 + v8 * 80);
    ((struct s_1459d35f0_16 * (*)(FD_ANYARGS))sub_1459d35f0)(v11, 0xefcd993d,   &v12);
    if (f32_lessgreater(as_f32((uint32_t)v12), 0.0f) || f32_unordered(as_f32((uint32_t)v12), 0.0f)) {
        v2 = 3.4028235e38f;
        a1->f0x1b8_32 = as_u32(v2);
        return;
    }
    v2 = *(float_u *)(v11 + 72);
    a1->f0x1b8_32 = as_u32(v2);
    return;
}

void sub_1458f92c0(struct s_1458f92c0_0 *a1)
{
    struct s_1458f92c0_33 *v1;
    struct s_1458f92c0_34 *v2;
    struct s_1458f92c0_35 *v3;
    int32_t v4, v5;
    uint64_t v6, v7;
    int64_t v8, v9;
    uint8_t local_40[44];

    v1 = *(ptr_u *)(a1->f0x20_64 + 32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((v1->f0x44_8 & 0x40) == 0) {
        return;
    }
    if ((uint8_t)sub_14501bbd0(a1->f0x90_32, a1->f0xe0_8) == 0) {
        return;
    }
    v2 = (struct s_1458f92c0_34 *)a1->f0x0_64;
    if (v2 != NULL) {
        *(uint64_u *)local_40 = v2->f0x40_64;
        *(uint64_u *)&local_40[8] = 0xffffffff;
        *(uint64_u *)&local_40[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_40[24] = 0;
        *(uint64_u *)&local_40[32] = 0x3f80000000000000;
        *(uint32_u *)&local_40[40] = 0x915e0e51;
        sub_144dd6e40(local_40);
        v3 = *(ptr_u *)local_40;
        v4 = *(uint32_u *)&local_40[8];
        v5 = v3->f0x1c_32 & 0x7fffffff;
        if (__builtin_expect(!!(((v4 >= *(int32_u *)&local_40[16]) & (v4 < v5)) != 0), 1)) {
            v6 = v3->f0x20_64;
            v7 = (uint64_t)&v3->f0x20_64 + v6;
            if (((v7 == 0) | (v6 == 1)) == 0) {
                v8 = (int32_t)(v4 + *(uint32_u *)&local_40[12]);
                v9 = v8 / (uint32_t)v5;
                if ((int32_t)v9 != v9) __trap("de");
                a1->f0x1a4_64 = *(uint64_u *)(v7 + (uint64_t)(uint32_t)(v8 % (uint32_t)v5) * 80 + 72);
            }
        }
    }
    return;
}

void sub_1458f93b0(struct s_1458f93b0_0 *a1)
{
    struct s_1458f93b0_32 *v1, *v10, *v21;
    struct s_1458f93b0_34 *v2;
    int32_t v3, v4, v12, v13;
    int64_t v5, v6, v17, v18;
    uint64_t v7, v8, v9, v14, v16, v19;
    struct s_1458f93b0_35 *v11;
    bool v15;
    float v20;
    uint8_t local_78[44];

    v1 = (struct s_1458f93b0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    *(uint64_u *)local_78 = v1->f0x40_64;
    *(uint64_u *)&local_78[8] = 0xffffffff;
    *(uint64_u *)&local_78[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_78[24] = 0;
    *(uint64_u *)&local_78[32] = 0x3f80000000000000;
    *(uint32_u *)&local_78[40] = 0x2262f00f;
    sub_144dd6e40(local_78);
    *(uint32_u *)&local_78[8] = *(uint32_u *)(*(uint64_u *)local_78 + 28) & 0x7fffffff;
    sub_1458f9540(local_78);
    v2 = *(ptr_u *)local_78;
    v3 = *(uint32_u *)&local_78[8];
    v4 = v2->f0x1c_32 & 0x7fffffff;
    if (__builtin_expect(!!(((v3 >= *(int32_u *)&local_78[16]) & (v3 < v4)) == 0), 1)) {
        return;
    }
    v5 = (int32_t)(v3 + *(uint32_u *)&local_78[12]);
    v6 = v5 / (uint32_t)v4;
    if ((int32_t)v6 != v6) __trap("de");
    v7 = (uint32_t)(v5 % (uint32_t)v4);
    v8 = v2->f0x20_64;
    v9 = (uint64_t)&v2->f0x20_64 + v8;
    if (((v9 == 0) | (v8 == 1)) != 0) {
        return;
    }
    v10 = (struct s_1458f93b0_32 *)a1->f0x0_64;
    if (v10 != NULL) {
        *(uint64_u *)local_78 = v10->f0x40_64;
        *(uint64_u *)&local_78[8] = 0xffffffff;
        *(uint64_u *)&local_78[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_78[24] = 0;
        *(uint64_u *)&local_78[32] = 0x3f80000000000000;
        *(uint32_u *)&local_78[40] = 0x2262f00f;
        sub_144dd6e40(local_78);
        v11 = *(ptr_u *)local_78;
        v12 = *(uint32_u *)&local_78[8];
        v13 = v11->f0x1c_32 & 0x7fffffff;
        if (((v12 >= *(int32_u *)&local_78[16]) & (v12 < v13)) != 0) {
            v14 = v11->f0x20_64;
            v15 = v14 == 1;
            v16 = (uint64_t)&v11->f0x20_64 + v14;
            if (((v16 == 0) | v15) == 0) {
                v17 = (int32_t)(v12 + *(uint32_u *)&local_78[12]);
                v18 = v17 / (uint32_t)v13;
                if ((int32_t)v18 != v18) __trap("de");
                v19 = (uint32_t)(v17 % (uint32_t)v13);
                v20 = *(float_u *)(v9 + v7 * 80 + 76) - *(float_u *)(v16 + v19 * 80 + 72);
                v21 = (struct s_1458f93b0_32 *)a1->f0x0_64;
                a1->f0x1d4_32 = f32_to_i64_trunc(v20 * 1000.0f * as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v21, 4))(v21, v19, (uint32_t)v13, v15)));
            }
        }
    }
    return;
}
