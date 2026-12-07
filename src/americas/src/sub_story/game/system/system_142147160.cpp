#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142147160.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/renderer/renderer_14118f5b0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

uint64_t class_146716c30::vf44()
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = sub_14544ed30(2, 8);
    v2 = sub_14544ed30((uint32_t)v1, 32);
    v3 = (uint32_t)v2 | this->f0x80_32;
    this->f0x80_32 = v3;
    if (*(uint32_u *)(this->f0x8_64 + 56) == 0) {
        this->f0x80_32 = v3 | 0x10;
    }
    return sub_140c92be0(((struct class_146707380 *)(this)), 1);
}
