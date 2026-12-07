#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b2800.h"
#include "americas/src/sub_story/game/audio/audio_14161cbe0.h"

uint64_t class_1465fa460::vf2()
{
    uint64_t v1;

    v1 = this->vt->vf3__purecall(this);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return this->vt->vf8__purecall(this);
    }
    return (v1 & 0xffffffffffffff00) | 1;
}
