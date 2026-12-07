#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140529df0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

uint64_t class_146611690::vf4()
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)sub_140529e20();
    v2 = (v1 & this->f0x14_32) | (~v1 & this->f0x10_32);
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 == 0);
}

void *sub_140529e20(void)
{
    return (void *)(*(uint64_u *)&g_14a02e2c8 + 272);
}
