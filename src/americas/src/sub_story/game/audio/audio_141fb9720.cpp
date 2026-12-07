#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fb9720.h"
#include "americas/src/sub_story/game/audio/audio_14067ad10.h"
#include "americas/src/sub_story/game/audio/audio_144eed250.h"

int8_t class_146600110::vf64(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint32_t local_1c;

    local_1c = *(uint32_u *)(*(uint64_u *)(a5 + 8) + 24);
    this->f0x28_32 = (uint32_t)sub_144eed250(this->f0x28_32, &local_1c, 4);
    return (a4 != 0) & (a3 != 0);
}
