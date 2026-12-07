#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14308ff30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/camera/camera_143049940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"

struct class_1463c0d40 *class_1463c0d40::ctor()
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1463c0d40_vtbl *)((void *)&g_1463c0d40));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 280)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 296)));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 312)))->ctor();
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 408)));
    this->f0x200_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 432) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 444) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 464) = 0;
    this->f0x1e0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 488) = 0;
    this->f0x1f8_32 = 0;
    this->f0x204_32 = 0x41200000;
    this->f0x208_16 = 0;
    this->f0x20a_8 = 0;
    this->f0x210_64 = 0;
    this->f0x218_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 440) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x176;
    if ((*(uint8_t *)&g_14a95503e & 0x40) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955038, 0x40000000000000);
    }
    if ((*(uint64_u *)&g_14a9550b8 & 0x40000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b8, 0x40000000000000);
    }
    return this;
}

struct class_1463c0d40 *class_1463c0d40::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_143090050_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;

    v1 = (struct s_1450cb0e0_0 *)this->f0x210_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 528);
    }
    this->f0x210_64 = 0;
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 408)));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 312)))->dtor();
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 296)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 280)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}

struct class_1463c0d40 *class_1463c0d40::vf4()
{
    struct s_143090180_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v11, v13;
    void *v9, *v12, *v14;
    struct class_1463c0d40 *v10;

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
            v10 = ((struct class_1463c0d40 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463c0d40 *)(v10))->ctor();
            v11 = this->f0x1f8_32;
            v12 = ((char *)((void *)v10)) + 504;
            if (*(uint32_u *)v12 != v11) {
                *(uint32_u *)v12 = v11;
            }
            v13 = this->f0x1e0_32;
            v14 = ((char *)((void *)v10)) + 480;
            if (*(uint32_u *)v14 != v13) {
                *(uint32_u *)v14 = v13;
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
