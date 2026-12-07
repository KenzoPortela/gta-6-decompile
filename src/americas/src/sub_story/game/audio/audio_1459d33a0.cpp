#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459d33a0.h"
#include "americas/src/sub_story/game/system/system_14193abd0.h"
#include "americas/src/sub_story/game/system/system_142ae4e40.h"

void sub_1459d33a0(uint64_t a1, struct class_146324100 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146324100 *)(a2))->ctor(); return;
}

struct class_146324100 *class_146324100::ctor()
{
    ((struct class_1463240c0 *)((struct class_1463240c0 *)this))->ctor();
    this->vt = ((struct class_146324100_vtbl *)((void *)&g_146324100));
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    this->f0x50_32 = 0x3f800000;
    return this;
}

struct class_1463240c0 *class_1463240c0::ctor()
{
    this->vt = ((struct class_1463240c0_vtbl *)((void *)&g_1463240c0));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0x3fc8f5c3;
    return this;
}
