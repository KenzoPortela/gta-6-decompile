#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d59700.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a52430.h"
#include "americas/src/sub_story/game/task/ai_142ea6ea0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

struct class_146404790 *class_146404790::ctor(struct s_14048a690_39 *a2, void *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2;
    uint128_t v3;
    uint64_t v4, v5;

    v1 = a5;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v2 = ((char *)((void *)this)) + 304;
    this->vt = ((struct class_146404790_vtbl *)((void *)&g_146404790));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v2)));
    *(uint128_t *)v2 = *(uint128_t *)a2;
    this->f0x13d_64 = a2->f0xd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 328)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
    this->f0x160_64 = a2->f0x30_64;
    v3 = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)this)) + 368) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 384) = v3;
    *(uint128_u *)(((char *)((void *)this)) + 413) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 400) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 432) = 0;
    this->f0x1c0_8 = v1;
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = a4;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 480)))->ctor_5();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x8c;
    if ((*(uint8_t *)&g_14a955021 & 0x10) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955020, 4096);
    }
    if ((*(uint8_t *)&g_14a9550a1 & 0x10) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a9550a0, 4096);
    }
    return this;
}
