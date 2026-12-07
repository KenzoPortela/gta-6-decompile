#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf9d0.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1412905c0.h"
#include "americas/src/sub_story/game/physics/physics_143c9ab60.h"

void class_14653e240::vf48(uint8_t a2, uint64_t x1)
{
    if (a2 != 0) {
        ((struct class_146535450 *)((struct class_146535450 *)this))->vf48(a2); return;
    }
    if (*(uint64_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 56) != this->f0x860_64) {
        sub_143c9d9f0(this, 0, 0); return;
    }
    ((struct class_146535450 *)((struct class_146535450 *)this))->vf48(0); return;
}
