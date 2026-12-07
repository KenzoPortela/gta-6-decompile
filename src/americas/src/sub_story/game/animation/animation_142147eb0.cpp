#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142147eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_1417aa770.h"

uint64_t class_146704d40::vf44()
{
    uint32_t v1;

    v1 = this->f0x80_32;
    this->f0x80_32 = v1 | 8;
    if (*(uint32_u *)(this->f0x8_64 + 76) <= 1) {
        this->f0x80_32 = v1 | 0x28;
    }
    return sub_140a21bd0(((char *)((void *)this)) + 152);
}
