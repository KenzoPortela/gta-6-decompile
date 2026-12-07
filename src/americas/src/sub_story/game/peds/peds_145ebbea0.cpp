#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ebbea0.h"
#include "americas/src/sub_story/game/audio/audio_14156e270.h"
#include "americas/src/sub_story/game/peds/peds_142789430.h"

struct class_14634d250 *class_14634d250::ctor()
{
    this->vt = ((struct class_14634d250_vtbl *)((void *)&g_14634d250));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    this->f0x70_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 116) = 0x3f000000;
    *(uint64_u *)(((char *)((void *)this)) + 124) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 132) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 144) = 0;
    this->f0xa0_64 = 0xffffffff;
    this->f0xa8_8 = 0;
    this->f0xa9_8 = this->f0xa9_8 & 0xc0;
    this->f0xb0_64 = 0;
    return this;
}
