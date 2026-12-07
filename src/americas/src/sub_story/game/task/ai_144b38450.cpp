#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b38450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_1409699c0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_14173b460.h"
#include "americas/src/sub_story/game/camera/camera_14362c150.h"
#include "americas/src/sub_story/game/peds/peds_144712cb0.h"

struct s_144b38470_0 *sub_144b38450(struct s_144b38470_0 *a1)
{
    sub_144b38470(a1);
    return a1;
}

void sub_144b38470(struct s_144b38470_0 *a1)
{
    a1->f0x1c_8 = 0;
    return;
}

struct class_1466d8180 *class_1466d8180::ctor(void *a2, void *a3, uint8_t a4)
{
    struct s_144b38480_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466d8180_vtbl *)((void *)&g_1466d8180));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    ((struct class_1466dfaf0 *)((struct class_1466dfaf0 *)((uint64_t)this + 288)))->ctor();
    ((struct class_14647af60 *)((struct class_14647af60 *)((uint64_t)this + 608)))->ctor();
    sub_144b38450(((struct s_140969a30_0 *)(((char *)((void *)this)) + 752)));
    *(uint128_u *)(((char *)((void *)this)) + 794) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 784) = 0;
    this->f0x320_64 = (uint64_t)a2;
    *(uint128_t *)(((char *)((void *)this)) + 816) = 0;
    this->f0x340_64 = 0x1ffff;
    if (a3 != NULL) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v2 = (uint32_t)(((uint64_t)a3 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        this->f0x340_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    }
    this->f0x348_64 = 0;
    this->f0x350_8 = a4;
    this->f0x35c_32 = 0xbf800000;
    this->f0x360_16 = 0;
    this->f0x362_8 = 0;
    this->f0x364_32 = 0;
    this->f0x368_64 = 0;
    sub_1411f5de0(((struct s_1402b1050_0 *)(((char *)((void *)this)) + 880)));
    this->f0x390_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xda;
    if ((*(uint8_t *)&g_14a95502b & 4) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955028, 0x4000000);
    }
    if ((*(uint8_t *)&g_14a9550ab & 4) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a9550a8, 0x4000000);
    }
    return this;
}
