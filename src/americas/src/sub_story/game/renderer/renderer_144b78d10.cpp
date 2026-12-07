#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144b78d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_1438c2a40.h"
#include "americas/src/sub_story/game/audio/audio_14415a800.h"
#include "americas/src/sub_story/game/task/ai_14415a840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_1452bbea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"

struct class_1466ddcf0 *class_1466ddcf0::ctor(uint64_t a2, uint8_t a3)
{
    void *v1;
    struct s_144b78d10_32 *v2;
    uint32_t v3;
    uint64_t v4, v5;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 256;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    this->vt = ((struct class_1466ddcf0_vtbl *)((void *)&g_1466ddcf0));
    *(ptr_u *)v1 = (void *)&g_1466de110;
    *(uint128_u *)(((char *)((void *)this)) + 264) = 0;
    this->f0x118_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    this->f0x130_64 = 0x1ffff;
    if (a2 != 0) {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        this->f0x130_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    sub_14415a800(((struct s_14003aff0_32 *)(((char *)((void *)this)) + 320)));
    *(uint128_t *)(((char *)((void *)this)) + 416) = 0;
    this->f0x1b0_64 = 0;
    this->f0x1b8_64 = 0x20ffffffff;
    this->f0x1c0_32 = 0;
    this->f0x1c4_8 = 0;
    this->f0x1c8_64 = 0xffffffff0001ffff;
    this->f0x200_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 488) = 0;
    this->f0x1f8_32 = 0;
    this->f0x210_64 = 0;
    this->f0x218_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 544) = 0;
    this->f0x208_64 = (uint64_t)&g_1466dff70;
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 560)), 0.0f, 0.0f, 0.0f);
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 584)), 0.0f, 0.0f, 0.0f);
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 608)), 0.0f, 0.0f, 0.0f);
    this->f0x278_64 = 0xffffffff00000000;
    this->f0x280_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 644) = 0;
    this->f0x294_32 = 0;
    this->f0x298_8 = 1;
    this->f0x2a0_8 = 1;
    this->f0x2a1_8 = a3;
    this->f0x2a2_32 = 0;
    this->f0x2a5_32 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 688)))->ctor_5();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 6;
    if ((*(uint8_t *)&g_14a955010 & 0x40) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955010, 64);
    }
    if ((*(uint8_t *)&g_14a955090 & 0x40) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a955090, 64);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}

uint64_t class_1465304f0::class_1466ddcf0__deleting_dtor_thunk(uint32_t a2)
{
    return ((uint64_t)(((struct class_1466ddcf0 *)((struct class_1466ddcf0 *)((uint64_t)this - 256)))->deleting_dtor(a2)));
}

int32_t class_1465304f0::class_1466ddcf0__vf1_off256(struct class_146209ce0 *a2)
{
    struct s_144b78f30_32 *v1;

    if (a2->f0x10_32 != 32) {
        return 7;
    }
    v1 = (struct s_144b78f30_32 *)class_146209ce0__vf57((struct class_146209ce0 *)a2);
    if (v1 != NULL && (uint64_t)v1 != *(uint64_u *)(((char *)((void *)this)) - 240) && (v1->f0x30_8 & 0xfe) == 2) {
        this->f0x1a2_8 = 1;
    }
    return 7;
}

struct class_1466ddcf0 *class_1466ddcf0::deleting_dtor(uint32_t a2)
{
    struct s_144b78f70_32 *v1;
    uint16_t v2;
    uint64_t v3, v4, v9, v11, v13;
    struct s_144b78f70_33 *v5;
    uint32_t v6, v7, v8, v10, v12;
    bool v14;

    this->f0x208_64 = (uint64_t)&g_1466dff70;
    if (this->f0x220_64 != 0) {
        v1 = (struct s_144b78f70_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)this)) + 520)));
        if (v1 != NULL) {
            v2 = this->f0x218_16;
            if (v2 != 0) {
                v3 = 0;
                do {
                    sub_1453b5fd0(v1->f0x1790_32, ((void *)(v1->f0x1798_64)), *(uint32_u *)(this->f0x210_64 + (v3 << 2)), this->f0x220_64);
                    v3 = v3 + 1;
                } while (v2 != v3);
            }
        }
    }
    this->f0x218_16 = 0;
    this->f0x228_64 = 0;
    this->f0x208_64 = (uint64_t)&g_146187b70;
    if (this->f0x21a_16 != 0) {
        v4 = this->f0x210_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 416)));
    sub_14415a840(((char *)((void *)this)) + 320);
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v6 = ((uint64_t)this - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = v5->f0x20_64;
    v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v11 = v8 & 0x1ffff;
    v12 = v8 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
        v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
        v14 = v9 == v13;
        if (v9 != v13) {
            v9 = v14 ? v9 : v13;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        sub_140189080(v5, this);
    }
    return this;
}

struct class_1466ddcf0 *class_1466ddcf0::vf4()
{
    struct s_144b79110_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v16;
    bool v6;
    uint32_t v7, v12, v14, v15;
    void *v9;
    struct class_1466ddcf0 *v10;
    uint8_t v11;
    struct s_144b79110_33 *v13;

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
            v10 = ((struct class_1466ddcf0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x2a1_8;
            v12 = this->f0x130_32;
            if (v12 != 0x1ffff) {
                v13 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v14 = v12 & 0x1ffff;
                v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                if ((~v15 & v13->f0x30_32) == 0) {
                    if ((v15 & 0x7fe0000) == (v12 & 0xfffe0000)) {
                        v16 = v14 * v13->f0x8_32 + v13->f0x0_64;
                        ((struct class_1466ddcf0 *)(v10))->ctor(v16, v11);
                        return v10;
                    }
                }
            }
            v16 = 0;
            ((struct class_1466ddcf0 *)(v10))->ctor(v16, v11);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
