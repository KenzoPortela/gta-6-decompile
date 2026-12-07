#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c98d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/renderer/renderer_144c98b60.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

uint64_t class_1466fe340::vf44()
{
    uint64_t v1;

    sub_140a21bd0(((char *)((void *)this)) + 80);
    v1 = sub_14544ed30(8, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v1;
    return sub_140c92be0(((struct class_146707380 *)(this)), 1);
}
