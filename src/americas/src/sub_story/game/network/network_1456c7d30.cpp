#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456c7d30.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/system/system_141b6d930.h"

struct class_1466feb10 *class_1466feb10::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_1466feb10_vtbl *)((void *)&g_1466feb10));
    this->f0x98_64 = (uint64_t)&g_146688308;
    this->f0xa0_64 = 0;
    this->f0xa8_8 = 0;
    this->f0xb8_64 = a2 + 192;
    this->f0xc0_8 = this->f0xc0_8 & 0xfc;
    this->f0xc8_64 = 0;
    this->f0xb0_64 = (uint64_t)&g_14670be20;
    *(uint128_u *)(((char *)((void *)this)) + 208) = 0;
    this->f0xe0_64 = 0;
    this->f0xe8_32 = 0xbf800000;
    *(uint128_u *)(((char *)((void *)this)) + 236) = 0;
    this->f0xfc_64 = 0;
    this->f0x104_16 = 1;
    this->f0x106_8 = 0;
    return this;
}
