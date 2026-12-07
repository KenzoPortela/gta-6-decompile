#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456f0ca0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"

void class_146401700::sub_1456f0ca0(int8_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = (uint64_t)this + ((uint64_t)((uint32_t)a2 >> 5) << 2) + 88;
    *(uint32_u *)v1 = (*(uint32_u *)v1 & ~((uint32_t)1 << ((uint32_t)(uint8_t)a2 & 0x1f))) | (((uint32_t)1 << (a2 & 0x1f)) & -(uint32_t)a3);
    return;
}
