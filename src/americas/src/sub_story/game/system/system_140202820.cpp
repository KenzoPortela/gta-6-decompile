#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140202820.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1450c0ec0.h"
#include "americas/src/sub_story/game/audio/audio_1450c0ef0.h"

struct class_14633aac0 *class_14633aac0::ctor()
{
    ((struct class_14633aaa8 *)((struct class_14633aaa8 *)this))->ctor();
    this->vt = ((struct class_14633aac0_vtbl *)((void *)&g_14633aac0));
    this->f0x210_64 = 0;
    this->f0x218_64 = 0;
    this->f0x220_16 = 0;
    return this;
}

struct class_14633aaa8 *class_14633aaa8::ctor()
{
    ((struct class_146675610 *)((struct class_146675610 *)this))->ctor();
    this->vt = ((struct class_14633aaa8_vtbl *)((void *)&g_14633aaa8));
    sub_1450c0ec0(((char *)((void *)this)) + 16);
    sub_1450c0ec0(((char *)((void *)this)) + 120);
    sub_140202920(((struct s_140018dc0_0 *)(((char *)((void *)this)) + 224)));
    sub_1450c0ec0(((char *)((void *)this)) + 288);
    this->f0x198_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 392) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 415) = 0;
    this->f0x1ac_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 439) = 0;
    this->f0x1c4_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 463) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 489) = v256(0, 0, 0, 0);
    sub_140202950(this);
    return this;
}

struct class_146675610 *class_146675610::ctor()
{
    this->vt = ((struct class_146675610_vtbl *)((void *)&g_146675610));
    this->f0x8_64 = 0;
    return this;
}

struct s_140202920_0 *sub_140202920(struct s_140202920_0 *a1)
{
    sub_1450c0ef0(((struct s_14003bdc0_0 *)(a1)), 0);
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    return a1;
}

void sub_140202950(struct class_14633aaa8 *a1)
{
    struct class_14633aaa8 *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bdf700)));
    v1 = ((struct class_14633aaa8 *)(*(ptr_u *)&g_147bdf720));
    a1->f0x1e0_64 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x1d8_64 = (uint64_t)a1;
    }
    *(ptr_u *)&g_147bdf720 = a1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bdf700))); return;
}
