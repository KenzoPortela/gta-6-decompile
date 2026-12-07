#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1421469f0.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/physics/physics_141237fc0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

uint64_t class_14670bb00::vf44()
{
    uint64_t v1, v2, v3, v4;

    v1 = sub_14544ed30(2, 4);
    v2 = sub_14544ed30((uint32_t)v1, 16);
    v3 = sub_14544ed30((uint32_t)v2, 512);
    v4 = sub_14544ed30((uint32_t)v3, 2048);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v4;
    return sub_140c92be0(((struct class_146707380 *)(this)), 1);
}
