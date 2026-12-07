#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5c6f0.h"
#include "americas/src/sub_story/game/audio/audio_144619d60.h"
#include "americas/src/sub_story/game/audio/audio_14461a300.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5c7b0.h"

void sub_145b5c6f0(uint64_t a1, struct class_146640498 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146640498 *)(a2))->ctor(); return;
}

struct class_146640498 *class_146640498::ctor()
{
    ((struct class_146640068 *)((struct class_146640068 *)this))->ctor();
    this->vt = ((struct class_146640498_vtbl *)((void *)&g_146640498));
    *(uint64_u *)(((char *)((void *)this)) + 608) = 0x40c0000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 616) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 624) = 0x4296000041c80000;
    *(uint64_u *)(((char *)((void *)this)) + 632) = 0x41c8000041c80000;
    *(uint64_u *)(((char *)((void *)this)) + 640) = 0x41c8000040400000;
    *(uint64_u *)(((char *)((void *)this)) + 648) = 0x4040000040400000;
    *(uint64_u *)(((char *)((void *)this)) + 656) = 0x4120000040000000;
    *(uint64_u *)(((char *)((void *)this)) + 664) = 0x4000000040000000;
    *(uint64_u *)(((char *)((void *)this)) + 672) = 0x41c8000041200000;
    *(uint64_u *)(((char *)((void *)this)) + 680) = 0x4120000041200000;
    *(uint64_u *)(((char *)((void *)this)) + 688) = 0x40a0000040400000;
    *(uint64_u *)(((char *)((void *)this)) + 696) = 0x4040000040400000;
    *(uint64_u *)(((char *)((void *)this)) + 704) = 0x4080000040000000;
    *(uint64_u *)(((char *)((void *)this)) + 712) = 0x4000000040000000;
    this->f0x2d0_8 = 0;
    this->f0x2d4_32 = 0;
    return this;
}
