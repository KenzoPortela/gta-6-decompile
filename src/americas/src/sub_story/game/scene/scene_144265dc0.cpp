#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144265dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_1401f5c60.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/weapons/weapons_14089cc30.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/renderer/renderer_141bca7f0.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/physics/physics_14424ebd0.h"
#include "americas/src/sub_story/game/weapons/weapons_144260f70.h"
#include "americas/src/sub_story/game/scene/scene_144a24fa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465bac60 *class_1465bac60::deleting_dtor(uint32_t a2)
{
    struct s_144265dc0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->vt = ((struct class_1465bac60_vtbl *)((void *)&g_1465bac60));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 96)))->dtor();
    ((struct class_1465bf680 *)((struct class_1465bf680 *)this))->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t class_1465bf680::vf5()
{
    uint64_t v1;

    v1 = this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        v1 = sub_144266670(this);
        this->f0x44_8 = 1;
    }
    return v1;
}

void sub_144265ef0(struct class_1465bf680 *a1)
{
    void *v1;
    float v2;
    uint32_t local_c;

    v1 = (void *)a1->f0x58_64;
    a1->f0x68_32 = *(uint32_u *)(a1->f0x48_64 + 24);
    if (VCALL(v1, 4)(v1)   != 0) {
        if ((uint8_t)sub_144265fa0(((struct class_146647950 *)(a1->f0x48_64)), ((void *)(a1->f0x58_64)), &local_c) != 0) {
            v2 = *(float_u *)(a1->f0x48_64 + 28) + as_f32(local_c);
            a1->f0x78_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2 + 3.1415927f), (uint128_t)as_u32(v2), (uint128_t)as_u32(v2 + 6.2831855f)), (uint128_t)as_u32(v2 + -6.2831855f));
        }
    }
    if (a1->f0x30_32 == 1) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 49, ((char *)((void *)a1)) + 96) == 0) {
            a1->f0x30_32 = 2;
        }
    }
    return;
}

int32_t sub_144265fa0(struct class_146647950 *a1, void *a2, void *a3)
{
    int32_t v1;
    uint32_t v2;

    v1 = a1->f0x20_32;
    if (__builtin_expect(!!(!(v1 > 11)), 0)) {
        if (v1 == 0) {
            return sub_144266000(a2, a3);
        }
        if (v1 == 2) {
            return sub_144266170(a3);
        }
        if (__builtin_expect(!!(v1 != 21), 0)) {
            return sub_1442660f0(a3);
        }
        v2 = 0;
    } else {
        if (v1 == 12) {
            return sub_1442661b0(a3);
        }
        if (__builtin_expect(!!(v1 == 15), 0)) {
            return sub_1442663a0(a3);
        }
        if (__builtin_expect(!!(v1 != 21), 0)) {
            v2 = 0;
        } else {
            *(uint32_u *)a3 = 0;
            v2 = 1;
        }
    }
    return v2;
}

int8_t sub_144266000(void *a1, void *a2)
{
    struct s_144a24fa0_0 *v1;
    uint64_t v2;
    uint128_t v3, v4;
    float v5;
    uint8_t local_88[64];

    v1 = (struct s_144a24fa0_0 *)VCALL(a1, 4)(a1);
    if (v1 != NULL) {
        *(uint64_u *)local_88 = 0x3f800000;
        *(uint64_u *)&local_88[8] = 0;
        *(uint64_u *)&local_88[16] = 0x3f80000000000000;
        *(uint64_u *)&local_88[24] = 0;
        *(uint64_u *)&local_88[32] = 0;
        *(uint64_u *)&local_88[40] = 0x3f800000;
        *(uint128_t *)&local_88[48] = 0;
        sub_144a24fa0(v1, local_88);
        v2 = *(uint64_u *)atan2f;
        v3 = ((fn_t)v2)((uint128_t)*(uint32_u *)&local_88[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_88[20]);
        v4 = ((fn_t)v2)(*(uint32_u *)&local_88[32], *(uint32_u *)local_88);
        v5 = *(float_u *)&local_88[24];
        *(uint32_u *)a2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5) + -1.0f), v4, v3);
    }
    return v1 != NULL;
}

int32_t sub_1442660f0(void *a1)
{
    uint64_t v1;
    float v2;
    uint8_t local_48[12];

    v1 = sub_14089cc30(local_48);
    if ((uint8_t)v1 != 0) {
        v2 = *(float_u *)&local_48[8];
        *(uint32_u *)a1 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2) + -1.0f) & as_u128(atan2f((uint128_t)*(uint32_u *)local_48 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_48[4]));
        v1 = (uint32_t)v1;
    }
    return v1;
}

int8_t sub_144266170(void *a1)
{
    struct s_144266170_32 *v1;
    struct s_144266170_33 *v2;

    v1 = (struct s_144266170_32 *)sub_14520d610();
    if (v1 != NULL) {
        v2 = (struct s_144266170_33 *)sub_14520f7a0(v1->f0x9c_32);
        if (v2 != NULL) {
            *(uint32_u *)a1 = v2->f0x1534_32;
            return 1;
        }
    }
    return 0;
}

int8_t sub_1442661b0(void *a1)
{
    struct s_1442661b0_32 *v1;
    struct s_1442661b0_33 *v2;
    int32_t v3, v5;
    uint64_t v4, v6, v9;
    struct s_1442661b0_34 *v7;
    uint32_t v8, v11, v12;
    struct s_1442661b0_35 *v10;
    void *v13;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21;
    float v22;

    v1 = (struct s_1442661b0_32 *)sub_14520d610();
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1442661b0_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x191_8 & 0x20) != 0) {
        v3 = v2->f0x188_32;
        if (v3 >= 1) {
            v4 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v4 << 2) + 290) << 16 == 0xd0000) goto L_14426625d;
                v4 = v4 + 1;
            } while ((uint64_t)v3 != v4);
        }
    }
    if ((v2->f0x3c1_8 & 0x20) == 0) {
        return 0;
    }
    v5 = v2->f0x3b8_32;
    if (v5 < 1) {
        return 0;
    }
    v6 = 0;
    while ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v6 << 2) + 850) << 16 != 0xd0000) {
        v6 = v6 + 1;
        if ((uint64_t)v5 == v6) {
            return 0;
        }
    }
L_14426625d:
    v7 = (struct s_1442661b0_34 *)sub_145203960(((void *)(v2->f0x650_64)), ((void *)(v2->f0x660_64)), 13, 1);
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7->f0x198_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        return 0;
    }
    v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
    if (v10 == NULL) {
        return 0;
    }
    v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
    if (((v11 >> 17) & 0x3ff) != v8 >> 22 || (v12 = v10->f0x30_32, (v11 & v12) != v12)) {
        return 0;
    }
    v13 = (void *)v10->f0x0_64;
    if (v13 == NULL) {
        return 0;
    }
    v14 = *(uint128_t *)(((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32 + 80);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18);
    v20 = v_fmul32x4(v19, v14);
    v21 = atan2f(v_fmuladd32x4(v_fneg32x4(v14), v19, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v20, v20, 1, 1, 3, 3));
    v22 = as_f32((uint32_t)v_shuffle64x2(v20, v20, 1, 2));
    *(uint32_u *)a1 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v22) ^ 0x80000000), v22) + -1.0f) & v21;
    return 1;
}

int8_t sub_1442663a0(void *a1)
{
    struct s_1442663a0_32 *v1;
    struct s_140970080_1 *v2;
    int32_t v3;
    uint64_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24;
    uint128_t local_98;
    uint8_t local_88[16];

    v1 = (struct s_1442663a0_32 *)sub_144ea4d00();
    v2 = (struct s_140970080_1 *)v1->f0xc8_64;
    if (v2 == NULL) {
        return v2 != NULL;
    }
    v3 = v1->f0xb8_32;
    if (v3 > -1) {
        v4 = (uint32_t)v3;
    } else {
        v4 = v1->f0xa8_32;
    }
    if ((int32_t)v4 <= -1) {
        v4 = v1->f0x88_32;
    }
    sub_14096fdb0(v2, local_88, &local_98, v4);
    v5 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_98);
    v6 = v_fmul32x4(v5, v5);
    v7 = v_shuffle32x4(v5, v5, 3, 3, 7, 7);
    v8 = v_fmuladd32x4(v5, v7, v_fmul32x4(v_shuffle32x4(v5, v5, 1, 0, 4, 4), v_shuffle32x4(v5, v5, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v9 = (uint32_t)v5;
    v10 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v8, v8)));
    v11 = rsqrtps(v10);
    v12 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v8, v8, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v13 = v_shuffle32x4(0, v12, 4, 1, 2, 3);
    v14 = v_select32x4(v13, v7, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v6, v_shuffle32x4(v6, v6, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10), 0, 5, 2, 3));
    v15 = v_select32x4(v13, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v8);
    v16 = rcpps(v14);
    v17 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v15);
    v19 = rcpps(v18);
    v20 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v21 = v_select32x4(v20, v_fmuladd32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v19, v_fneg32x4(v19)), v18);
    v22 = v_fmul32x4(v21, v21);
    v23 = v_fmul32x4(v22, v22);
    v24 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v20 & ((v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v21)));
    *(uint32_u *)a1 = (uint32_t)(v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v14, v17), v_select32x4(v_fcmp_olt32x4(0, v15), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v14, v17), v_fadd32x4(v24, v_select32x4(v_fcmp_olt32x4(v15, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v24)), ~v12 & u128(0x3f8000003f800000, 0x3f8000003f800000)) >> 64);
    return v2 != NULL;
}

uint64_t sub_144266670(struct class_1465bf680 *a1)
{
    struct class_146647950 *v1;
    void *v2, *v3;
    struct s_144266670_32 *v4;
    uint32_t v5;

    v1 = (struct class_146647950 *)a1->f0x48_64;
    v2 = (void *)v1->f0x10_64;
    if (v2 == NULL) {
        v2 = (void *)a1->f0x80_64;
    }
    if (v2 != NULL) {
        a1->f0x30_32 = 0;
        v3 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(v2);
        v4 = (struct s_144266670_32 *)a1->f0x58_64;
        sub_140bd14b0(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 49, ((char *)((void *)a1)) + 96, ((uint64_t)(v3)));
        v5 = *(uint32_u *)(a1->f0x48_64 + 24);
        a1->f0x68_32 = v5;
        v1 = (struct class_146647950 *)(uint64_t)v5;
    }
    return (uint64_t)v1;
}

void class_1465bf680::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v9, *v11;
    uint64_t v6, v7, v8, v10, v15, v16;
    bool v13;
    struct s_1452e2b10_0 *v14;

    this->vt = ((struct class_1465bf680_vtbl *)((void *)&g_1465bf680));
    sub_141484dd0(((struct s_140007f80_0 *)(this)));
    v1 = this->f0x20_32;
    v3 = v1 << 4;
    v2 = (void *)this->f0x28_64;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = ((char *)(v2)) + 8;
        v10 = v7 + 16;
        do {
            v11 = ((char *)(v9)) + v10;
            sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(v11)), 5);
            if (v4 == v3) {
                v12 = v3;
                goto continue_b16;
            }
            v12 = v4 + 1;
            for (;;) {
                v13 = v12 == v3;
                if (v12 >= v3) {
                    if (v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf)))) goto continue_b16;
                v12 = v12 + 1;
            }
            v12 = v3;
        continue_b16:
            v10 = (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf) * 24 + 16;
            v4 = v12;
        } while (v10 != v8);
    }
    v14 = (struct s_1452e2b10_0 *)this->f0x58_64;
    if (v14 != NULL) {
        sub_1452e2b10(v14, this->f0x50_16);
    }
    this->f0x58_64 = 0;
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 32)));
    v15 = this->f0x28_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v16 = this->f0x18_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

struct class_1465bf680 *class_1465bf680::deleting_dtor_2(uint32_t a2)
{
    struct s_144266860_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}
