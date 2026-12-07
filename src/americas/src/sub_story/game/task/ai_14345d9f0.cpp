#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14345d9f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_141627730.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/peds/peds_1416fd120.h"
#include "americas/src/sub_story/game/vfx/vfx_141d40bf0.h"
#include "americas/src/sub_story/game/task/ai_14345d710.h"
#include "americas/src/sub_story/game/peds/peds_143c71250.h"
#include "americas/src/sub_story/game/peds/peds_143c78340.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_146407490::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 6) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_14345db40(this);
                return 0;
            }
            break;
        case 1:
            if (a3 == 1) {
                sub_14345dc10(this);
                return 0;
            }
            break;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14345dd40(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_14345dc50(this);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14345de50(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_14345dd70(this);
            return 0;
        case 4:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14345df90(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14345de80(this);
            return 0;
        case 5:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14345df90(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_14345dfb0(this);
            return 0;
        case 6:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_146407490::vf28()
{
    uint64_t v1;

    v1 = ((uint64_t)(((char *)(sub_144e371c0(*(uint32_u *)(this->f0x10_64 + 156)))) + 20));
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfd;
    return 0;
}

int8_t class_146407490::sub_14345db10()
{
    return (int32_t)(this->f0xd0_32 << 7) < 134217728;
}

int32_t class_146407490::vf118(uint32_t a2, uint32_t a3)
{
    return this->vf27(a2, a3);
}

void sub_14345db40(struct class_146407490 *a1)
{
    int32_t v1, v2, v7, v8;
    uint8_t v3;
    uint64_t v4, v9;
    struct s_14345db40_32 *v5;
    struct s_141627850_0 *v6;
    uint128_t local_18;

    v1 = a1->f0x1a0_32;
    v2 = a1->f0x150_32;
    v4 = (uint64_t)v2 & 0x1ffff;
    v3 = a1->f0x1a8_8;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v7 = v5->f0x30_32;
            v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v6 = (struct s_141627850_0 *)((((v2 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0);
        }
    } else {
        v6 = NULL;
    }
    local_18 = *(uint128_t *)(((char *)((void *)a1)) + 304);
    v9 = sub_14345e280(((struct s_1400016d0_33 *)(a1->f0x10_64)), &local_18, v6, v1, v3, ((uint64_t)(((char *)((void *)a1)) + 352)));
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v9); return;
}

void sub_14345dc10(struct class_146407490 *a1)
{
    uint64_t v1;
    uint8_t local_11;

    local_11 = 0;
    v1 = sub_14345e220(a1, &local_11);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v1);
    if (local_11 == 1) {
        a1->f0xca_8 = a1->f0xca_8 | 2;
    }
    return;
}

void sub_14345dc50(struct class_146407490 *a1)
{
    uint32_t v1, v2, v9;
    struct s_14345dc50_33 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    void *v11, *v12;
    uint8_t v13;
    uint128_t local_28;

    v1 = a1->f0x1a4_32;
    if (v1 != -1) {
        v2 = v1;
    } else {
        v2 = !(0.5f > as_f32((uint32_t)sub_145255c10(*(uint16_u *)(a1->f0x10_64 + 248), 0.0f, 1.0f)));
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            v13 = a1->f0x1c0_8;
            local_28 = *(uint128_t *)(((char *)((void *)a1)) + 304);
            ((struct class_14653be80 *)((struct class_14653be80 *)v12))->ctor(&local_28, v2, v13);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0); return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_14345dd40(struct class_146407490 *a1)
{
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 420) == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_14345e180)(a1, 164); return;
}

void sub_14345dd70(struct class_146407490 *a1)
{
    struct s_14345dd70_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10, *v11;
    uint128_t local_78;
    uint8_t local_68[72];

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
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
            v11 = ((char *)((void *)a1)) + 352;
            local_78 = *(uint128_t *)(((char *)((void *)a1)) + 304);
            sub_14060d1c0(((struct s_14060d1c0_0 *)(local_68)), &local_78);
            ((struct class_14653a8f0 *)((struct class_14653a8f0 *)v10))->ctor(((struct s_14048a690_39 *)(local_68)), ((struct s_14048a690_39 *)(v11)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_14345de50(struct class_146407490 *a1)
{
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 455) == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_14345e180)(a1, 199); return;
}

void sub_14345de80(struct class_146407490 *a1)
{
    struct s_14345de80_32 *v1;
    struct s_14345de80_33 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8, v13;
    void *v10, *v11, *v12;

    v1 = (struct s_14345de80_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v1->f0xd0_32 & 0x7ff) == 402) {
        return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_14665f830 *)((struct class_14665f830 *)v11))->ctor_2(((struct s_1400016d0_33 *)(sub_14345e110(a1->f0x150_32))));
            v12 = ((char *)(v11)) + 832;
            v13 = *(uint32_u *)v12;
            if (((uint8_t)v13 & 0x20) == 0) {
                *(uint32_u *)v12 = v13 | 0x20;
            }
            if ((uint8_t)sub_141627790(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
                sub_1416fcb80(((struct class_14665f830 *)(v11)), 2);
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_14345df90(struct class_146407490 *a1)
{
    if ((a1->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6); return;
    }
    return;
}

void sub_14345dfb0(struct class_146407490 *a1)
{
    struct s_14345dfb0_32 *v1;
    struct s_14345dfb0_33 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;
    uint8_t local_58[72];

    v1 = (struct s_14345dfb0_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v1->f0xd0_32 & 0x7ff) == 207) {
        return;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_58)));
    sub_14345e0b0(a1, ((struct s_1401013c0_1 *)(local_58)));
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v11))->ctor(((struct s_1401013c0_1 *)(local_58)), -1.0f, 0xffffffff);
            sub_140d16ee0(((struct class_146404bd0 *)(v11)), 5);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_14345e0b0(struct class_146407490 *a1, struct s_145224ba0_0 *a2)
{
    struct s_145224ba0_1 *v1;
    uint128_t local_28;

    v1 = (struct s_145224ba0_1 *)sub_14345e110(a1->f0x150_32);
    if (v1 == NULL) {
        local_28 = *(uint128_t *)(((char *)((void *)a1)) + 304);
        sub_145338810(a2, &local_28);
        return;
    }
    sub_145224ba0(a2, v1, 0); return;
}

uint64_t sub_14345e110(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_14345e110_32 *v2;

    v1 = a1 & 0x1ffff;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
        if (v2 != NULL) {
            v3 = v2->f0x30_32;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
            return ((uint64_t)(sub_141627850(((struct s_140051d40_34 *)((((a1 >> 22) ^ ((v4 >> 17) & 0x3ff)) | ((v4 & v3) ^ v3)) == 0 ? v1 * v2->f0x8_32 + v2->f0x0_64 : 0)))));
        }
    }
    return ((uint64_t)(sub_141627850(0)));
}

void sub_14345e180(struct class_146407490 *a1)
{
    uint64_t v1;

    v1 = sub_14345e1a0(a1);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v1); return;
}

int32_t sub_14345e1a0(struct class_146407490 *a1)
{
    uint32_t v1, v5, v6;
    uint8_t v2;
    uint64_t v3;
    struct s_14345e1a0_32 *v4;
    struct s_141627850_0 *v7;

    v1 = a1->f0x150_32;
    v2 = a1->f0x1a8_8;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v7 = (struct s_141627850_0 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
            return sub_141627730(((struct s_1400016d0_33 *)(a1->f0x10_64)), v7, v2);
        }
    }
    v7 = NULL;
    return sub_141627730(((struct s_1400016d0_33 *)(a1->f0x10_64)), v7, v2);
}

int32_t sub_14345e220(struct class_146407490 *a1, void *a2)
{
    struct s_14345e220_32 *v1;
    uint32_t v2;

    *(uint8_t *)a2 = 1;
    v1 = (struct s_14345e220_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0) {
        *(uint8_t *)a2 = 0;
        return 6;
    }
    v2 = v1->f0xd0_32;
    if (__builtin_expect(!!((v2 & 0x7ff) == 402), 0)) {
        return 4;
    }
    if (__builtin_expect(!!((int32_t)(v2 << 21) >> 21 == 207), 1)) {
        return 5;
    }
    *(uint8_t *)a2 = 0;
    return 6;
}

int32_t sub_14345e280(struct s_140a42b70_0 *a1, void *a2, struct s_141627850_0 *a3, float a4, uint8_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11;
    struct s_144fa06b0_0 *v10;
    uint64_t v12;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    v1 = *(uint128_t *)a2;
    local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_c8, &local_98);
    v2 = v_fsub32x4(local_98, v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = (uint128_t)as_u32(a4);
    v8 = v_fsub32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v5), v_shuffle32x4(v7, v7, 0, 0, 0, 0));
    local_a8 = *(uint128_t *)a2;
    if ((uint8_t)sub_143c78cc0(a1, &local_a8) != 0) {
        v9 = *(uint32_u *)&g_1487633d0;
        if ((v_fcmp_uge32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 2;
        }
    }
    v10 = (struct s_144fa06b0_0 *)a6;
    local_b8 = *(uint128_t *)a2;
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_88)), &local_b8);
    if ((uint8_t)sub_140a42b70(a1, ((struct s_1401013c0_1 *)(local_88)), v10, 0) != 0) {
        v11 = *(uint32_u *)&g_1487633d4;
        if ((v_fcmp_uge32x4(v8, v_shuffle32x4(v11, v11, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 3;
        }
    }
    v12 = sub_141627730(a1, a3, a5);
    return v12;
}
