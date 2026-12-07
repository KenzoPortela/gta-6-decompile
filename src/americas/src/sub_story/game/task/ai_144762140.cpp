#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144762140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/task/ai_14173b460.h"
#include "americas/src/sub_story/game/task/ai_142cd8870.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

struct class_146671fc0 *class_146671fc0::ctor(struct s_14048a690_39 *a2, struct s_14003d350_38 *a3, uint8_t a4)
{
    void *v1;
    uint8_t v2;
    struct s_144762140_32 *v3;
    uint32_t v4;
    uint64_t v5, v6;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 304;
    this->vt = ((struct class_146671fc0_vtbl *)((void *)&g_146671fc0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    *(uint128_t *)v1 = *(uint128_t *)a2;
    this->f0x13d_64 = a2->f0xd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 328)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
    this->f0x160_64 = a2->f0x30_64;
    *(uint128_t *)(((char *)((void *)this)) + 368) = 0;
    this->f0x180_64 = 0x1ffff;
    if (a3 != NULL) {
        v2 = a3->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        this->f0x180_32 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    *(uint128_u *)(((char *)((void *)this)) + 392) = 0;
    this->f0x198_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 416) = 0;
    this->f0x1b0_8 = a4;
    this->f0x1b8_64 = 0xffffffff00000000;
    this->f0x1c0_8 = 1;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xd9;
    if ((*(uint8_t *)&g_14a95502b & 2) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a955028, 0x2000000);
    }
    if ((*(uint8_t *)&g_14a9550ab & 2) == 0) {
        v6 = atomic_or64((uint64_t)&g_14a9550a8, 0x2000000);
    }
    return this;
}
