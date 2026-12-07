#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141c69be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

struct class_1466c9c30 *class_1466c9c30::ctor(struct s_1400016d0_33 *a2, uint8_t a3)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466c9c30_vtbl *)((void *)&g_1466c9c30));
    this->f0x100_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 256);
    }
    this->f0x108_32 = 0x1ffff;
    *(uint128_t *)(((char *)((void *)this)) + 272) = 0;
    this->f0x120_64 = 0;
    this->f0x128_64 = 0x1ffffffff;
    this->f0x130_32 = 0;
    this->f0x134_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 320) = 0;
    this->f0x150_64 = 0;
    this->f0x158_8 = a3;
    this->f0x159_16 = 0;
    this->f0x15c_32 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 352)))->ctor_5();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x17d;
    if ((*(uint8_t *)&g_14a95503f & 0x20) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955038, 0x2000000000000000);
    }
    if ((*(uint64_u *)&g_14a9550b8 & 0x2000000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b8, 0x2000000000000000);
    }
    this->f0xc5_8 = this->f0xc5_8 | 1;
    return this;
}
