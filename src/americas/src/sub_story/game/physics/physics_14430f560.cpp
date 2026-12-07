#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14430f560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_140073f60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/streaming/streaming_14031fd00.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140434c00.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f10.h"
#include "americas/src/sub_story/game/physics/physics_1404ddea0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/audio/audio_140a31b90.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/audio/audio_140c3e170.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/control/control_140df7970.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/camera/camera_14173aab0.h"
#include "americas/src/sub_story/game/task/ai_142037c40.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/task/ai_142c5a9d0.h"
#include "americas/src/sub_story/game/peds/peds_14430f500.h"
#include "americas/src/sub_story/game/peds/peds_144310970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/script/script_144f60d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/peds/peds_144fde3f0.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145436af0.h"
#include "americas/src/sub_story/game/streaming/streaming_145850080.h"
#include "americas/src/sub_story/game/peds/peds_145d2ac30.h"

struct class_1465c61c0 *class_1465d3ae0::vf3()
{
    struct class_1465c61c0 *v1;

    v1 = (struct class_1465c61c0 *)sub_144f97130(96);
    if (v1 != NULL) {
        ((struct class_1465c61c0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465c61c0 *class_1465c61c0::ctor(struct class_1465d3ae0 *a2)
{
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_8 = 0;
    this->vt = ((struct class_1465c61c0_vtbl *)((void *)&g_1465c61c0));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 24)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 48)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 72)));
    return this;
}

int8_t class_1465c61c0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x71e5f742) | (a2 == 0xe77f16a);
}

void *class_1465c61c0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xe77f16a;
    return a2;
}

struct class_1465c61c0 *class_1465c61c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

int32_t class_1465c61c0::vf4(struct s_14430f650_1 *a2)
{
    return this->sub_14430f650(a2);
}

int32_t class_1465c61c0::vf5(uint64_t a2, struct s_14430f650_1 *a3)
{
    return this->sub_14430f650(a3);
}

int32_t class_1465c61c0::sub_14430f650(struct s_14430f650_1 *a2)
{
    uint64_t rbp;
    struct s_14430f650_32 *v1;
    struct s_14430f650_33 *v2;
    uint32_t v3, v7, v13, v21, v28, v29;
    struct s_14430f650_34 *v4;
    struct s_14430f650_37 *v5;
    struct s_14430f650_38 *v6;
    void *v8, *v14, *v18;
    uint64_t v9, v10, v15, v19;
    struct s_14430f650_36 *v11;
    struct s_14430f650_35 *v12;
    struct s_14430f650_39 *v16;
    uint128_t v17, v22, v25;
    struct s_14430f650_40 *v20;
    float v23, v24, v26, v27;
    uint32_t local_a8;
    uint128_t local_98;
    uint8_t local_88[25];

    v1 = (struct s_14430f650_32 *)sub_144ecff10(((struct s_140051d40_34 *)(a2->f0x8_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = (struct s_14430f650_33 *)sub_14520f7a0(v1->f0x9c_32);
    v3 = (rbp & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        return v3;
    }
    if ((v2->f0x10_8 & 1) == 0) {
        return v3;
    }
    v4 = (struct s_14430f650_34 *)a2->f0x40_64;
    if (v4 == NULL) {
        v5 = (struct s_14430f650_37 *)a2->f0x38_64;
        if (v5 == NULL) {
            return 0;
        }
        v6 = (struct s_14430f650_38 *)v5->f0x20_64;
        for (;;) {
            v7 = v6->f0xc_32;
            if (v7 == 0) goto continue_b19;
            v8 = (void *)v6->f0x10_64;
            v9 = (uint64_t)v7 << 3;
            v10 = 0;
            do {
                v11 = ((struct s_14430f650_36 *)(*(ptr_u *)(((char *)(v8)) + v10)));
                if (v11 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x9515e90a)   != 0) goto break_b21;
                }
                v10 = v10 + 8;
            } while (v9 != v10);
        continue_b19:
            v6 = (struct s_14430f650_38 *)v6->f0x28_64;
            if (v6 == NULL) {
                return 0;
            }
        }
    } else {
        v12 = (struct s_14430f650_35 *)v4->f0x20_64;
        for (;;) {
            v13 = v12->f0xc_32;
            if (v13 == 0) goto continue_b10;
            v14 = (void *)v12->f0x10_64;
            v15 = (uint64_t)v13 << 3;
            v10 = 0;
            do {
                v11 = ((struct s_14430f650_36 *)(*(ptr_u *)(((char *)(v14)) + v10)));
                if (v11 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x9515e90a)   != 0) goto break_b21;
                }
                v10 = v10 + 8;
            } while (v15 != v10);
        continue_b10:
            v12 = (struct s_14430f650_35 *)v12->f0x28_64;
            if (v12 == NULL) {
                return 0;
            }
        }
    }
break_b21:
    v16 = (struct s_14430f650_39 *)v11->f0x30_64;
    if (v16 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14430f970(v1, v16, 1) != 0) {
        this->sub_14430f9f0(v1);
        *(uint8_t *)local_88 = 1;
        sub_1404b8f10(((struct class_146400d50 *)(((char *)((void *)this)) + 24)), ((uint64_t)(local_88)));
        v17 = sub_14430fa60(v1, 0);
        *(uint128_t *)local_88 = 0;
        *(uint64_u *)&local_88[16] = 0x3f00000000000000;
        *(uint8_t *)&local_88[24] = 2;
        sub_144e2d0f0(local_88, v17);
        v18 = ((char *)((void *)this)) + 48;
        sub_144fb8210(((struct s_140030e40_0 *)(local_88)), &local_a8, 0);
        sub_1404ddea0(((struct class_146400d50 *)(v18)), ((uint64_t)(&local_a8)));
        local_a8 = 0;
        sub_145d2ac30(((struct class_146400d50 *)(((char *)((void *)this)) + 72)), ((uint64_t)(&local_a8)));
        v19 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
        if (v19 != 0) {
            v20 = (struct s_14430f650_40 *)sub_144ecfea0(((void *)(v19)));
            local_98 = *(uint128_t *)v20;
            v21 = v20->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v21, 1,   &v22);
            v23 = as_f32((uint32_t)v22) - as_f32((uint32_t)v17);
            v24 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v23), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v25 = fmodf(v24 + v23, 6.2831855f);
            v26 = as_f32((uint32_t)v25) - v24;
            if (as_f32((uint32_t)v_select32x4(insert128(v25, (uint32_t)-(int32_t)(v26 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v25, as_u32(v26), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)&g_149aa290c * 0.017453292f) goto L_b30;
        }
    }
    v27 = v16->f0x54_f32;
    if (v27 >= 0.0f) {
        if ((uint8_t)sub_14430fcb0(v1, v27, (uint8_t)((v16->f0x2c_32 >> 8) & 1)) == 0) goto L_b30;
    }
    v28 = v2->f0x10_32;
    v3 = (v10 & 0xffffffffffffff00) | 1;
    if (!((v28 >> 16) & 1)) {
        return v3;
    }
    v2->f0x10_32 = v28 & 0xfffeffff;
    if ((v2->f0x28_64 | v2->f0x18_64) == 0) {
        return v3;
    }
    ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 16);
    return v3;
L_b30:
    v29 = v2->f0x10_32;
    if ((v29 >> 16) & 1) {
        return 0;
    }
    v2->f0x10_32 = v29 | 0x10000;
    if ((v2->f0x28_64 | v2->f0x18_64) == 0) {
        return 0;
    }
    ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 16);
    return 0;
}

int8_t sub_14430f970(struct s_14430f970_0 *a1, struct s_14430f970_1 *a2, uint8_t a3)
{
    struct s_14430f970_32 *rax;
    struct s_14430f970_32 *v1;
    uint32_t v2, v3;
    uint8_t v4;

    if (a1 != NULL) {
        rax = (struct s_14430f970_32 *)sub_14520f7a0(a1->f0x9c_32);
        if (rax != NULL) {
            v1 = (struct s_14430f970_32 *)sub_144fde3f0(((char *)((void *)rax)) + 3008);
            if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0 || rax->f0x1c8_32 == 4), 0)) {
                return 0;
            }
            rax = v1;
        }
    }
    if (a2 == NULL) {
        if (a3 != 0) {
            return 1;
        }
        return 0;
    }
    v2 = a2->f0x2c_32;
    v3 = v2 & 0x80;
    if (((uint8_t)(v3 >> 7) | a3) != 0) {
        return v3 == 0;
    }
    v4 = 1;
    if (((uint8_t)v2 & 0x40) == 0) {
        return 0;
    }
    return v4;
}

void class_1465c61c0::sub_14430f9f0(struct s_1400016d0_33 *a2)
{
    if (this->f0x2c_32 != 1) {
        sub_14004cf50(((struct class_146400d50 *)(((char *)((void *)this)) + 24)), 0x17adb7b, a2);
    }
    if (this->f0x44_32 != 1) {
        sub_140c3e170(((struct class_146400d50 *)(((char *)((void *)this)) + 48)), 0x7e2ebc56, a2);
    }
    if (this->f0x5c_32 != 1) {
        sub_140df7970(((struct class_146400d50 *)(((char *)((void *)this)) + 72)), 0x858fcca3, a2); return;
    }
    return;
}

float sub_14430fa60(struct s_14430fa60_0 *a1, uint32_t a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v14, v16, v17, v18, v19, v20, v21, v22, v23;
    void *v11, *v13;
    struct s_14430fa60_32 *v12;
    v256_t v15;
    uint8_t local_79[1];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[64];

    if ((uint8_t)sub_14430fe80(a1, ((uint64_t)(&local_78)), ((uint64_t)(&local_68)), a2, 0x3f800000)   != 0) {
        v1 = v_fsub32x4(local_68, local_78);
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = rsqrtps(v4);
        v6 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
        v7 = v_fmul32x4(v6, v6);
        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 1e-6f), 0)) {
            v8 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
            v9 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
            v10 = atan2f(v8, v9);
            return as_f32((uint32_t)v10);
        }
    }
    if (((uint8_t)a2 & 8) == 0) {
        if ((uint8_t)sub_14430ff00(a1, local_79, 0) != 0) {
            v11 = (void *)sub_140a31b90(a1);
            if (v11 != NULL) {
                v12 = (struct s_14430fa60_32 *)sub_1406c11e0(v11);
                if (__builtin_expect(!!(v12 != NULL), 1)) {
                    v13 = (void *)v12->f0x340_64;
                    if (v13 == NULL) {
                        *(uint64_u *)local_58 = 0x3f800000;
                        *(uint64_u *)&local_58[8] = 0;
                        *(uint64_u *)&local_58[16] = 0x3f80000000000000;
                        *(uint64_u *)&local_58[24] = 0;
                        *(uint64_u *)&local_58[32] = 0;
                        *(uint64_u *)&local_58[40] = 0x3f800000;
                        v14 = 0;
                    } else {
                        v15 = *(v256_u *)(((char *)(v13)) + 64);
                        *(v256_u *)&local_58[16] = *(v256_u *)(((char *)(v13)) + 80);
                        *(v256_u *)local_58 = v15;
                        v16 = *(uint128_t *)(((char *)(v13)) + 112);
                        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v14 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16);
                    }
                    *(uint128_t *)&local_58[48] = v14;
                    if ((uint8_t)sub_14103bc40(v12, a1, ((uint64_t)(local_58)), &local_78, ((uint64_t)(&local_68)), 1, 1, 0, 0, 1, 0) != 0) {
                        v18 = v_fsub32x4(local_68, local_78);
                        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                        v22 = rsqrtps(v21);
                        v6 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
                        v23 = v_fmul32x4(v6, v6);
                        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) > 1e-6f), 0)) {
                            v8 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v9 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
                            v10 = atan2f(v8, v9);
                            return as_f32((uint32_t)v10);
                        }
                    }
                }
            }
        }
    }
    if (a1 == NULL) {
        return as_f32((uint32_t)0);
    }
    v8 = a1->f0x44_32;
    v9 = a1->f0x54_32;
    v10 = atan2f(v8, v9);
    return as_f32((uint32_t)v10);
}

uint64_t sub_14430fcb0(struct s_14430fcb0_0 *a1, uint128_t a2, uint8_t a3)
{
    void *v1;
    struct s_14430fcb0_32 *v2;
    uint8_t v3;
    struct s_14430fe20_0 *v4;
    uint64_t v5;
    uint32_t v6;
    struct s_145026220_0 *v7;
    uint128_t v8, v9, v10, v11;
    uint8_t local_c8[64];
    uint8_t local_88[64];

    v1 = (void *)sub_140a31b90(a1);
    if (v1 != NULL) {
        v2 = (struct s_14430fcb0_32 *)sub_1406c11e0(v1);
        if (v2 == NULL) {
            v3 = 0;
            return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v2 & v3);
        }
        v4 = (struct s_14430fe20_0 *)v2->f0x340_64;
        if (v4 == NULL) {
            v3 = 0;
            return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v2 & v3);
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   == 0) {
            v5 = 0xffffffff;
        } else {
            sub_14006e840(((struct class_146699e40 *)(VCALL(a1, 21)(a1, 0xffffffff))), ((struct s_14002cac0_1 *)(local_c8)), 0x7d177861);
            if (*(uint8_t *)local_c8 == 0) {
                v5 = 0xffffffff;
            } else {
                v5 = *(uint32_u *)&local_c8[4];
            }
        }
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->vf29(v5, local_c8);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   == 0) {
            v6 = 0xffffffff;
        } else {
            sub_14006e840(((struct class_146699e40 *)(VCALL(a1, 21)(a1))), ((struct s_14002cac0_1 *)(local_88)), 0xb35aba83);
            if (*(uint8_t *)local_88 == 0) {
                v6 = 0xffffffff;
            } else {
                v6 = *(uint32_u *)&local_88[4];
            }
        }
        v7 = (struct s_145026220_0 *)((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->vf29(v6, local_88);
        v8 = v_fsub32x4(*(uint128_t *)&local_c8[48], *(uint128_u *)&local_88[48]);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (a3 != 0) {
            v7 = (struct s_145026220_0 *)((void * (*)(FD_ANYARGS))sub_14430fe20)(v4,   &v11);
            a2 = insert128(v11, as_u32(as_f32((uint32_t)v11) + as_f32((uint32_t)a2)), 0, 32);
        }
        v2 = (struct s_14430fcb0_32 *)(((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)a2) * as_f32((uint32_t)a2) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))));
        v3 = 1;
        return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v2 & v3);
    }
    return 0;
}

void *sub_14430fe20(struct s_14430fe20_0 *a1)
{
    struct s_14430fe20_33 *v1;

    VCALL(a1, 66)(a1);
    v1 = (struct s_14430fe20_33 *)sub_144dd1490(((struct s_14002cd70_0 *)(a1->f0x20_64)), ((struct s_14002cd70_0 *)(a1->f0x38_64)));
    if (v1 != NULL) {
        v1 = ((struct s_1400f5270_32 *)(*(ptr_u *)(((char *)(sub_144dd1490(((struct s_14002cd70_0 *)(a1->f0x20_64)), ((struct s_14002cd70_0 *)(a1->f0x38_64))))) + 32)));
    }
    return (void *)v1;
}

int8_t sub_14430fe80(struct s_14031fd00_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a5;
    v2 = ((uint64_t)(sub_1405fe460(a1)));
    if (v2 == 0) {
        v3 = ((uint64_t)(sub_14031fd00(a1)));
        if (v3 == 0) {
            return 0;
        }
        sub_142c5d670(((struct s_142c20a40_0 *)(v3)), ((void *)(a2)), ((void *)(a3)), a4);
    } else {
        sub_142c407e0(((struct s_142c20a40_0 *)(v2)), ((void *)(a2)), ((void *)(a3)), v1, 0, (uint16_t)a4);
    }
    return 1;
}

int32_t sub_14430ff00(struct s_14430ff00_0 *a1, void *a2, struct s_14430ff00_2 *a3)
{
    struct s_14430ff00_32 *v1;
    bool v2;
    float v3;

    *(uint8_t *)a2 = 1;
    v1 = (struct s_14430ff00_32 *)sub_144ee7630();
    v2 = v1->f0x258_32 != 3;
    if (a1 == NULL) {
        return 0;
    }
    if ((~v1->f0x25e_8 & v2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) == 0) {
        return 0;
    }
    if (a3 == NULL) {
        return 1;
    }
    v3 = as_f32((uint32_t)sub_142c452d0(a3->f0x4e0_32));
    if (!(v3 >= 0.0f) || !(*(float_u *)&g_149aa27e8 > v3)) {
        return 1;
    }
    *(uint8_t *)a2 = 0;
    return 0;
}

void class_1465c61c0::dtor()
{
    this->vt = ((struct class_1465c61c0_vtbl *)((void *)&g_1465c61c0));
    if (this->f0x10_8 == 0) {
        this->sub_14430ffe0();
    }
    sub_140a2ab30(((struct class_146400d50 *)(((char *)((void *)this)) + 72)));
    sub_140a2ab30(((struct class_146400d50 *)(((char *)((void *)this)) + 48)));
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)this)) + 24))); return;
}

void class_1465c61c0::sub_14430ffe0()
{
    if (this->f0x2c_32 == 1) {
        sub_145436af0(((struct class_146400d50 *)(((char *)((void *)this)) + 24)));
    }
    if (this->f0x44_32 == 1) {
        sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)this)) + 48)));
    }
    if (this->f0x5c_32 != 1) {
        return;
    }
    sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)this)) + 72))); return;
}

struct class_1465d3ab0 *sub_144310030(void)
{
    struct class_1465d3ab0 *v1;

    v1 = (struct class_1465d3ab0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465d3ab0_vtbl *)((void *)&g_1465d3ab0));
    }
    return v1;
}

int8_t class_1465d3ab0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xe16487e8) | (a2 == 0x53c6216b);
}

uint64_t class_1465d3ab0__vf2(void)
{
    return 0x53c6216b;
}

struct class_1465c6190 *class_1465d3ab0::vf3()
{
    struct class_1465c6190 *v1;

    v1 = (struct class_1465c6190 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_1465c6190 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465c6190 *class_1465c6190::ctor(struct class_1465d3ab0 *a2)
{
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_8 = 0;
    this->vt = ((struct class_1465c6190_vtbl *)((void *)&g_1465c6190));
    return this;
}

int8_t class_1465c6190__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x71e5f742) | (a2 == 0x2c885dbf);
}

void *class_1465c6190__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x2c885dbf;
    return a2;
}

int32_t class_1465c6190__vf5(uint64_t a1, void *a2, struct s_144310110_2 *a3)
{
    struct s_144310110_32 *v1;
    struct s_144310110_33 *v2;
    struct s_144310110_34 *v3;
    struct s_144310110_36 *v4;
    struct s_144310110_37 *v5;
    uint32_t v6, v11, v17, v18, v21, v22, v23, v24;
    void *v7, *v12;
    uint64_t v8, v9, v13, v14, v20;
    struct s_144310110_35 *v10;
    struct s_144310110_38 *v15;
    float v16;
    struct s_144310420_2 *v19;
    uint8_t local_88[72];

    v1 = (struct s_144310110_32 *)sub_144ecff10(((struct s_140051d40_34 *)(a3->f0x8_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144310110_33 *)sub_14520f7a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    }
    if (__builtin_expect(!!((v2->f0x10_8 & 1) == 0), 0)) {
        return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    }
    v3 = (struct s_144310110_34 *)a3->f0x40_64;
    if (v3 == NULL) {
        v4 = (struct s_144310110_36 *)a3->f0x38_64;
        if (v4 == NULL) {
            return 0;
        }
        v5 = (struct s_144310110_37 *)v4->f0x20_64;
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 == 0) goto continue_b20;
            v7 = (void *)v5->f0x10_64;
            v8 = (uint64_t)v6 << 3;
            v9 = 0;
            do {
                a3 = ((struct s_144310110_2 *)(*(ptr_u *)(((char *)(v7)) + v9)));
                if (a3 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 0))(a3, 0x9515e90a)   != 0) goto break_b22;
                }
                v9 = v9 + 8;
            } while (v8 != v9);
        continue_b20:
            v5 = (struct s_144310110_37 *)v5->f0x28_64;
            if (v5 == NULL) {
                return 0;
            }
        }
    } else {
        v10 = (struct s_144310110_35 *)v3->f0x20_64;
        for (;;) {
            v11 = v10->f0xc_32;
            if (v11 == 0) goto continue_b11;
            v12 = (void *)v10->f0x10_64;
            v13 = (uint64_t)v11 << 3;
            v14 = 0;
            do {
                a3 = ((struct s_144310110_2 *)(*(ptr_u *)(((char *)(v12)) + v14)));
                if (a3 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 0))(a3, 0x9515e90a)   != 0) goto break_b22;
                }
                v14 = v14 + 8;
            } while (v13 != v14);
        continue_b11:
            v10 = (struct s_144310110_35 *)v10->f0x28_64;
            if (v10 == NULL) {
                return 0;
            }
        }
    }
break_b22:
    v15 = (struct s_144310110_38 *)a3->f0x30_64;
    if (v15 == NULL) {
        return 0;
    }
    v16 = v15->f0x54_f32;
    if (__builtin_expect(!!(v16 >= 0.0f), 0)) {
        if ((uint8_t)sub_14430fcb0(v1, v16, (uint8_t)((v15->f0x2c_32 >> 8) & 1)) == 0) {
            v17 = v2->f0x10_32;
            if ((v17 >> 16) & 1) {
                return 0;
            }
            v2->f0x10_32 = v17 | 0x10000;
            if (__builtin_expect(!!((v2->f0x28_64 | v2->f0x18_64) == 0), 1)) {
                return 0;
            }
            ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 16);
            return 0;
        }
    }
    v18 = v2->f0x10_32;
    if ((int16_t)v18 >= 0) {
        if ((uint8_t)sub_1443103c0(local_88, v1, ((struct s_142037c40_36 *)(((char *)(a2)) + 128))) != 0) {
            v19 = (struct s_144310420_2 *)VCALL(v15, 13)(v15, v1);
            if (v19 != NULL) {
                ((void (*)(FD_ANYARGS))sub_144310420)(v1, local_88, v19, 1,   &v20);
                if ((uint8_t)v20 == 0) goto L_b42;
            }
            v21 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_14173aab0(v1, 1, 0.05f, -1.0f) == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 9))(v15)   == 0) goto L_b42;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 10))(v15, v1, ((char *)((void *)v2)) + 3008)   == 0) goto L_b42;
                v22 = v2->f0x10_32;
            } else {
                v22 = v2->f0x10_32;
            }
            if ((v22 >> 16) & 1) {
                v23 = v22 & 0xfffeffff;
                goto L_b44;
            }
            return v21;
        }
    L_b42:
        v24 = v2->f0x10_32;
        if ((v24 >> 16) & 1) {
            return 0;
        }
        v23 = v24 | 0x10000;
        v21 = 0;
    L_b44:
        v2->f0x10_32 = v23;
        if ((v2->f0x28_64 | v2->f0x18_64) == 0) {
            return v21;
        }
        ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 16);
        return v21;
    }
    if ((v18 >> 16) & 1) {
        v2->f0x10_32 = v18 & 0xfffeffff;
        if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
            ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 16);
        }
    }
    return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
}

int8_t sub_1443103c0(void *a1, struct s_144310970_1 *a2, struct s_1443103c0_2 *a3)
{
    struct class_14655f2f0 *v1;

    v1 = (struct class_14655f2f0 *)sub_1443106e0(((struct s_1443106e0_0 *)(a3)));
    return sub_144310970(a1, a2, v1, sub_144310940(a3->f0x174_32, ((void *)(a3->f0x178_64))), 0);
}

void sub_144310420(struct s_144310420_0 *a1, void *a2, struct s_144310420_2 *a3, uint8_t a4)
{
    uint64_t v1, v2, v25;
    uint128_t v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v24, v26,
        v27, v31, v33;
    float v8, v21, v22, v23, v28, v29, v30, v32;
    uint128_t local_a8;
    uint8_t local_98[16];

    local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_a8, local_98);
    v1 = sub_144da28f0(a1->f0x9c_32);
    v2 = ((uint64_t)(sub_145850080(a3, (uint8_t)v1)));
    v3 = *(uint128_t *)(((char *)(a2)) + 48);
    v4 = *(uint128_t *)local_98;
    v5 = *(uint128_t *)a2;
    v6 = *(uint128_t *)(((char *)(a2)) + 16);
    v7 = *(uint128_t *)(((char *)(a2)) + 32);
    v8 = *(float_u *)v2;
    v9 = v_fsub32x4(v3, v4);
    v10 = v_shuffle64x2(v9, v9, 1, 2);
    v11 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) == 0.0f), 0, 32) & 0x3f800000);
    v12 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
    v13 = v_fsub32x4(v4, v3);
    v14 = v_fsub32x4(v4, v_shuffle32x4(v3, insert128(v11, as_u32(f32_fma(f32_max_x86(as_f32((uint32_t)v10 & 0x7fffffff) - *(float_u *)&g_149aa27cc, 0.0f), as_f32((uint32_t)v11), *(float_u *)&local_98[8])), 0, 32), 0, 1, 4, 3));
    v15 = v_shuffle32x4(v5, v7, 0, 4, 1, 5);
    v16 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v17 = (uint32_t)v13;
    v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v5, v7, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v15, v12, 2, 6, 3, 7), v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v15, v12, 0, 4, 1, 5), v_shuffle32x4(v17, v17, 0, 0, 0, 0))));
    v21 = as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 3, 3));
    if (v21 >= 0.0f) {
        v22 = a3->f0x20_f32;
        if (__builtin_expect(!!(v22 >= 0.0f && v21 > v22), 1)) {
            return;
        }
        v23 = a3->f0x18_f32;
        if (v23 >= 0.0f && v23 >= v21) {
            if (!(as_f32((uint32_t)v19) > v8 * v8)) goto L_b2;
            if (__builtin_expect(!!(!(v8 >= as_f32((uint32_t)v20 & 0x7fffffff))), 1)) {
                return;
            }
            goto L_b2;
        }
    }
    if (__builtin_expect(!!(as_f32((uint32_t)v19) > v8 * v8), 1)) {
        return;
    }
L_b2:
    if (a4 != 0) {
        v24 = sub_140440d80(a1);
        v25 = *(uint64_u *)atan2f;
        v26 = ((fn_t)v25)(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v6, v6, 1, 1, 3, 3));
        v27 = ((fn_t)v25)(v7, v5);
        v28 = as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2));
        v29 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v28) ^ 0x80000000), v28) + -1.0f), v27, v26)) - as_f32((uint32_t)v24);
        v30 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v29), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v31 = fmodf(v30 + v29, 6.2831855f);
        v32 = as_f32((uint32_t)v31) - v30;
        v33 = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(v32 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v31, as_u32(v32), 0, 32));
        if (f32_max_x86(as_f32((uint32_t)(v33 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v33)) >= a3->f0x1c_f32 * 0.017453292f) {
            return;
        }
    }
    return;
}

void *sub_1443106e0(struct s_1443106e0_0 *a1)
{
    void *v1, *v5, *v10, *v13, *v17, *v22, *v27, *v30, *v35, *v39;
    uint32_t v2, v4, v6, v8, v9, v12, v14, v15, v16, v18, v19, v21, v23, v25, v26, v29, v31, v32, v33,
        v36;
    struct s_1443106e0_32 *v3;
    uint128_t v7, v11, v24, v28;
    struct s_1443106e0_33 *v20;
    uint64_t v34, v40;
    struct s_1443106e0_34 *v37;
    struct s_140c05810_0 *v38;
    uint32_t local_1c;

    if (a1->f0xd4_32 != 0) {
        v1 = (void *)a1->f0xd8_64;
        v2 = *(uint32_u *)v1;
        if (v2 != 0) {
            v3 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
            v4 = v3->f0x20_32;
            if (v4 != 0) {
                v5 = (void *)v3->f0x28_64;
                v6 = v4 - 1;
                v7 = (uint8_t)v2 & 0x7f;
                v8 = v2 >> 7;
                for (;;) {
                    v9 = v8 & v6;
                    v10 = ((char *)(v5)) + (uint64_t)v9 * 272;
                    v11 = *(uint128_t *)v10;
                    v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v12 != 0) {
                        v13 = ((char *)(v10)) + 16;
                        v14 = (uint16_t)v12;
                        do {
                            v15 = ctz32(v14);
                            if (*(uint32_u *)(((char *)(v13)) + (v15 << 4)) != v2) goto continue_14431076f;
                            v16 = (v9 << 4) | v15;
                            if (v16 == -1) goto break_b12;
                            v17 = (void *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v5)) + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 20)), ((char *)(v1)) + 8);
                            if (v17 == NULL) goto break_b12;
                            return v17;
                        continue_14431076f:
                            v18 = (v14 - 1) & v14;
                            v14 = v18;
                        } while (v14 != 0);
                    }
                    if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
                    v8 = v9 + 1;
                }
            }
        }
    }
break_b12:
    if ((int32_t)a1->f0x94_32 >= 1) {
        v19 = a1->f0x64_32;
        if (v19 != 0) {
            v20 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
            v21 = v20->f0x20_32;
            if (v21 != 0) {
                v22 = (void *)v20->f0x28_64;
                v23 = v21 - 1;
                v24 = (uint8_t)v19 & 0x7f;
                v25 = v19 >> 7;
                for (;;) {
                    v26 = v25 & v23;
                    v27 = ((char *)(v22)) + (uint64_t)v26 * 272;
                    v28 = *(uint128_t *)v27;
                    v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v29 != 0) {
                        v30 = ((char *)(v27)) + 16;
                        v31 = (uint16_t)v29;
                        do {
                            v32 = ctz32(v31);
                            if (*(uint32_u *)(((char *)(v30)) + (v32 << 4)) != v19) goto continue_14431084f;
                            v33 = (v26 << 4) | v32;
                            v34 = v33 != -1 ? ((v32 & 0xf) << 4) + ((uint64_t)v22 + (uint64_t)(v33 >> 4) * 272) + 16 : 0;
                            if (v33 == -1) goto break_b27;
                            v35 = (void *)(v34 + 4);
                            local_1c = 0;
                            if ((uint8_t)sub_140434c00(((struct s_140018d40_32 *)(v35)), &local_1c, 0) == 0) goto break_b27;
                            v17 = (void *)sub_1403854c0(((struct s_140018d40_32 *)(v35)), &local_1c);
                            if (v17 != NULL) {
                                return v17;
                            }
                            goto break_b27;
                        continue_14431084f:
                            v36 = (v31 - 1) & v31;
                            v31 = v36;
                        } while (v31 != 0);
                    }
                    if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
                    v25 = v26 + 1;
                }
            }
        }
    }
break_b27:
    if (a1->f0x124_32 != 0) {
        v37 = (struct s_1443106e0_34 *)a1->f0x128_64;
        v38 = (struct s_140c05810_0 *)sub_140c05930(v37->f0x0_32);
        if (v38 != NULL) {
            v39 = (void *)sub_140c05810(v38, v37->f0x8_32, 1);
            if (v39 != NULL) {
                v40 = VCALL(v39, 6)(v39);
                return ((void *)(VCALL(v39, 37)(v39, (uint32_t)v40)));
            }
        }
    }
    return NULL;
}

float sub_144310940(uint32_t a1, void *a2)
{
    uint64_t v1;

    if (a1 == 0) {
        return 0.0f;
    }
    v1 = a1;
    while (*(uint32_u *)a2 != 0xb7fe0289) {
        if (v1 == 1) {
            return 0.0f;
        }
        a2 = ((char *)(a2)) + 12;
        v1 = v1 - 1;
    }
    return *(float_u *)(((char *)(a2)) + 4);
}
