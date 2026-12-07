#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c6b070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079c080.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/control/control_1409edf70.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140a429e0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/physics/physics_140bfca50.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/system/system_140f2a1f0.h"
#include "americas/src/sub_story/game/system/system_140fa4120.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/control/control_141394270.h"
#include "americas/src/sub_story/game/renderer/renderer_1413da7a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/peds/peds_142d6d7a0.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/task/ai_1434e6c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f7eb0.h"

struct class_146538b00 *class_146538b00::ctor(struct s_140792d60_1 *a2, uint8_t a3)
{
    struct class_146538b00 *self = this;
    void *v1;
    uint64_t v2, v3;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    v1 = ((char *)((void *)self)) + 304;
    self->vt = ((struct class_146538b00_vtbl *)((void *)&g_146538b00));
    *(uint128_t *)(((char *)((void *)self)) + 256) = 0;
    self->f0x110_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 288) = 0;
    sub_14087ac50(((struct class_1464029b0 *)(v1)));
    sub_140792d60(((struct class_1464029b0 *)(v1)), a2);
    ((struct class_1463dbfc0 *)((struct class_1463dbfc0 *)&self->f0x1a0_64))->ctor(0);
    self->f0x1a0_64 = (uint64_t)&g_146672c50;
    *(uint128_t *)(((char *)((void *)self)) + 448) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 461) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 480) = 0;
    self->f0x1f0_8 = a3;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)self + 504)))->ctor_5();
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x1ad;
    if ((*(uint8_t *)&g_14a955045 & 0x20) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955040, 0x200000000000);
    }
    if ((*(uint64_u *)&g_14a9550c0 & 0x200000000000) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550c0, 0x200000000000);
    }
    self->f0xc4_32 = self->f0xc4_32 | 0x240;
    return self;
}

struct class_146538b00 *class_146538b00::deleting_dtor(uint32_t a2)
{
    struct s_143c6b180_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_143c6be40(this);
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

struct class_146538b00 *class_146538b00::vf4()
{
    struct s_143c6b250_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146538b00 *v10;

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
            v10 = ((struct class_146538b00 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146538b00 *)(v10))->ctor(((struct s_140792d60_1 *)(((char *)((void *)this)) + 304)), this->f0x1f0_8);
            sub_143c6bdd0(v10, ((struct class_1463ca1c0 *)(sub_140bfca50(((void *)(this->f0x1b8_64))))));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_146538b00::vf9()
{
    uint8_t local_9;

    sub_143c6bd90(this, &local_9);
    return local_9 ^ 1;
}

int32_t class_146538b00::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 1)) {
        if (a2 > 4) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_143c6b5a0(this);
                return 0;
            }
            break;
        case 1:
            if (a3 == 1) {
                sub_143c6b630(this);
                return 0;
            }
            break;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_143c6b7e0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143c6b680(this);
            return 0;
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143c6ba50(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_143c6b8d0(this);
            return 0;
        case 4:
            if (a3 == 1) {
                sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
                sub_144ecf9b0();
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

int8_t class_146538b00::vf28()
{
    uint8_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (uint8_t)sub_143c6b560(this) ^ 1;
    sub_144ecf9b0();
    return v1;
}

uint64_t class_146538b00::vf87()
{
    struct s_143c6b420_33 *v1;
    uint64_t v2, v7;
    uint32_t v3, v5, v10;
    int32_t v4, v8;
    struct s_143c6b420_34 *v6;
    struct s_1450cb0e0_0 *v9;
    void *v11, *v12;

    v1 = (struct s_143c6b420_33 *)sub_144da10f0(*(uint32_u *)(this->f0x10_64 + 156));
    v2 = sub_141394560(this->f0x178_32);
    if ((this->f0xc1_8 & 0x40) == 0) {
        return v2;
    }
    v3 = this->f0xd0_32;
    v4 = v1->f0x3d4_32;
    v5 = ((uint32_t)((int32_t)(v3 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v3 << 18) >> 17) & 0xfffff000) | ((int32_t)(v3 << 21) >> 5));
    if (v4 >= 1) {
        v6 = ((struct s_1413daa20_34 *)(((char *)((void *)v1)) + 984));
        v7 = (uint32_t)v4;
        do {
            if ((v6->f0x0_32 ^ v5) > 255) goto continue_143c6b4c0;
            v8 = v6->f0x4_32;
            if (((uint32_t)v8 & 0x7fffffff) != 0x1422853f) goto continue_143c6b4c0;
            if (v8 < 0) {
                v9 = (struct s_1450cb0e0_0 *)v6->f0x8_64;
                if (v9 == NULL) {
                    v10 = 0x1422853f;
                } else {
                    sub_1450cb0e0(v9, ((char *)((void *)v6)) + 8);
                    v10 = v6->f0x4_32 & 0x7fffffff;
                }
                v6->f0x8_64 = 0;
                v6->f0x4_32 = v10;
            } else if (v6->f0x8_64 == v2) {
                return v2;
            }
            v6->f0x8_64 = v2;
            return v2;
        continue_143c6b4c0:
            v6 = ((struct s_1413daa20_34 *)(((char *)((void *)v6)) + 16));
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    if ((uint32_t)v4 != v1->f0x3d0_32) {
        v1->f0x3d4_32 = v4 + 1;
        v11 = ((char *)((void *)v1)) + ((uint64_t)(uint32_t)v4 << 4);
        *(uint32_u *)(((char *)(v11)) + 984) = v5 | 0xff;
        *(uint32_u *)(((char *)(v11)) + 988) = 0x1422853f;
        v12 = ((char *)(v11)) + 992;
        if (*(uint64_u *)v12 != v2) {
            *(uint64_u *)v12 = v2;
        }
    }
    return v2;
}

int8_t sub_143c6b560(struct class_146538b00 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_145311e60(((char *)((void *)a1)) + 304) != 0) {
        v1 = sub_141394560(a1->f0x178_32);
        if (v1 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_143c6b5a0(struct class_146538b00 *a1)
{
    struct s_143c6b5a0_32 *v1;
    struct s_143c6b5a0_33 *v2;
    uint64_t v3, v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_143c6b5a0_32 *)a1->f0x10_64;
    sub_1456f7eb0(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 288)), v1);
    v2 = (struct s_143c6b5a0_33 *)sub_144edb7b0(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x1888_64;
    }
    if ((uint8_t)sub_142d6d7a0(sub_141394560(a1->f0x178_32), ((void *)(v3))) != 0) {
        v4 = 2;
    } else {
        v4 = 4 - (uint32_t)(uint8_t)((int32_t (*)(FD_ANYARGS))sub_143c6bc80)(a1, 2);
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
    sub_144ecf9b0(); return;
}

void sub_143c6b630(struct class_146538b00 *a1)
{
    uint64_t v1;
    uint8_t local_11;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    local_11 = 0;
    v1 = sub_143c6bd90(a1, &local_11);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v1);
    if (local_11 == 1) {
        a1->f0xca_8 = a1->f0xca_8 | 2;
    }
    sub_144ecf9b0(); return;
}

void sub_143c6b680(struct class_146538b00 *a1)
{
    struct s_143c6b680_32 *v1;
    uint64_t v2, v4, v9, v10, v11, v12, v15;
    uint32_t v3, v8, v14;
    struct s_143c6b680_33 *v5;
    struct s_143c6b680_34 *v6;
    void *v7, *v16, *v17;
    bool v13;
    uint32_t local_28;
    uint32_t local_24;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_143c6b680_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        if ((v1->f0xd0_32 & 0x7ff) == 434) {
            sub_144ecf9b0(); return;
        }
    }
    a1->f0x1d4_32 = 0;
    v2 = sub_14079c4f0(a1->f0x140_32, a1->f0x178_32);
    local_24 = 0;
    local_28 = 0;
    v3 = (uint32_t)((uint8_t)v2 ^ 1) << 8;
    v4 = ((uint64_t)(sub_1452da260(((struct s_1400016d0_33 *)(a1->f0x10_64)))));
    if (v4 != 0) {
        v5 = (struct s_143c6b680_33 *)sub_145451d80(((void *)(v4)));
        if (v5 != NULL) {
            local_24 = v5->f0x4c_32;
            local_28 = v5->f0x58_32;
        }
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = ((char *)((void *)a1)) + 304;
    v8 = v3 | 4;
    v9 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = (*(uint32_u *)(v6->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
        v12 = atomic_cas64((uint64_t)&v6->f0x20_64, v9, v11);
        v13 = v9 == v12;
        if (v9 == v12) {
            v14 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v15 = v6->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v6->f0x30_32;
            v16 = (void *)v6->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v6->f0x8_32 * (uint32_t)v9;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v17);
            }
            ((struct class_146412c90 *)((struct class_146412c90 *)v17))->ctor(((struct s_140792d60_1 *)(v7)), v8, &local_24, ((uint64_t)(&local_28)));
            sub_140a429e0(((struct class_146412c90 *)(v17)), ((struct class_1463ca1c0 *)(sub_140bfca50(((void *)(a1->f0x1b8_64))))));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v17)), 0);
            sub_144ecf9b0(); return;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}

void sub_143c6b7e0(struct class_146538b00 *a1)
{
    uint64_t v1;
    struct s_1405b7b00_0 *v2;
    float v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0xca_8 & 1) != 0) {
        v1 = 4 - (uint32_t)(uint8_t)sub_143c6bc80(a1);
    } else {
        v2 = (struct s_1405b7b00_0 *)a1->f0x20_64;
        if (((v2 == NULL) | (a1->f0x68_32 == 0)) != 0) {
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_1405b7b00(v2) != 0) {
            if ((uint8_t)sub_1434e6c00(v2) != 0) {
                sub_144ecf9b0(); return;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = a1->f0x1d4_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        a1->f0x1d4_f32 = v3;
        if (!(v3 > *(float_u *)&g_1492dc130)) {
            sub_144ecf9b0(); return;
        }
        a1->f0x1d4_32 = 0;
        if ((uint8_t)sub_143c6bc80(a1) == 0) {
            sub_144ecf9b0(); return;
        }
        v1 = 3;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    sub_144ecf9b0(); return;
}

void sub_143c6b8d0(struct class_146538b00 *a1)
{
    struct s_143c6b8d0_32 *v1;
    struct s_143c6b8d0_33 *v2;
    uint32_t v3, v5, v7, v8, v13;
    uint64_t v4, v14;
    struct s_143c6b8d0_34 *v6;
    void *v9, *v10;
    int8_t v11;
    struct s_143c6b8d0_35 *v12;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_143c6b8d0_32 *)a1->f0x10_64;
    sub_143c6baf0(a1, ((struct class_1461bf888 *)(local_1e8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 504)), ((struct class_1461bf888 *)(local_1e8)));
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_140bfca50(((void *)(a1->f0x1b8_64))))), 0);
    if ((uint32_t)sub_142d4a600(v1, __noarg, __noarg, __noarg) < 2) {
        sub_144ecf9b0();
        return;
    }
    v2 = (struct s_143c6b8d0_33 *)sub_144dd30d0(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_144ecf9b0();
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    v3 = a1->f0x178_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = 0x1ffff;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v5 = 0x1ffff;
        } else {
            v7 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            if (((v7 >> 17) & 0x3ff) != v3 >> 22) {
                v5 = 0x1ffff;
            } else {
                v8 = v6->f0x30_32;
                if ((v7 & v8) != v8) {
                    v5 = 0x1ffff;
                } else {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 == NULL) {
                        v5 = 0x1ffff;
                    } else {
                        v10 = ((char *)(v9)) + (uint32_t)v4 * v6->f0x8_32;
                        v11 = *(uint8_t *)(((char *)(v10)) + 48);
                        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
                        v13 = (uint32_t)(((uint64_t)v10 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
                        v5 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
                    }
                }
            }
        }
    }
    *(uint32_u *)&local_1e8[56] = v5;
    *(uint32_u *)&local_c8[16] = 0xacd43665;
    sub_141799750(v2->f0x8_64, ((struct s_1400010f0_32 *)(local_1e8)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v14 = *(uint64_u *)&local_1e8[216];
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    sub_144ecf9b0();
    return;
}

void sub_143c6ba50(struct class_146538b00 *a1)
{
    uint32_t v1;
    struct s_14529f360_0 *v2;
    struct s_143c6ba50_33 *v3;
    struct s_143c6ba50_34 *v4;
    uint8_t local_38[24];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1);
    v3 = (struct s_143c6ba50_33 *)sub_14526f780(v1);
    if (v3 != NULL) {
        v4 = (struct s_143c6ba50_34 *)v3->f0x1b80_64;
        if (v4 != NULL) {
            if ((v4->f0x18_8 & 1) != 0) {
                sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 304)), local_38, 0);
                if ((uint8_t)sub_1405bd320(v4, local_38) == 0) {
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
                    sub_144ecf9b0(); return;
                }
            }
        }
    }
    if (v2 == NULL) {
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 504))) == 0) {
        sub_144ecf9b0(); return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
    sub_144ecf9b0(); return;
}

void sub_143c6baf0(struct class_146538b00 *a1, struct class_1461bf888 *a2)
{
    struct s_143c6baf0_32 *v1;
    struct s_14529f360_0 *v2;
    void *v3, *v5, *v8;
    uint16_t v4;
    uint64_t v6, v7;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    uint8_t local_838[16];
    uint8_t local_828[16];
    uint64_t local_818;
    uint64_t local_468;
    uint8_t local_460[34];
    uint8_t local_388[864];

    v1 = (struct s_143c6baf0_32 *)a1->f0x10_64;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        ((struct class_1461bf888 *)(a2))->ctor_5(); return;
    }
    v3 = ((char *)((void *)a1)) + 304;
    *(uint64_u *)&local_828[8] = 0;
    *(uint64_u *)local_828 = 0x3f00000000000000;
    sub_1405c2db0(v1, ((struct s_140341340_1 *)(local_828)), ((struct class_1464029b0 *)(v3)), 1);
    sub_144fa06a0(((struct s_1401013c0_1 *)(sub_144edcb00(v3))), local_838);
    ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_818))->ctor(((struct s_140007b80_0 *)(local_828)), local_838);
    sub_1405c23b0(((struct s_1405c23b0_0 *)(&local_818)), 0xb0913103);
    *(uint8_t *)&local_460[33] = *(uint8_t *)&local_460[33] | 1;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor(((struct s_1403f7a80_1 *)(&local_818)));
    sub_140f20540(v2, a2, ((struct class_14641c458 *)(local_388)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
    local_818 = (uint64_t)&g_1466e1680;
    v4 = *(uint16_u *)&local_460[18];
    if (v4 != 0) {
        v5 = *(ptr_u *)&local_460[8];
        v6 = (uint32_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((char *)(v5)) + v7;
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)v8));
            if (v9 != NULL) {
                sub_1450cb0e0(v9, v8);
            }
            v7 = v7 + 8;
            *(uint64_u *)v8 = 0;
        } while (v6 != v7);
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
    }
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_460));
    if (v10 != NULL) {
        sub_1450cb0e0(v10, local_460);
    }
    *(uint64_u *)local_460 = 0;
    v11 = (struct s_1450cb0e0_0 *)local_468;
    if (v11 != NULL) {
        sub_1450cb0e0(v11, &local_468);
    }
    return;
}

int32_t sub_143c6bc80(struct class_146538b00 *a1)
{
    uint64_t rdi;
    struct s_143c6bc80_33 *v1;
    struct s_143c6bc80_34 *v2;
    uint32_t v3;
    struct s_142e82a90_0 *v4;
    uint64_t v5;
    int32_t v6;
    struct s_1410a8e10_0 *v7;
    uint8_t local_38[16];

    if (sub_141394560(a1->f0x178_32) == 0) {
        return 0;
    }
    v1 = (struct s_143c6bc80_33 *)sub_14526f780(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = (struct s_143c6bc80_34 *)v1->f0x1b80_64;
    if (v2 != NULL) {
        if ((v2->f0x18_8 & 1) != 0) {
            sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 304)), local_38, 0);
            if ((uint8_t)sub_1405bd320(v2, local_38) == 0) {
                return 0;
            }
            rdi = 0;
        }
    }
    v3 = (rdi & 0xffffffffffffff00) | 1;
    if ((a1->f0x1f0_8 & 1) != 0) {
        return v3;
    }
    v4 = (struct s_142e82a90_0 *)v1->f0x1888_64;
    if (v4 == NULL) {
        return v3;
    }
    v5 = sub_141394560(a1->f0x178_32);
    if ((uint8_t)sub_142d6d7a0(v5, v4) == 0) {
        return v3;
    }
    if ((v1->f0x15ce_8 & 0x40) == 0) {
        v6 = (uint32_t)sub_142e82a90(v4, v5);
        if (v6 <= 2) {
            v7 = ((struct s_140014c20_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24)));
            if (v6 < (int32_t)(3 - (uint32_t)sub_1410a8e10(v7, ((void *)(sub_141394560(a1->f0x178_32))), 1))) {
                return v3;
            }
        }
    }
    return 0;
}

int32_t sub_143c6bd90(struct class_146538b00 *a1, void *a2)
{
    struct s_143c6bd90_32 *v1;

    *(uint8_t *)a2 = 1;
    v1 = (struct s_143c6bd90_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        if ((v1->f0xd0_32 & 0x7ff) == 434) {
            return 2;
        }
    }
    *(uint8_t *)a2 = 0;
    return 0;
}

void sub_143c6bdd0(struct class_146538b00 *a1, struct s_1454d6430_1 *a2)
{
    sub_143c6be00(a1);
    ((struct class_1463dbfc0 *)((struct class_1463dbfc0 *)((uint64_t)a1 + 416)))->vf1(a2); return;
}

void sub_143c6be00(struct class_146538b00 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x1b8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_1463dbfc0 *)((struct class_1463dbfc0 *)((uint64_t)a1 + 416)))->vf1(0); return;
}

void sub_143c6be40(struct class_146538b00 *a1)
{
    ((struct class_1463dbfc0 *)((struct class_1463dbfc0 *)((uint64_t)a1 + 416)))->dtor();
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
