#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142146ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14119fa40.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

int32_t class_14670b330::vf44()
{
    uint64_t v1, v2;

    v1 = sub_14544ed30(8, 32);
    v2 = sub_14544ed30((uint32_t)v1, 16);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v2;
    this->f0x98_8 = 0;
    return v2;
}
