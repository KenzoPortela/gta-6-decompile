#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e96000.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8aaf0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

uint64_t class_146716dc0::vf44()
{
    uint64_t v1, v2;

    v1 = sub_14544ed30(8, 16);
    v2 = sub_14544ed30((uint32_t)v1, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v2;
    return sub_140c92be0(((struct class_146707380 *)(this)), 0);
}
