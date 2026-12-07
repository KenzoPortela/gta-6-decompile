#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e55b00.h"
#include "americas/src/sub_story/game/renderer/renderer_141777040.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"

int8_t class_14662e9f0::vf1()
{
    uint64_t v1;

    this->f0x1b9_8 = 0;
    this->f0x1b0_32 = 0;
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 160)), 0.05f, 0);
    v1 = sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 176)), 3.0f, 0);
    this->f0xb4_32 = 0xc2c80000;
    this->f0x1b8_8 = 0;
    return v1;
}
