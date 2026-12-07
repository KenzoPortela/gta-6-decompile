#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c71250.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/task/ai_14345d9f0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

struct class_14653a8f0 *class_14653a8f0::ctor(struct s_14048a690_39 *a2, struct s_14048a690_39 *a3)
{
    void *v1, *v2;
    uint64_t v3, v4;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 304;
    this->vt = ((struct class_14653a8f0_vtbl *)((void *)&g_14653a8f0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    *(uint128_t *)v1 = *(uint128_t *)a2;
    this->f0x13d_64 = a2->f0xd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 328)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
    v2 = ((char *)((void *)this)) + 384;
    this->f0x160_64 = a2->f0x30_64;
    *(uint128_t *)(((char *)((void *)this)) + 368) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v2)));
    *(uint128_t *)v2 = *(uint128_t *)a3;
    this->f0x18d_64 = a3->f0xd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 408)), ((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 24)));
    this->f0x1b0_64 = a3->f0x30_64;
    *(uint128_t *)(((char *)((void *)this)) + 448) = 0;
    this->f0x1d0_32 = 0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 472)));
    this->f0x1e8_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1c7;
    if (*(int8_t *)&g_14a955048 >= 0) {
        v3 = atomic_or64((uint64_t)&g_14a955048, 128);
    }
    if (*(int8_t *)&g_14a9550c8 >= 0) {
        v4 = atomic_or64((uint64_t)&g_14a9550c8, 128);
    }
    return this;
}
