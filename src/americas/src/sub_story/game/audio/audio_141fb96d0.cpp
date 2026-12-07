#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fb96d0.h"
#include "americas/src/sub_story/game/audio/audio_14067ad10.h"
#include "americas/src/sub_story/game/audio/audio_144eed250.h"

int32_t class_146600110::sub_141fb96d0(void *a2, void *a3)
{
    uint64_t v1, v2;

    v1 = VCALL(a3, 4)(a3);
    v2 = sub_144eed250(this->f0x28_32, a2, (uint32_t)v1);
    this->f0x28_32 = v2;
    return v2;
}
