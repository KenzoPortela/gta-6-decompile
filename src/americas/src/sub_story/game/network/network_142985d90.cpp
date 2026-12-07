#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142985d90.h"
#include "americas/src/sub_story/game/audio/audio_14067ad10.h"
#include "americas/src/sub_story/game/audio/audio_144eed250.h"

int8_t class_146600110::vf66(uint64_t a2, struct s_142985d90_2 *a3)
{
    uint32_t local_c;

    local_c = *(uint32_u *)(a3->f0x8_64 + 24);
    this->f0x28_32 = (uint32_t)sub_144eed250(this->f0x28_32, &local_c, 4);
    return 1;
}
