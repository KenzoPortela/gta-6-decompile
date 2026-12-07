#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1408f36c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/camera/camera_14037fbf0.h"
#include "americas/src/sub_story/game/camera/camera_14037fea0.h"
#include "americas/src/sub_story/game/audio/audio_140677760.h"
#include "americas/src/sub_story/game/audio/audio_140677900.h"
#include "americas/src/sub_story/game/peds/peds_1407c6b20.h"
#include "americas/src/sub_story/game/physics/physics_1408f42f0.h"
#include "americas/src/sub_story/game/physics/physics_1408f4490.h"
#include "americas/src/sub_story/game/physics/physics_1408f4670.h"
#include "americas/src/sub_story/game/physics/physics_1408f4d00.h"
#include "americas/src/sub_story/game/camera/camera_140a0ea20.h"
#include "americas/src/sub_story/game/task/ai_140ef4450.h"
#include "americas/src/sub_story/game/network/network_14420a5b0.h"
#include "americas/src/sub_story/game/scene/scene_1452a1570.h"

void sub_1408f36c0(struct class_1465b8c00 *a1, void *a2)
{
    uint32_t v1, v2, v3;
    void *v4, *v5;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = a1->f0x1ca4_32;
    *(uint128_t *)local_58 = 0;
    local_78 = *(uint128_t *)a2;
    sub_1408f3960(((struct s_1408f3e50_0 *)(a1)), &local_78, ((struct s_1408f3960_2 *)(&local_48)), ((struct s_140025f40_2 *)(local_58)), ((uint64_t)(((char *)((void *)a1)) + 7340)), v1, 0);
    v2 = a1->f0x1ca0_32;
    v3 = a1->f0x1ca4_32;
    v4 = ((char *)((void *)a1)) + 16;
    local_68 = local_48;
    sub_1408f3830(((struct s_140008a30_3 *)(&local_68)), ((struct s_140089a50_32 *)(v4)), *(uint32_u *)&local_58[4], ((char *)((void *)a1)) + 7340, v2, v3);
    sub_1408f3800(a1, ((struct s_140001550_33 *)(v4)));
    sub_1408f38c0(a1, ((struct s_140089a50_32 *)(v4)), ((struct s_140005030_32 *)(&local_48)), a1->f0x1ca0_32, a1->f0x1cac_f32 + a1->f0x1ca4_f32, 0);
    v5 = ((char *)((void *)a1)) + 7216;
    *(uint128_t *)(((char *)((void *)a1)) + 7232) = local_48;
    *(uint128_t *)v5 = local_48;
    sub_1408f4d00(a1, ((struct s_140089a50_32 *)(v4)), ((struct s_140089a50_32 *)(v5)), ((char *)((void *)a1)) + 7348, ((uint64_t)(((char *)((void *)a1)) + 7136)), 0);
    ((struct class_1465bbed0 *)((struct class_1465bbed0 *)((uint64_t)a1 + 2160)))->vf10(0); return;
}

void sub_1408f3800(struct class_1465b8c00 *a1, struct s_1408f3c70_1 *a2)
{
    sub_1408f3cf0(a1, a2);
    sub_1408f3c70(a1, a2); return;
}

void sub_1408f3830(struct s_1408f3830_0 *a1, struct s_1408f3830_1 *a2, uint128_t a3, void *a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v3;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    sub_14420a5b0(a4, v2, a3);
    v3 = a1->f0x0_f32 + v1;
    a2->f0x0_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3 + 3.1415927f), (uint128_t)as_u32(v3), (uint128_t)as_u32(v3 + 6.2831855f)), (uint128_t)as_u32(v3 + -6.2831855f));
    a2->f0x4_32 = (uint32_t)sub_1452a1570(v2 + a1->f0x4_f32 + *(float_u *)a4);
    return;
}

void sub_1408f38c0(struct s_1408f42f0_0 *a1, struct s_1408f38c0_1 *a2, struct s_1408f38c0_2 *a3, float a4, uint32_t a5, uint8_t a6)
{
    float v1, v3;
    uint8_t v2;

    v1 = as_f32(a5);
    v2 = a6;
    v3 = a2->f0x0_f32 - a4;
    a3->f0x0_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3 + 3.1415927f), (uint128_t)as_u32(v3), (uint128_t)as_u32(v3 + 6.2831855f)), (uint128_t)as_u32(v3 + -6.2831855f));
    a3->f0x4_32 = (uint32_t)sub_1452a1570(a2->f0x4_f32 - v1);
    sub_1408f3a90(a1, a3, v2);
    sub_1408f3a30(a1, ((char *)((void *)a3)) + 4, v2); return;
}

void sub_1408f3960(struct s_1408f3e50_0 *a1, void *a2, struct s_1408f3960_2 *a3, struct s_1408f3960_3 *a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1;
    uint8_t v2;
    void *v3;
    uint128_t v4;
    uint8_t local_58[16];

    v1 = a6;
    v2 = a7;
    v3 = (void *)a5;
    *(uint128_t *)a3 = *(uint128_t *)a2;
    sub_1408f4670(((struct class_1465b8c00 *)(a1)), a3, 0);
    *(uint128_t *)local_58 = *(uint128_t *)(((char *)((void *)a1)) + 2672);
    sub_1408f3e50(a1, v3, &local_58[4], ((char *)((void *)a3)) + 4, v1);
    v4 = v_fadd32x4(*(uint128_t *)a3, *(uint128_u *)local_58);
    *(uint128_t *)a3 = v4;
    sub_1408f3a90(((struct class_1465b8c00 *)(a1)), a3, v2);
    sub_1408f3a30(a1, ((char *)((void *)a3)) + 4, v2);
    a4->f0x4_f32 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)) - a3->f0x4_f32;
    return;
}

void sub_1408f3a30(void *a1, void *a2, uint8_t a3)
{
    float v1, v2;
    uint8_t local_18[16];

    if (__builtin_expect(!!(a3 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_14037fea0)(((char *)(a1)) + 1872, local_18);
    } else {
        *(uint128_t *)local_18 = *(uint128_t *)(((char *)(a1)) + 7200);
    }
    v1 = *(float_u *)a2;
    v2 = *(float_u *)local_18;
    *(uint32_u *)a2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < v2), (uint128_t)as_u32(v2), (uint128_t)as_u32(f32_min_x86(*(float_u *)&local_18[4], v1)));
    return;
}

void sub_1408f3a90(struct s_1408f42f0_0 *a1, void *a2, uint8_t a3)
{
    float v1, v2, v4, v8, v10;
    uint128_t v3, v5, v6, v7, v9;
    uint8_t local_68[16];

    v1 = *(float_u *)a2;
    v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v3 = fmodf(v2 + v1, 6.2831855f);
    v4 = as_f32((uint32_t)v3) - v2;
    v5 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v3, as_u32(v4), 0, 32));
    *(uint32_u *)a2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1 + 3.1415927f), (uint128_t)as_u32(v1), v5), v5);
    if (__builtin_expect(!!(a3 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_14037fea0)(((char *)((void *)a1)) + 1712, local_68);
    } else {
        *(uint128_t *)local_68 = *(uint128_t *)(((char *)((void *)a1)) + 7184);
    }
    if (__builtin_expect(!!((uint8_t)sub_1408f3bf0(((struct s_140008a30_3 *)(local_68))) != 0), 0)) {
        v6 = sub_1408f4490(a1, a3);
        v7 = sub_1408f42f0(a1, *(uint32_u *)a2, v6);
        v8 = *(float_u *)local_68;
        v9 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < v8), 0, 32), (uint128_t)as_u32(v8), (uint128_t)as_u32(f32_min_x86(*(float_u *)&local_68[4], as_f32((uint32_t)v7))));
        v10 = as_f32((uint32_t)v9) + as_f32((uint32_t)v6);
        *(uint32_u *)a2 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10 + 3.1415927f), insert128(v9, as_u32(v10), 0, 32), insert128(v9, as_u32(v10 + 6.2831855f), 0, 32)), insert128(v9, as_u32(v10 + -6.2831855f), 0, 32));
    }
    return;
}

uint64_t sub_1408f3bf0(struct s_1408f3bf0_0 *a1)
{
    uint64_t rax;
    uint64_t v1;
    uint128_t local_18;

    if (!(a1->f0x0_f32 >= -3.1415918f)) {
        if (!(3.1415918f >= a1->f0x4_f32)) {
            local_18 = *(uint128_t *)a1;
            v1 = sub_1408f3c30(&local_18);
            return v1;
        }
    }
    return (rax & 0xffffffffffffff00) | 1;
}

uint64_t sub_1408f3c30(void *a1)
{
    uint128_t v1;
    int32_t v2;

    v1 = v_fadd32x4(*(uint128_t *)a1, 0xc0490fdb40490fdb);
    v2 = v_fcmp_olt32x4(v1, 0xb58637bd) | v_fcmp_olt32x4(0x358637bd, v_shuffle32x4(v1, v1, 1, 1, 3, 3));
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_1408f3c70(struct s_1408f3c70_0 *a1, struct s_1408f3c70_1 *a2)
{
    uint8_t v1;
    struct s_1408f3c70_32 *v2;

    v1 = 1;
    a1->f0x1c9c_32 = a2->f0x4_32;
    v2 = (struct s_1408f3c70_32 *)a1->f0x38_64;
    if (*(uint32_u *)v2->f0x18_64 != 0 && ((uint32_t)v2->f0x8_16 & 0x40) == 0) {
        if ((uint8_t)sub_1408f3dd0(((struct class_1465bbed0 *)(((char *)((void *)a1)) + 1872))) == 0 && (*(uint8_t *)(a1->f0x30_64 + 496) & 4) == 0) {
            v1 = *(uint8_t *)(a1->f0x20_64 + 444);
        }
    }
    ((struct class_1465c0d60 *)((struct class_1465c0d60 *)((uint64_t)a1 + 2448)))->vf10(v1);
    a2->f0x4_32 = a1->f0x1c9c_32;
    return;
}

void sub_1408f3cf0(struct s_1408f3cf0_0 *a1, void *a2)
{
    uint128_t v1;
    uint8_t v2;
    struct s_1408f3cf0_32 *v3;
    float v4;

    v1 = sub_1408f4490(a1, 0);
    a1->f0x1c98_32 = (uint32_t)sub_1408f42f0(a1, *(uint32_u *)a2, v1);
    v2 = 1;
    v3 = (struct s_1408f3cf0_32 *)a1->f0x38_64;
    if (*(uint32_u *)v3->f0x18_64 != 0 && ((uint32_t)v3->f0x8_16 & 0x40) == 0) {
        if ((uint8_t)((struct class_1465bbed0 *)((struct class_1465bbed0 *)((uint64_t)a1 + 2032)))->vf12() == 0) {
            v2 = (uint8_t)sub_1408f3dd0(((struct class_1465bbed0 *)(((char *)((void *)a1)) + 1712)));
        }
    }
    ((struct class_1465c0dd0 *)((struct class_1465c0dd0 *)((uint64_t)a1 + 2288)))->vf10(v2);
    if (__builtin_expect(!!((uint8_t)sub_1408f3bf0(((struct s_140008a30_3 *)(((char *)((void *)a1)) + 7184))) != 0), 0)) {
        v4 = as_f32((uint32_t)v1) + a1->f0x1c98_f32;
        *(uint32_u *)a2 = v_select32x4(insert128(v1, (uint32_t)-(int32_t)(v4 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4 + 3.1415927f), insert128(v1, as_u32(v4), 0, 32), insert128(v1, as_u32(v4 + 6.2831855f), 0, 32)), insert128(v1, as_u32(v4 + -6.2831855f), 0, 32));
    }
    return;
}

uint64_t sub_1408f3dd0(struct s_1408f3dd0_0 *a1)
{
    struct s_1408f3dd0_32 *v1;
    uint32_t v2, v4;
    struct s_1408f3dd0_33 *v3;
    void *v5;

    v1 = (struct s_1408f3dd0_32 *)a1->f0x38_64;
    v2 = v1->f0x34_32;
    if (v2 != 0) {
        v3 = ((struct s_14004cb50_0 *)(*(ptr_u *)(v1->f0x38_64 + ((uint64_t)(v2 - 1) << 3))));
        v4 = v3->f0xc_32;
        if (v4 != 0) {
            v5 = *(ptr_u *)(*(uint64_u *)(v3->f0x10_64 + ((uint64_t)(v4 - 1) << 3)) + 8);
            return VCALL(v5, 22)(v5);
        }
    }
    return 0;
}

uint64_t class_1465bbed0::vf12()
{
    struct s_1408f3e10_32 *v1;
    uint32_t v2, v4;
    struct s_1408f3e10_33 *v3;
    void *v5;

    v1 = (struct s_1408f3e10_32 *)this->f0x38_64;
    v2 = v1->f0x24_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((struct s_14004cb50_0 *)(*(ptr_u *)(v1->f0x28_64 + ((uint64_t)(v2 - 1) << 3))));
        v4 = v3->f0xc_32;
        if (v4 != 0) {
            v5 = *(ptr_u *)(*(uint64_u *)(v3->f0x10_64 + ((uint64_t)(v4 - 1) << 3)) + 8);
            return VCALL(v5, 22)(v5);
        }
    }
    return 0;
}

void sub_1408f3e50(struct s_1408f3e50_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26;
    uint32_t v14;
    bool v15;

    v1 = as_f32(a5);
    v2 = *(float_u *)a2;
    if (-1e-6f > v1) {
        if (v2 > 1e-6f) {
            v3 = *(float_u *)a3;
            if (__builtin_expect(!!(1e-6f > f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)), 0)) {
                v4 = *(float_u *)a4;
                v5 = a1->f0x1c24_f32;
                if (a1->f0x1c44_f32 - v4 > 0.0017453292f) {
                    v6 = v5 - v4;
                    if (!(v6 > v2)) {
                        *(float_u *)a2 = v2 - v6;
                        v7 = v6 + *(float_u *)a4;
                        *(float_u *)a4 = v7;
                        v3 = *(float_u *)a3;
                    } else {
                        v8 = v2 - v6 + a1->f0x1c24_f32;
                        *(uint32_u *)a2 = 0;
                        *(float_u *)a4 = v8;
                        v3 = *(float_u *)a3;
                    }
                } else {
                    v9 = v5 + v1;
                    if (v9 > v4) {
                        v10 = f32_max_x86(v4 - v9 + v2, 0.0f);
                        *(float_u *)a2 = v10;
                        v11 = v2 - v10 + *(float_u *)a4;
                        *(float_u *)a4 = v11;
                        v3 = *(float_u *)a3;
                    }
                }
            }
            if (!(-1e-6f >= v3)) {
                return;
            }
            v12 = *(float_u *)a2;
            if (!(v12 > 1e-6f)) {
                return;
            }
            v13 = v12 + v3;
            v14 = as_u32(v13);
            v15 = !(1e-6f >= v13);
            goto L_b26;
        }
    }
    if (!(v1 > 1e-6f) || !(-1e-6f > v2)) {
        return;
    }
    v16 = *(float_u *)a3;
    if (1e-6f > f32_max_x86(as_f32(as_u32(v16) ^ 0x80000000), v16)) {
        v18 = a1->f0x1c20_f32;
        v17 = *(float_u *)a4;
        if (!(-0.0017453292f > a1->f0x1c44_f32 - v17)) {
            v19 = v18 + v1;
            if (v17 > v19) {
                v20 = f32_max_x86(v17 - v19 + v2, 0.0f);
                *(float_u *)a2 = v20;
                v21 = v2 - v20 + *(float_u *)a4;
                *(float_u *)a4 = v21;
                v16 = *(float_u *)a3;
            }
        } else {
            v22 = v18 - v17;
            if (!(v22 > v2)) {
                *(float_u *)a2 = v2 - v22;
                v23 = a1->f0x1c20_f32;
                *(float_u *)a4 = v23;
                v16 = *(float_u *)a3;
            } else {
                *(uint32_u *)a2 = 0;
                v24 = v2 - v22 + a1->f0x1c20_f32;
                *(float_u *)a4 = v24;
                v16 = *(float_u *)a3;
            }
        }
    }
    if (!(v16 >= 1e-6f)) {
        return;
    }
    v25 = *(float_u *)a2;
    if (!(-1e-6f > v25)) {
        return;
    }
    v26 = v25 + v16;
    v14 = as_u32(v26);
    v15 = !(v26 >= -1e-6f);
L_b26:
    *(uint32_u *)a2 = v14;
    if (v15) {
        return;
    }
    *(uint32_u *)a3 = v14;
    *(uint32_u *)a2 = 0;
    return;
}

void class_1465c0dd0::vf10(uint8_t a2)
{
    struct class_1465c0dd0 *self = this;
    uint32_t v1, v6, v7, v10, v12, v14;
    void *v2;
    uint64_t v3, v4, v5, v9;
    bool v8, v11, v16, v20;
    uint64_t v13, v15, v17, v18, v19;
    uint64_t local_48;

    v1 = self->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)self->f0x10_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v2)) + v4);
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))self->vt->vf5)(self, v5)   == 0), 0)) {
                self->vt->vf4(self, v5);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = self->f0x20_32;
    for (;;) {
        if ((v6 & 0x1ff0000) == 0) {
            v7 = atomic_cas32((uint64_t)&self->f0x20_32, v6, v6 + 1);
            v8 = v6 == v7;
            if (v6 == v7) {
                self->sub_140a0ea20(a2);
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32))); return;
            }
            v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
        } else {
            v9 = v6;
            v10 = atomic_cas32((uint64_t)&self->f0x20_32, v6, v6 + 256);
            v11 = v6 == v10;
            if (v6 != v10) {
                v6 = v11 ? v9 : (uint64_t)v10;
                continue;
            }
            v12 = ((uint32_t)self->f0x28_64 >> 7) & 0xffffff;
            if (v12 != 0) {
                v13 = self->f0x28_64;
                v14 = v12;
                for (;;) {
                    if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                        pause();
                        v13 = self->f0x28_64;
                    } else {
                        v15 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                        v16 = v13 == v15;
                        v17 = v16 ? v13 : v15;
                        if (v13 == v17) goto L_b23;
                        v13 = v17;
                    }
                    if (v14 == 1) break;
                    v14 = v14 - 1;
                }
            }
            v18 = self->f0x28_64;
            do {
                local_48 = v18;
                for (; v18 <= 4294967295; v18 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 40, 1, &local_48) != 0) goto L_b23;
                }
                v19 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                v20 = v18 == v19;
                v18 = v20 ? v18 : v19;
            } while (local_48 != (uint64_t)v18);
        L_b23:
            v6 = v9;
        }
    }
}

void class_1465c0d60::vf10(uint8_t a2)
{
    struct class_1465c0d60 *self = this;
    uint32_t v1, v6, v7, v10, v12, v14;
    void *v2;
    uint64_t v3, v4, v5, v9;
    bool v8, v11, v16, v20;
    uint64_t v13, v15, v17, v18, v19;
    uint64_t local_48;

    v1 = self->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)self->f0x10_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v2)) + v4);
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))self->vt->vf5)(self, v5)   == 0), 0)) {
                self->vt->vf4(self, v5);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = self->f0x20_32;
    for (;;) {
        if ((v6 & 0x1ff0000) == 0) {
            v7 = atomic_cas32((uint64_t)&self->f0x20_32, v6, v6 + 1);
            v8 = v6 == v7;
            if (v6 == v7) {
                self->sub_140ef4450(a2);
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32))); return;
            }
            v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
        } else {
            v9 = v6;
            v10 = atomic_cas32((uint64_t)&self->f0x20_32, v6, v6 + 256);
            v11 = v6 == v10;
            if (v6 != v10) {
                v6 = v11 ? v9 : (uint64_t)v10;
                continue;
            }
            v12 = ((uint32_t)self->f0x28_64 >> 7) & 0xffffff;
            if (v12 != 0) {
                v13 = self->f0x28_64;
                v14 = v12;
                for (;;) {
                    if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                        pause();
                        v13 = self->f0x28_64;
                    } else {
                        v15 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                        v16 = v13 == v15;
                        v17 = v16 ? v13 : v15;
                        if (v13 == v17) goto L_b23;
                        v13 = v17;
                    }
                    if (v14 == 1) break;
                    v14 = v14 - 1;
                }
            }
            v18 = self->f0x28_64;
            do {
                local_48 = v18;
                for (; v18 <= 4294967295; v18 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 40, 1, &local_48) != 0) goto L_b23;
                }
                v19 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                v20 = v18 == v19;
                v18 = v20 ? v18 : v19;
            } while (local_48 != (uint64_t)v18);
        L_b23:
            v6 = v9;
        }
    }
}
