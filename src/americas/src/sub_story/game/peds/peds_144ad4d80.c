#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ad4d80.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_144ad4d70.h"

int32_t sub_144ad4d80(struct s_144ad4d80_0 *a1, struct s_144ad4d80_1 *a2)
{
    uint32_t v1;

    sub_144ad4d70(a1);
    v1 = (uint32_t)(a1->f0x70_8 == 1) << 2;
    a2->f0x28_32 = a2->f0x28_32 | v1;
    return v1;
}
