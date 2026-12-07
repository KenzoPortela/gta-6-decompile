#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142147c20.h"
#include "americas/src/sub_story/game/control/control_1406b0760.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

int32_t class_146706a60::vf44()
{
    uint64_t v1, v2, v3;
    uint32_t v4, v5, v6;

    v1 = sub_14544ed30(1, 2);
    v2 = sub_14544ed30((uint32_t)v1, 4);
    v3 = sub_14544ed30((uint32_t)v2, 16);
    v4 = (uint32_t)v3 | this->f0x80_32;
    this->f0x80_32 = v4;
    if (__builtin_expect(!!(*(float_u *)(this->f0x8_64 + 64) > 0.0f), 0)) {
        v5 = v4 | 0x20;
        this->f0x80_32 = v5;
        v6 = v5;
    } else {
        v6 = v4;
    }
    return v6;
}
