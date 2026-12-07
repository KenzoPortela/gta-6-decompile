#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1434f74f0.h"
#include "americas/src/sub_story/game/peds/peds_140003c00.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf7660.h"
#include "americas/src/sub_story/game/camera/camera_143049940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/camera/camera_145402550.h"

struct class_146417720 *class_146417720::ctor()
{
    void *v1, *v2;
    uint64_t v3, v4;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146417720_vtbl *)((void *)&g_146417720));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 280)));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 304)))->ctor();
    v1 = ((char *)((void *)this)) + 400;
    *(uint128_u *)v1 = 0;
    sub_1402d8ce0(((struct s_140003c80_0 *)(v1)));
    v2 = ((char *)((void *)this)) + 416;
    *(uint128_u *)v2 = 0;
    sub_1452f06f0(((struct s_140003c80_0 *)(v2)));
    this->f0x1b0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 436) = 0;
    this->f0x1c4_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 456) = 0x3f0000003f000000;
    *(uint64_u *)(((char *)((void *)this)) + 464) = 0x3f0000003f000000;
    *(v256_u *)(((char *)((void *)this)) + 472) = v256(0, 0, 0, 0);
    this->f0x1f7_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x177;
    if (*(int8_t *)&g_14a95503e >= 0) {
        v3 = atomic_or64((uint64_t)&g_14a955038, 0x80000000000000);
    }
    if ((*(uint64_u *)&g_14a9550b8 & 0x80000000000000) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a9550b8, 0x80000000000000);
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x10;
    return this;
}

struct class_146417720 *class_146417720::deleting_dtor(uint32_t a2)
{
    struct s_1434f7600_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 416)));
    sub_140003c00(((struct s_140003c80_0 *)(((char *)((void *)this)) + 400)));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 304)))->dtor();
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 280)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->dtor();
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

struct class_146417720 *class_146417720__vf4(void)
{
    struct s_1434f7710_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146417720 *v10;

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
            v10 = ((struct class_146417720 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146417720 *)(v10))->ctor();
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
