#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1434e4170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216790.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_140485c60.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14061b860.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1414064a0.h"
#include "americas/src/sub_story/game/network/network_141929080.h"
#include "americas/src/sub_story/game/task/ai_14346c010.h"
#include "americas/src/sub_story/game/audio/audio_1443b90e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/task/ai_14589acf0.h"

struct class_1464127d0 *class_1464127d0::ctor(struct s_1400016d0_33 *a2, float a3, float a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint128_t local_58;

    v1 = a5;
    local_58 = *(uint128_u *)&g_14a954e50;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor(((struct s_140007b80_0 *)(&local_58)));
    this->vt = ((struct class_1464127d0_vtbl *)((void *)&g_1464127d0));
    this->f0x1c8_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 456);
    }
    this->f0x1d0_8 = 0;
    this->f0x1d4_32 = as_u32(a3);
    this->f0x1d8_32 = as_u32(a4);
    this->f0x1dc_32 = v1;
    this->f0x1e0_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x103;
    if ((*(uint8_t *)&g_14a955030 & 8) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955030, 8);
    }
    if ((*(uint8_t *)&g_14a9550b0 & 8) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550b0, 8);
    }
    return this;
}

struct class_1464127d0 *class_1464127d0::deleting_dtor(uint32_t a2)
{
    struct s_1434e4260_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_1434e5250(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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

struct class_1464127d0 *class_1464127d0::vf4()
{
    struct s_1434e4330_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1464127d0 *v10;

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
            v10 = ((struct class_1464127d0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1464127d0 *)(v10))->ctor(((struct s_1400016d0_33 *)(this->f0x1c8_64)), this->f0x1d4_32, this->f0x1d8_32, this->f0x1dc_32);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1464127d0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 6) {
            v1 = 1;
        L_b37:
            return v1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                v1 = 0;
            L_b29:
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1434e4840(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_1434e4810(this);
            return 0;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_1434e48e0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434e4880(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1434e4a30(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434e49f0(this);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1434e4b80(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_1434e4ad0(this);
            return 0;
        case 4:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1434e4c70(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434e4c20(this);
            return 0;
        case 5:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1434e4d20(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434e4ad0(this);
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
    if (__builtin_expect(!!((a3 & 0xfffffffd) != 0), 0)) {
        v1 = 0;
        goto L_b37;
    }
    v1 = 0;
    goto L_b29;
}

int32_t class_1464127d0::vf28()
{
    void *v1;
    int32_t v2, v4;
    struct s_1434e4530_32 *v3;
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (void *)this->f0x1c8_64;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = (struct s_1434e4530_32 *)this->f0x10_64;
        if ((uint8_t)sub_144ed25d0(v3->f0x9c_32) == 0) {
            v2 = 1;
        } else {
            v4 = this->f0x1dc_32;
            local_38 = *(uint128_t *)(((char *)(v1)) + 112);
            this->f0x1e0_32 = (uint32_t)sub_1434e45f0(v3, &local_38, v4);
            v2 = 0;
        }
    }
    sub_144ecf9b0();
    return v2;
}

int8_t class_1464127d0::vf141()
{
    return this->f0x1c8_64 != 0;
}

void *class_1464127d0::vf142(void *a2)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)this->f0x1c8_64;
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
    } else {
        local_18 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_18, a2);
    }
    return a2;
}

float sub_1434e45f0(struct s_1434e45f0_0 *a1, void *a2, float a3)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v12, v19, v20, v21;
    uint32_t v3;
    float v9, v13, v15, v22, v23, v24;
    struct s_1434e45f0_32 *v10;
    struct s_1434e45f0_33 *v11;
    struct s_1434e45f0_35 *v14;
    struct s_1434e45f0_36 *v16;
    struct s_1434e45f0_37 *v17;
    int32_t v18;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[92];

    v1 = *(uint128_t *)a2;
    local_118 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_118, &local_f8);
    local_128 = v1;
    sub_144dc3790(&local_128, &local_108);
    v2 = local_108;
    v3 = a1->f0x9c_32;
    v4 = v_fsub32x4(v2, local_f8);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7)));
    v10 = (struct s_1434e45f0_32 *)sub_144dd79f0(v3);
    v11 = (struct s_1434e45f0_33 *)v10->f0x11e8_64;
    if (v11 == NULL) {
        return v9 * v9;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_e8))->ctor_5();
    if ((uint8_t)sub_145156580(v11->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v11->f0x2760_8, *(uint32_u *)&local_e8[64], *(uint32_u *)&local_e8[88]) == 0) {
        return v9 * v9;
    }
    v12 = (uint128_t)as_u32(a3 + 5.0f);
    local_138 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    sub_140e5d3b0(((struct s_140e5d3b0_0 *)(v11)), local_e8, 0, &local_138);
    v13 = as_f32((uint32_t)*(uint128_t *)local_e8);
    v14 = (struct s_1434e45f0_35 *)((uint64_t (*)(FD_ANYARGS))sub_144f3ea40)(*(uint64_u *)(sub_144da10f0(v3) + 1632), 238, 0);
    if (v14 == NULL) {
        v15 = f32_max_x86(v13, v9) - v11->f0x27e0_f32;
        return v15 * v15;
    }
    v16 = (struct s_1434e45f0_36 *)v14->f0x2c0_64;
    if (v16 == NULL || (v16->f0x968_8 & 1) == 0) {
        v17 = (struct s_1434e45f0_37 *)v10->f0x13b0_64;
        if (v17 != NULL) {
            v18 = v17->f0x14_32;
            if (v18 >= 1) {
                v19 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v17)) + ((int64_t)v18 << 6) - 32), v2);
                v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
                v23 = as_f32(rsqrtss(as_u32(v22)));
                v24 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v22), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22), 0, 32)));
                v13 = v24 + v13;
            }
        }
    }
    v15 = f32_max_x86(v13, v9) - v11->f0x27e0_f32;
    return v15 * v15;
}

void sub_1434e4810(struct class_1464127d0 *a1)
{
    a1->f0x1d0_8 = *(uint8_t *)(sub_1434e4f30(*(uint32_u *)(a1->f0x10_64 + 156)) + 64);
    return;
}

void sub_1434e4840(struct class_1464127d0 *a1)
{
    float v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x1d8_f32;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint64_t)(v1 * v1 >= a1->f0x1e0_f32) * 3 + 1);
    sub_144ecf9b0(); return;
}

void sub_1434e4880(struct class_1464127d0 *a1)
{
    void *v1;
    uint128_t v2;

    v1 = (void *)sub_1434e4d80(((struct s_14050c850_32 *)(a1->f0x20_64)), a1->f0x68_32);
    v2 = sub_1434e4f90(a1->f0x1dc_32, a1->f0x1e0_32);
    if (v1 == NULL) {
        sub_1434e4db0(a1, v2); return;
    }
    sub_1414066e0(v1, v2); return;
}

void sub_1434e48e0(struct class_1464127d0 *a1)
{
    void *v1;
    float v2, v3, v7;
    int64_t v4;
    uint32_t v5;
    uint128_t v6;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!(sub_1434e4d80(((struct s_14050c850_32 *)(a1->f0x20_64)), a1->f0x68_32) == 0), 1)) {
        sub_1434e4db0(a1, sub_1434e4f90(a1->f0x1dc_32, a1->f0x1e0_32));
    }
    if ((uint8_t)sub_1434e4fc0(a1) == 0) {
        v1 = (void *)sub_1434e4d80(((struct s_14050c850_32 *)(a1->f0x20_64)), a1->f0x68_32);
        if (v1 != NULL) {
            sub_1414066e0(v1, sub_1434e4f90(a1->f0x1dc_32, a1->f0x1e0_32));
        }
    } else {
        sub_1434e5030(a1);
    }
    v2 = a1->f0x1d8_f32;
    v3 = a1->f0x1e0_f32;
    if (v2 * v2 >= v3) {
        v4 = 4;
    } else {
        v5 = *(uint32_u *)(a1->f0x10_64 + 156);
        ((void (*)(FD_ANYARGS))sub_1434e4f10)(v5, 4,   &v6);
        if (!(v3 > as_f32((uint32_t)v6) * as_f32((uint32_t)v6))) {
            sub_144ecf9b0(); return;
        }
        v7 = as_f32((uint32_t)sub_1434e4f70(v5));
        if (!(v7 * v7 >= v3)) {
            sub_144ecf9b0(); return;
        }
        if (__builtin_expect(!!(a1->f0x1d0_8 != 0), 0)) {
            sub_144ecf9b0(); return;
        }
        v4 = 2;
    }
    a1->f0xca_8 = a1->f0xca_8 | 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
    sub_144ecf9b0(); return;
}

void sub_1434e49f0(struct class_1464127d0 *a1)
{
    void *v1;

    v1 = (void *)sub_1434e4d80(((struct s_14050c850_32 *)(a1->f0x20_64)), a1->f0x68_32);
    if (v1 == NULL) {
        sub_1434e4db0(a1, 1.0f); return;
    }
    sub_1414066e0(v1, 1.0f); return;
}

void sub_1434e4a30(struct class_1464127d0 *a1)
{
    float v1, v5;
    uint32_t v2;
    uint128_t v3;
    uint64_t v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!(sub_1434e4d80(((struct s_14050c850_32 *)(a1->f0x20_64)), a1->f0x68_32) == 0), 1)) {
        sub_1434e4db0(a1, 1.0f);
    }
    v1 = a1->f0x1e0_f32;
    v2 = *(uint32_u *)(a1->f0x10_64 + 156);
    ((void (*)(FD_ANYARGS))sub_1434e4f10)(v2,   &v3);
    if (as_f32((uint32_t)v3) * as_f32((uint32_t)v3) >= v1) {
        v4 = 3;
    } else {
        v5 = as_f32((uint32_t)((float (*)(FD_ANYARGS))sub_1434e4f70)(v2, 3));
        if (!(v1 > v5 * v5)) {
            sub_144ecf9b0(); return;
        }
        v4 = 1;
    }
    a1->f0xca_8 = a1->f0xca_8 | 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
    sub_144ecf9b0(); return;
}

void sub_1434e4ad0(struct class_1464127d0 *a1)
{
    struct s_1434e4ad0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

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
            ((struct class_1466d9ae0 *)((struct class_1466d9ae0 *)v10))->ctor();
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1434e4b80(struct class_1464127d0 *a1)
{
    float v1, v2, v6;
    int64_t v3, v7;
    uint32_t v4;
    uint128_t v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x1d4_f32;
    v2 = a1->f0x1e0_f32;
    if (v1 * v1 >= v2) {
        v3 = 4;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
    } else {
        v4 = *(uint32_u *)(a1->f0x10_64 + 156);
        ((void (*)(FD_ANYARGS))sub_1434e4f10)(v4, 4,   &v5);
        if (v2 > as_f32((uint32_t)v5) * as_f32((uint32_t)v5)) {
            v6 = as_f32((uint32_t)sub_1434e4f70(v4));
            v7 = 2 - (uint32_t)!(v6 * v6 >= v2);
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
        }
    }
    if (a1->f0xd4_f32 > *(float_u *)&g_148765668) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
    }
    sub_144ecf9b0(); return;
}

void sub_1434e4c20(struct class_1464127d0 *a1)
{
    void *v1;

    a1->f0x1d0_8 = 1;
    v1 = (void *)sub_1434e4d80(((struct s_14050c850_32 *)(a1->f0x20_64)), a1->f0x68_32);
    if (v1 == NULL) {
        sub_1434e4db0(a1, 1.0f); return;
    }
    sub_1414066e0(v1, 1.0f); return;
}

void sub_1434e4c70(struct class_1464127d0 *a1)
{
    float v1, v2, v5;
    int64_t v3;
    uint128_t v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!(sub_1434e4d80(((struct s_14050c850_32 *)(a1->f0x20_64)), a1->f0x68_32) == 0), 1)) {
        sub_1434e4db0(a1, 1.0f);
    }
    v1 = a1->f0x1d4_f32;
    v2 = a1->f0x1e0_f32;
    if (v1 * v1 >= v2) {
        v3 = 5;
    } else {
        ((void (*)(FD_ANYARGS))sub_1434e4f10)(*(uint32_u *)(a1->f0x10_64 + 156), 5,   &v4);
        if (v2 > as_f32((uint32_t)v4) * as_f32((uint32_t)v4)) {
            if (a1->f0x1d0_8 != 1) {
                v3 = 1;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
                sub_144ecf9b0(); return;
            }
        }
        v5 = a1->f0x1d8_f32;
        if (!(v2 > v5 * v5)) {
            sub_144ecf9b0(); return;
        }
        v3 = 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
    sub_144ecf9b0(); return;
}

void sub_1434e4d20(struct class_1464127d0 *a1)
{
    float v1;
    uint64_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x1d4_f32;
    if (a1->f0x1e0_f32 > v1 * v1) {
        v2 = 4;
    } else {
        if (!(a1->f0xd4_f32 > *(float_u *)&g_14876567c)) {
            sub_144ecf9b0(); return;
        }
        v2 = 6;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
    sub_144ecf9b0(); return;
}

uint64_t sub_1434e4d80(struct s_1434e4d80_0 *a1, uint64_t a2)
{
    uint8_t v1;

    v1 = (a1 == NULL) | ((uint32_t)a2 == 0);
    if (v1 != 0 || (a1->f0xd0_32 & 0x7ff) != 203) {
        return 0;
    }
    return VCALL(a1, 51)(a1, v1);
}

void sub_1434e4db0(struct class_1464127d0 *a1, uint128_t a2)
{
    struct s_1450caf90_0 *v1;
    struct s_1450cb0e0_0 *v2;
    uint16_t v3;
    void *v4, *v7;
    uint64_t v5, v6;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    uint8_t local_508[16];
    uint8_t local_4f8[868];
    uint64_t local_148;
    uint8_t local_140[224];
    uint64_t local_30;

    v1 = (struct s_1450caf90_0 *)a1->f0x1c8_64;
    *(uint32_u *)local_508 = a2;
    *(uint64_u *)&local_508[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_508)), a2);
    *(uint32_u *)&local_508[4] = 0x3f000000;
    ((struct class_1466dfb70 *)((struct class_1466dfb70 *)local_4f8))->ctor(((struct s_140007b80_0 *)(local_508)), v1);
    *(uint32_u *)&local_4f8[756] = 0x3f800000;
    *(uint32_u *)&local_4f8[864] = 0x42480000;
    *(uint32_u *)&local_140[220] = 2500;
    sub_1443b90e0(((struct class_1465f5630 *)(a1)), ((struct s_14589af30_1 *)(local_4f8)));
    *(ptr_u *)local_4f8 = (void *)&g_1466dfb70;
    v2 = (struct s_1450cb0e0_0 *)local_30;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, &local_30);
    }
    local_30 = 0;
    *(ptr_u *)local_4f8 = (void *)&g_1466e1680;
    v3 = *(uint16_u *)&local_140[18];
    if (v3 != 0) {
        v4 = *(ptr_u *)&local_140[8];
        v5 = (uint32_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((char *)(v4)) + v6;
            v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)v7));
            if (v8 != NULL) {
                sub_1450cb0e0(v8, v7);
            }
            v6 = v6 + 8;
            *(uint64_u *)v7 = 0;
        } while (v5 != v6);
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
    }
    v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_140));
    if (v9 != NULL) {
        sub_1450cb0e0(v9, local_140);
    }
    *(uint64_u *)local_140 = 0;
    v10 = (struct s_1450cb0e0_0 *)local_148;
    if (v10 != NULL) {
        sub_1450cb0e0(v10, &local_148);
    }
    return;
}

void sub_1434e4f10(uint32_t a1)
{
    sub_1434e4f30(a1);
    return;
}

uint64_t sub_1434e4f30(uint32_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(sub_144f03110(a1))) + 84);
    return ((uint64_t)(sub_1434e4f50(v1)));
}

void *sub_1434e4f50(uint32_t a1)
{
    uint32_t v1;

    v1 = a1 - 1;
    if (__builtin_expect(!!(v1 > 3), 0)) {
        return (void *)&g_149e44a54;
    }
    return *(ptr_u *)(g_146418948 + ((uint64_t)v1 << 3));
}

float sub_1434e4f70(uint32_t a1)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_1434e4f10)(a1,   &v1);
    return as_f32((uint32_t)v1) + *(float_u *)&g_148765688;
}

uint128_t sub_1434e4f90(uint128_t a1, float a2)
{
    return v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) * as_f32((uint32_t)a1) < a2), 0, 32), u128(0x4000000040000000, 0x4000000040000000), u128(0x3fc000003fc00000, 0x3fc000003fc00000));
}

uint64_t sub_1434e4fc0(struct class_1464127d0 *a1)
{
    float v1;
    uint128_t v2, v4;
    uint64_t v3, v5;

    v1 = a1->f0x1e0_f32;
    if (a1->f0x1d0_8 != 1) {
        v2 = sub_1434e4f70(*(uint32_u *)(a1->f0x10_64 + 156));
    } else {
        v2 = a1->f0x1d4_32;
    }
    if (!(v1 > as_f32((uint32_t)v2) * as_f32((uint32_t)v2))) {
        v3 = 0;
    } else {
        v4 = ((float (*)(FD_ANYARGS))sub_1434e5170)(a1,   &v5);
        v3 = (v5 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v4) * as_f32((uint32_t)v4) >= v1);
    }
    return v3;
}

void sub_1434e5030(struct class_1464127d0 *a1)
{
    void *v1;
    float v2, v3, v4, v8, v9, v10, v16;
    uint128_t v5, v11, v12, v14, v15;
    int32_t v6, v13;
    uint64_t v7;

    v1 = (void *)sub_1434e4d80(((struct s_14050c850_32 *)(a1->f0x20_64)), a1->f0x68_32);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x1e0_f32;
    if (a1->f0x1d0_8 != 1) {
        v3 = as_f32((uint32_t)sub_1434e4f70(*(uint32_u *)(a1->f0x10_64 + 156)));
    } else {
        v3 = a1->f0x1d4_f32;
    }
    v4 = v3 * v3;
    v5 = sub_1434e5170(a1);
    v6 = *(uint32_u *)&g_148765690;
    v7 = sub_14061b860(*(uint32_u *)&g_14876568c, v6);
    v8 = v2 - v4;
    if (v8 != 0.0f) {
        v9 = f32_fma(as_f32((uint32_t)v5), as_f32((uint32_t)v5), -v4);
        if (v9 != 0.0f) {
            v10 = v8 / v9;
            v11 = ~(uint128_t)(uint32_t)-(int32_t)(v10 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32);
        } else {
            v11 = 0;
        }
    } else {
        v11 = 0;
    }
    v12 = ((fn_t)v7)(v11, v6);
    v13 = a1->f0x1e0_32;
    v14 = a1->f0x1dc_32;
    v15 = sub_1434e4f90(v14, v13);
    v16 = as_f32((uint32_t)sub_1434e5220(v14, v13));
    sub_1414066e0(v1, insert128(v15, as_u32(f32_fma(as_f32((uint32_t)v12), as_f32((uint32_t)v15) - v16, v16)), 0, 32)); return;
}

float sub_1434e5170(struct class_1464127d0 *a1)
{
    uint128_t v1, v3, v4, v5;
    int32_t v2;
    float v6;

    v1 = a1->f0x1dc_32;
    v2 = a1->f0x1e0_32;
    v3 = *(uint32_u *)&g_148765680;
    v4 = *(uint32_u *)&g_148765684;
    if (a1->f0x1d0_8 != 1) {
        v5 = sub_1434e4f70(*(uint32_u *)(a1->f0x10_64 + 156));
    } else {
        v5 = a1->f0x1d8_32;
    }
    v6 = as_f32((uint32_t)v5) + as_f32((uint32_t)v_select32x4(insert128(0x40000000, (uint32_t)-(int32_t)(2.0f <= as_f32((uint32_t)sub_1434e4f90(v1, v2))), 0, 32), v3, v4));
    return v6;
}

uint128_t sub_1434e5220(uint128_t a1, float a2)
{
    return v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) * as_f32((uint32_t)a1) < a2), 0, 32), u128(0x3fc020c53fc020c5, 0x3fc020c53fc020c5), u128(0x3dced9173dced917, 0x3dced9173dced917));
}

void sub_1434e5250(struct class_1464127d0 *a1)
{
    struct s_1450cb0e0_0 *v1;

    v1 = (struct s_1450cb0e0_0 *)a1->f0x1c8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 456);
    }
    a1->f0x1c8_64 = 0;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->dtor(); return;
}
