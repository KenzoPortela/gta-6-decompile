#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1419803f0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/text/text_1417dd5b0.h"
#include "americas/src/sub_story/game/text/text_1418a2bb0.h"

struct class_146704bb0 *sub_1419803f0(uint64_t a1, void *a2)
{
    struct class_146704bb0 *v1;

    v1 = ((struct class_146704bb0 *)(*(ptr_u *)a2));
    ((struct class_146704bb0 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 240;
    return v1;
}

struct class_146704bb0 *class_146704bb0::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_146704bb0_vtbl *)((void *)&g_146704bb0));
    this->f0x98_32 = 0xffffffff;
    this->f0xa0_64 = 0;
    this->f0xa8_32 = 0xfffffff;
    this->f0xb0_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 184) = 0x8000000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 192) = 0;
    this->f0xc8_8 = 192;
    this->f0xcc_64 = 0xffffffff00000000;
    this->f0xd4_16 = 0;
    this->f0xd6_8 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_32 = 0x41f00000;
    this->f0xe4_8 = 0;
    return this;
}
