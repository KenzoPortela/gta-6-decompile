#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140834ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/physics/physics_140112f90.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/physics/physics_14017e0b0.h"
#include "americas/src/sub_story/game/physics/physics_140299f30.h"
#include "americas/src/sub_story/game/physics/physics_14060a1e0.h"
#include "americas/src/sub_story/game/physics/physics_140834e60.h"
#include "americas/src/sub_story/game/physics/allowInternalMotion.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"
#include "americas/src/sub_story/game/system/system_144ec4dc0.h"
#include "americas/src/sub_story/game/physics/physics_145079e50.h"
#include "americas/src/sub_story/game/physics/physics_1453f5cd0.h"
#include "americas/src/sub_story/game/physics/physics_14559f990.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_1456a6b70.h"

struct class_14667b160 *class_14667b160::ctor(void *a2)
{
    uint128_t v1, v2, v4, v6;
    void *v3, *v5;

    ((struct class_14667b510 *)((struct class_14667b510 *)this))->ctor_2(a2);
    this->vt = ((struct class_14667b160_vtbl *)((void *)&g_14667b160));
    sub_1453f5cd0(((char *)((void *)this)) + 304);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 312);
    sub_144ec5700(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 328);
    sub_140834e60(this);
    v1 = this->f0x2c_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = ((char *)((void *)this)) + 32;
    v4 = *(uint128_t *)v3;
    v5 = ((char *)((void *)this)) + 48;
    v6 = *(uint128_t *)v5;
    *(uint128_t *)v3 = v_shuffle32x4(v_fadd32x4(v2, v4), v4, 0, 1, 2, 7);
    *(uint128_t *)v5 = v_shuffle32x4(v_fsub32x4(v6, v2), v6, 0, 1, 2, 7);
    return this;
}

void sub_140834c30(void *a1, void *a2)
{
    if (a1 != NULL) {
        sub_140834c40(a1, a2); return;
    }
    return;
}

void *sub_140834c40(void *a1, void *a2)
{
    sub_140038160(a2, ((char *)(a1)) + 80);
    return a1;
}

struct class_14667b510 *class_14667b510::ctor_2(void *a2)
{
    struct s_1447caeb0_0 *v1;
    struct class_14651c7e0 *v2;
    uint8_t v3, v4, v11;
    void *v5, *v14;
    uint64_t v6, v8, v9, v12, v13;
    struct class_14651c7e0 *v7;
    int64_t v10;

    ((struct class_14667b850 *)((struct class_14667b850 *)this))->ctor_2(a2);
    this->vt = ((struct class_14667b510_vtbl *)((void *)&g_14667b510));
    sub_145079e50(((char *)((void *)this)) + 264);
    this->f0x110_16 = 0;
    if (this->f0xda_8 == 0) {
        this->f0xf8_64 = 0;
    } else if (this->f0xf8_64 != 0) {
        sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 248);
        v1 = (struct s_1447caeb0_0 *)this->f0xf8_64;
        if (v1 != NULL) {
            sub_1447caeb0(v1, a2);
        }
    }
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 240);
    if ((this->f0x100_8 & 1) == 0) {
        v2 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        v2->vt->vf5(v2, this->f0xf0_64, this->f0x120_8);
    }
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 280);
    v3 = this->f0x11_8;
    v4 = v3;
    if ((v3 & 1) == 0) {
        if (this->f0x120_8 != 0) {
            v5 = (void *)this->f0xf0_64;
            v6 = 0;
            do {
                v7 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                v8 = v6 << 3;
                v9 = v7->vt->vf15(v7, *(uint64_u *)(((char *)(v5)) + v8));
                v5 = (void *)this->f0xf0_64;
                *(uint64_u *)(((char *)(v5)) + v8) = v9;
                v6 = v6 + 1;
            } while (v6 < this->f0x120_8);
            v4 = this->f0x11_8;
        }
        this->f0x11_8 = v4 | 1;
    }
    if (this->f0x118_64 != 0) {
        if ((int32_t)this->f0xd4_32 >= 1) {
            v10 = 0;
            do {
                v11 = *(uint8_t *)(this->f0x118_64 + v10);
                if (((int32_t (*)(FD_ANYARGS))this->vt->vf11)(this)   <= v11) {
                    *(uint8_t *)(this->f0x118_64 + v10) = 0;
                }
                v10 = v10 + 1;
            } while (v10 < (int32_t)this->f0xd4_32);
        }
    }
    if (this->f0x10_8 != 4 || this->f0x108_64 != 0) {
        return this;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v13 = *(uint64_u *)v12;
    } else {
        sub_1455db994();
        v14 = (void *)*(uint64_t __seg_gs *)0x58;
        v12 = *(uint64_u *)v14 + 5192;
        v13 = *(uint64_u *)v12;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v14)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    *(uint64_u *)v12 = 0;
    sub_1456a6b70(this);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v12 = v13;
    return this;
}
