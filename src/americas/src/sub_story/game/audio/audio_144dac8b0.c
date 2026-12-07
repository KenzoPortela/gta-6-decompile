#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144dac8b0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"

struct s_144dac8e0_0 *sub_144dac8b0(struct s_144dac8e0_0 *a1, uint64_t a2)
{
    uint64_t local_10;

    local_10 = a2;
    sub_144dac8f0(a1, &local_10, 16);
    sub_144dac8e0(a1);
    return a1;
}

void sub_144dac8e0(struct s_144dac8e0_0 *a1)
{
    a1->f0x10_64 = 0;
    a1->f0x20_8 = 0;
    return;
}
