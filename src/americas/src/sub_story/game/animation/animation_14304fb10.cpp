#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14304fb10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140a429e0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/system/system_140f2a1f0.h"
#include "americas/src/sub_story/game/system/system_140fa4120.h"
#include "americas/src/sub_story/game/animation/animation_14110eec0.h"
#include "americas/src/sub_story/game/animation/animation_14110f780.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/animation/animation_14136d040.h"
#include "americas/src/sub_story/game/streaming/streaming_1419730e0.h"
#include "americas/src/sub_story/game/task/ai_142cdd040.h"
#include "americas/src/sub_story/game/animation/animation_1435e9650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456ea3b0.h"
#include "americas/src/sub_story/game/peds/peds_1456ea450.h"

struct class_1463bed10 *class_1463bed10::ctor(struct s_14048a690_39 *a2, float a3, float a4, uint16_t a5, uint64_t a6, uint64_t a7)
{
    struct class_1463bed10 *self = this;
    void *v1, *v4;
    struct s_1454d6430_1 *v2;
    uint16_t v3;
    uint128_t v5;
    uint64_t v6, v7;

    v1 = (void *)a7;
    v2 = (struct s_1454d6430_1 *)a6;
    v3 = a5;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    self->vt = ((struct class_1463bed10_vtbl *)((void *)&g_1463bed10));
    *(uint128_t *)(((char *)((void *)self)) + 256) = 0;
    self->f0x110_8 = 0;
    ((struct class_1464724e0 *)((struct class_1464724e0 *)((uint64_t)self + 288)))->ctor();
    v4 = ((char *)((void *)self)) + 544;
    self->f0x200_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)self)) + 528) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v4)));
    *(uint128_t *)v4 = *(uint128_t *)a2;
    self->f0x22d_64 = a2->f0xd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)self)) + 568)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
    self->f0x250_64 = a2->f0x30_64;
    v5 = *(uint128_t *)v1;
    *(uint128_t *)(((char *)((void *)self)) + 608) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 624) = v5;
    self->f0x290_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 640) = 0;
    self->f0x294_32 = (uint32_t)~(int32_t)-(int32_t)(a3 < 0.0f) & as_u32(f32_min_x86(3.0f, a3));
    self->f0x298_32 = 0;
    self->f0x29c_8 = 0;
    self->f0x2b0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 672) = 0;
    self->f0x2b4_32 = as_u32(a4);
    self->f0x2b8_32 = 0;
    self->f0x2bc_8 = 0;
    self->f0x2d0_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 704) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 728) = 0;
    self->f0x2e8_16 = v3;
    ((struct class_1463dbfc0 *)((struct class_1463dbfc0 *)&self->f0x2f0_64))->ctor(v2);
    self->f0x2f0_64 = (uint64_t)&g_146672c50;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)self + 784)))->ctor_5();
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0xb3;
    if ((*(uint8_t *)&g_14a955026 & 8) == 0) {
        v6 = atomic_or64((uint64_t)&g_14a955020, 0x8000000000000);
    }
    if ((*(uint64_u *)&g_14a9550a0 & 0x8000000000000) == 0) {
        v7 = atomic_or64((uint64_t)&g_14a9550a0, 0x8000000000000);
    }
    return self;
}

struct class_1463dbfc0 *class_1463dbfc0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

uint64_t sub_14304fd30(struct class_1463dbfc0 *a1, struct s_1454d6430_1 *a2)
{
    return ((struct class_1463dbfc0 *)(a1))->vf1(a2);
}

struct class_1463bed10 *class_1463bed10::deleting_dtor(uint32_t a2)
{
    struct s_14304fd40_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_143050a30(this);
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

struct class_1463bed10 *class_1463bed10::vf4()
{
    struct s_14304fe10_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12;
    bool v6;
    uint32_t v7;
    void *v9, *v11;
    struct class_1463bed10 *v10;
    uint128_t local_28;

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
            v10 = ((struct class_1463bed10 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            local_28 = *(uint128_t *)(((char *)((void *)this)) + 624);
            v11 = (void *)this->f0x308_64;
            if (v11 == NULL) {
                v12 = 0;
            } else {
                v12 = VCALL(v11, 4)(v11);
            }
            ((struct class_1463bed10 *)(v10))->ctor(((struct s_14048a690_39 *)(((char *)((void *)this)) + 544)), this->f0x294_32, this->f0x2b4_32, this->f0x2e8_16, v12, ((uint64_t)(&local_28)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1463bed10::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 4), 1)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_143050190(this);
                return 0;
            }
            break;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143050230(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1430501c0(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1430503a0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_143050340(this);
            return 0;
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143050490(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_141973150(*(uint32_u *)(this->f0x10_64 + 156));
            return 0;
        case 4:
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

int32_t class_1463bed10::vf28()
{
    struct s_14304ffd0_33 *v1;
    uint32_t v2;

    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 544))) == 0) {
        return 1;
    }
    v1 = (struct s_14304ffd0_33 *)sub_144dd7540(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == NULL || (v1->f0x11_8 & 8) == 0 || v1->f0x8e8_64 == 0) {
        v2 = 1;
    } else {
        sub_143050030(this);
        v2 = 0;
    }
    return v2;
}

void sub_143050030(struct class_1463bed10 *a1)
{
    uint8_t v1, v3;
    uint32_t v2;
    uint32_t local_c;

    v1 = a1->f0x2d0_8;
    if ((v1 & 4) != 0) {
        return;
    }
    if ((v1 & 1) != 0) {
        a1->f0x2d0_8 = v1 & 0xfa;
    }
    local_c = 0xffffffff;
    if ((uint8_t)sub_1430500b0(a1->f0x248_32, &local_c) == 0) {
        if ((uint8_t)sub_143050140(a1, &local_c) == 0) {
            return;
        }
    }
    v2 = local_c;
    if (v2 != a1->f0x200_32) {
        a1->f0x200_32 = v2;
        v3 = a1->f0x2d0_8;
        if ((v3 & 1) == 0) {
            a1->f0x2d0_8 = v3 | 1;
        }
    }
    return;
}

int8_t sub_1430500b0(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v4, v7;
    struct s_1430500b0_32 *v2;
    uint64_t v5;
    struct s_1430500b0_33 *v6;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22 || (v4 = v2->f0x30_32, (v3 & v4) != v4)) {
        return 0;
    }
    v5 = v2->f0x0_64;
    if (v5 == 0) {
        return 0;
    }
    v6 = (struct s_1430500b0_33 *)sub_14110f2c0(v5 + v1 * v2->f0x8_32);
    if (v6 != NULL) {
        v7 = v6->f0x3f38_32;
        *(uint32_u *)a2 = v7;
        return 1;
    }
    return 0;
}

int8_t sub_143050140(struct class_1463bed10 *a1, void *a2)
{
    void *v1;
    uint8_t local_28[16];

    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 544)), local_28);
    v1 = ((char *)((void *)a1)) + 288;
    sub_14136d080(((struct class_146657060 *)(v1)), local_28);
    sub_1453085a0(((struct s_14012eab0_0 *)(v1)));
    return sub_14110f780(((struct class_146657060 *)(v1)), a2);
}

void sub_143050190(struct class_1463bed10 *a1)
{
    if ((a1->f0x2e8_8 & 1) != 0 && a1->f0x200_16 != 0xffff) {
        if ((a1->f0x2d0_8 & 4) == 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
}

void sub_1430501c0(struct class_1463bed10 *a1)
{
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a0[144];

    if ((uint8_t)sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 544)), ((uint64_t)(&local_c8))) != 0) {
        local_b8 = v_fadd32x4(local_c8, *(uint128_u *)(((char *)((void *)a1)) + 624));
        sub_143050590(a1, ((struct class_1461bf888 *)(local_a0)), &local_b8);
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 784)), ((struct class_1461bf888 *)(local_a0)));
    }
    return;
}

void sub_143050230(struct class_1463bed10 *a1)
{
    struct s_1403e5eb0_0 *v1;
    uint64_t v2;
    void *v3;
    uint8_t v4;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1403e5eb0_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        v2 = 4;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v3 = ((char *)((void *)a1)) + 784;
    if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(v3))) != 0) {
        v2 = 4;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((uint8_t)sub_1403e5eb0(v1, ((struct class_1461bf888 *)(v3))) != 0) {
        if (a1->f0x200_16 != 0xffff) {
            if ((uint8_t)sub_143050900(a1) != 0 && (a1->f0x2d0_8 & 4) == 0) {
                v2 = 2;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
            }
        }
        v2 = 3;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v4 = a1->f0x2e8_16;
    if ((v4 & 1) != 0 && (a1->f0x2d0_8 & 4) == 0 && a1->f0x200_16 != 0xffff) {
        v2 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((v4 & 2) != 0) {
        if (a1->f0xd4_f32 > 0.0f) {
            sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 544)), &local_38);
            local_48 = v_fadd32x4(local_38, *(uint128_u *)(((char *)((void *)a1)) + 624));
            sub_1405bd470(v1, &local_48, 0, ((struct class_1461bf888 *)(v3)));
        }
    }
    return;
}

void sub_143050340(struct class_1463bed10 *a1)
{
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a0[144];

    if ((uint8_t)sub_1430504d0(a1, &local_c8) != 0) {
        local_b8 = local_c8;
        sub_143050590(a1, ((struct class_1461bf888 *)(local_a0)), &local_b8);
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 784)), ((struct class_1461bf888 *)(local_a0)));
    }
    return;
}

void sub_1430503a0(struct class_1463bed10 *a1)
{
    struct s_1403e5eb0_0 *v1;
    bool v2;
    uint8_t v3, v4, v5;

    v1 = (struct s_1403e5eb0_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = v1 == NULL;
    if (!v2) {
        if (__builtin_expect(!!((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 784))) != 0), 0)) {
            v3 = a1->f0x2d0_8;
            if ((v3 & 2) != 0) goto L_b8;
            a1->f0x2d0_8 = v3 | 2;
            goto L_b8;
        }
    }
    if (a1->f0x200_16 == 0xffff) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        if ((a1->f0x2e9_8 & 2) != 0) goto L_b14;
        return;
    }
    v4 = a1->f0x2d0_8;
    if ((v4 & 1) != 0) {
        a1->f0x2d0_8 = v4 & 0xfe;
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        return;
    }
    if (v2) {
        return;
    }
    if ((uint8_t)sub_1403e5eb0(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 784))) == 0) {
        return;
    }
L_b8:
    if ((a1->f0x2e9_8 & 2) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
L_b14:
    v5 = a1->f0x2d0_8;
    if ((v5 & 4) == 0) {
        a1->f0x2d0_8 = v5 | 4;
    }
    a1->f0x200_32 = 0xffffffff;
    return;
}

void sub_143050490(struct class_1463bed10 *a1)
{
    if (!(a1->f0xd4_f32 > 3.0f)) {
        return;
    }
    if (a1->f0x200_16 != 0xffff) {
        if ((a1->f0x2d0_8 & 4) == 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
}

int32_t sub_1430504d0(struct class_1463bed10 *a1, void *a2)
{
    uint64_t rdi;
    uint64_t v1, v4;
    uint32_t v2, v3, v7;
    struct s_1430504d0_32 *v5;
    uint16_t v6;
    bool v8, v9;
    void *v10;

    v1 = sub_143050890(a1, a2);
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((uint8_t)sub_143050890(a1, a2) != 0) {
        return v2;
    }
    if ((uint8_t)sub_143050890(a1, a2) != 0) {
        return v2;
    }
    v3 = a1->f0x200_32;
    v4 = (uint64_t)v3 & 0xffff;
    if (v4 == 0xffff || (uint32_t)v4 > 4799) {
        return 0;
    }
    v5 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v4 << 3) + 3120)));
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x8_16;
    v7 = v3 >> 16;
    v8 = v6 != 0;
    v9 = v5->f0x48_16 != 0;
    if (v7 >= v6 || (v8 | v9) == 0) {
        return 0;
    }
    v10 = (void *)v5->f0x0_64;
    if (v10 != NULL) {
        *(uint128_t *)a2 = *(uint128_u *)(((char *)(v10)) + (uint64_t)v7 * 52);
        return 1;
    }
    return 0;
}

void sub_143050590(struct class_1463bed10 *a1, struct class_1461bf888 *a2, void *a3)
{
    struct s_143050590_32 *v1;
    uint32_t v2, v9;
    struct s_14529f360_0 *v3;
    uint8_t v4;
    struct s_144f02e30_0 *v5;
    struct s_143050590_33 *v6;
    struct s_1450cb0e0_0 *v7;
    uint64_t v8, v11, v15, v16;
    float v10;
    uint16_t v12, v13;
    void *v14, *v17;
    struct s_1450cb0e0_0 *v18;
    struct s_1450cb0e0_0 *v19;
    uint128_t local_838;
    uint8_t local_828[760];
    uint64_t local_478;
    uint8_t local_470[36];
    uint8_t local_398[65];
    uint64_t local_340;

    v1 = (struct s_143050590_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
    if (v3 == NULL) {
        ((struct class_1461bf888 *)(a2))->ctor_5(); return;
    }
    v4 = a1->f0x2e8_16;
    if (__builtin_expect(!!((v4 & 4) != 0), 1)) {
        v5 = (struct s_144f02e30_0 *)sub_144f02de0(v2);
        if (v5 != NULL) {
            v6 = (struct s_143050590_33 *)sub_144f02e30(v5, 1);
            if (v6 != NULL) {
                if ((uint8_t)sub_144e23ca0(v6->f0xe80_32, v1) == 0) {
                    ((struct class_1466dfb20 *)((struct class_1466dfb20 *)local_398))->ctor_3(v6);
                    *(uint8_t *)&local_398[64] = 1;
                    ((struct class_14641c458 *)((struct class_14641c458 *)local_828))->ctor_3();
                    sub_1456ea450(((struct class_14641c458 *)(local_828)), 10, ((struct s_1434f0fc0_1 *)(local_398)));
                    sub_140f20540(v3, a2, ((struct class_14641c458 *)(local_828)));
                    ((struct class_14641c458 *)((struct class_14641c458 *)local_828))->dtor();
                    *(ptr_u *)local_398 = (void *)&g_1466dfb20;
                    v7 = (struct s_1450cb0e0_0 *)local_340;
                    if (v7 == NULL) {
                        return;
                    }
                    v8 = (uint64_t)&local_340;
                    sub_1450cb0e0(v7, ((void *)(v8)));
                    return;
                }
            }
        }
    }
    if ((uint8_t)sub_143050870(a1->f0x200_16, v4) == 0) {
        ((struct class_1461bf888 *)(a2))->ctor_5(); return;
    }
    local_838 = *(uint128_t *)a3;
    v9 = a1->f0x294_32;
    *(uint32_u *)local_398 = v9;
    *(uint64_u *)&local_398[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_398)), v9);
    *(uint32_u *)&local_398[4] = 0x3f000000;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_828))->ctor(((struct s_140007b80_0 *)(local_398)), &local_838);
    v10 = a1->f0x2b4_f32;
    *(float_u *)&local_828[756] = v10;
    v11 = (*(uint64_u *)&local_470[24] & 0xfffffffffbfffbef) | 0x4000010;
    *(uint64_u *)&local_470[24] = v11;
    v12 = a1->f0x2e8_16;
    *(uint32_u *)&local_470[32] = (((uint32_t)v12 & 0x10) << 16) | ((*(uint32_u *)&local_470[32] & 0xffefffff) | (((uint32_t)v12 & 0x100) << 15));
    if (((uint8_t)v12 & 0x40) != 0) {
        *(uint64_u *)&local_470[24] = ((uint32_t)(v10 > 0.0f) << 31) | (v11 & 0xffffffbf7ffffbff);
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor(((struct s_1403f7a80_1 *)(local_828)));
    sub_140f20540(v3, a2, ((struct class_14641c458 *)(local_398)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
    *(ptr_u *)local_828 = (void *)&g_1466e1680;
    v13 = *(uint16_u *)&local_470[18];
    if (v13 != 0) {
        v14 = *(ptr_u *)&local_470[8];
        v15 = (uint32_t)v13 << 3;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)v17));
            if (v18 != NULL) {
                sub_1450cb0e0(v18, v17);
            }
            v16 = v16 + 8;
            *(uint64_u *)v17 = 0;
        } while (v15 != v16);
        if (v14 != NULL) {
            sub_144d9c130(((uint64_t)(v14)));
        }
    }
    v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_470));
    if (v19 != NULL) {
        sub_1450cb0e0(v19, local_470);
    }
    *(uint64_u *)local_470 = 0;
    v7 = (struct s_1450cb0e0_0 *)local_478;
    if (v7 == NULL) {
        return;
    }
    v8 = (uint64_t)&local_478;
    sub_1450cb0e0(v7, ((void *)(v8)));
    return;
}

int8_t sub_143050870(uint16_t a1, int8_t a2)
{
    uint8_t v1;

    if (__builtin_expect(!!((a2 & 0x20) != 0), 1)) {
        v1 = 1;
    } else {
        v1 = (a1 == 0xffff) & (a2 < 0);
    }
    return v1;
}

int8_t sub_143050890(struct class_1463bed10 *a1, void *a2)
{
    uint32_t v1;
    uint8_t local_20[16];

    *(uint32_u *)local_20 = a1->f0x200_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)&g_147f04410;
    *(uint32_u *)&local_20[12] = 0x40490fdb;
    *(uint32_u *)&local_20[8] = v1;
    *(uint32_u *)&local_20[4] = a1->f0x160_32;
    return sub_1435ee930(((struct s_1435ee930_0 *)(local_20)), a2);
}

int8_t sub_143050900(struct class_1463bed10 *a1)
{
    uint32_t v1, v5;
    uint64_t v2, v9;
    struct s_143050900_32 *v3;
    uint16_t v4;
    bool v6, v7;
    void *v8, *v10;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a1->f0x200_16 == 0xffff) {
        return 0;
    }
    v1 = a1->f0x200_32;
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff || (uint32_t)v2 > 4799) {
        return 0;
    }
    v3 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v2 << 3) + 3120)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x8_16;
    v5 = v1 >> 16;
    v6 = v4 != 0;
    v7 = v3->f0x48_16 != 0;
    if (v5 >= v4) {
        return 0;
    }
    if ((v6 | v7) == 0) {
        return 0;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 != NULL) {
        v9 = (uint64_t)v5 * 52;
        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 544)), &local_48);
        v10 = (void *)a1->f0x10_64;
        v11 = *(uint128_u *)(((char *)(v8)) + v9);
        local_68 = *(uint128_t *)(((char *)(v10)) + 112);
        sub_144dc3790(&local_68, &local_58);
        v12 = local_48;
        v13 = v_fsub32x4(v12, v11);
        v14 = v_fsub32x4(v12, local_58);
        v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return 0;
}

void sub_143050a30(struct class_1463bed10 *a1)
{
    ((struct class_1463dbfc0 *)((struct class_1463dbfc0 *)((uint64_t)a1 + 752)))->dtor();
    ((struct class_1464724e0 *)((struct class_1464724e0 *)((uint64_t)a1 + 288)))->dtor();
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}

struct class_1463bed10 *class_1463bed10::ctor_2(struct s_14048a690_39 *a2, void *a3)
{
    struct class_1463bed10 *self = this;
    void *v1;
    uint128_t v2;
    uint64_t v3, v4;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    self->vt = ((struct class_1463bed10_vtbl *)((void *)&g_1463bed10));
    *(uint128_t *)(((char *)((void *)self)) + 256) = 0;
    self->f0x110_8 = 0;
    ((struct class_1464724e0 *)((struct class_1464724e0 *)((uint64_t)self + 288)))->ctor();
    v1 = ((char *)((void *)self)) + 544;
    self->f0x200_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)self)) + 528) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    *(uint128_t *)v1 = *(uint128_t *)a2;
    self->f0x22d_64 = a2->f0xd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)self)) + 568)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
    self->f0x250_64 = a2->f0x30_64;
    v2 = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)self)) + 608) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 624) = v2;
    self->f0x290_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 640) = 0;
    self->f0x294_64 = 0x40000000;
    self->f0x29c_8 = 0;
    self->f0x2b0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 672) = 0;
    self->f0x2b4_64 = 0x3f800000;
    self->f0x2bc_8 = 0;
    self->f0x2d0_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 704) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 728) = 0;
    self->f0x2e8_16 = 136;
    ((struct class_1463dbfc0 *)((struct class_1463dbfc0 *)&self->f0x2f0_64))->ctor(0);
    self->f0x2f0_64 = (uint64_t)&g_146672c50;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)self + 784)))->ctor_5();
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0xb3;
    if ((*(uint8_t *)&g_14a955026 & 8) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955020, 0x8000000000000);
    }
    if ((*(uint64_u *)&g_14a9550a0 & 0x8000000000000) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a9550a0, 0x8000000000000);
    }
    return self;
}
