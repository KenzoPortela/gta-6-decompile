#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142147de0.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb4ca0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

uint64_t class_146706290::vf44()
{
    uint64_t v1, v2, v3, v4;

    v1 = sub_14544ed30(2, 4);
    v2 = sub_14544ed30((uint32_t)v1, 8);
    v3 = sub_14544ed30((uint32_t)v2, 16);
    v4 = sub_14544ed30((uint32_t)v3, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v4;
    return sub_140c92be0(((struct class_146707380 *)(this)), 1);
}
