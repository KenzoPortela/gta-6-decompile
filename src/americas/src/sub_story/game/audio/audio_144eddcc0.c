#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eddcc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_144eddd10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_144eddcc0(struct s_144eddd10_0 *a1)
{
    uint32_t local_c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_c = 2;
    return (void *)sub_144eddd10(a1, 1, &local_c);
}
