#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3bc20.h"
#include "americas/src/sub_story/game/audio/audio_1443e41e0.h"

void sub_145a3bc20(uint64_t a1, struct class_1465ff7b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ff7b0 *)(a2))->ctor(); return;
}

struct class_1465ff7b0 *class_1465ff7b0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465ff7b0_vtbl *)((void *)&g_1465ff7b0));
    this->f0x10_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0xbf800000bf800000;
    return this;
}
