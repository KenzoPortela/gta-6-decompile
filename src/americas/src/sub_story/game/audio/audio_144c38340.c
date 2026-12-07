#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c38340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144c38340(struct s_144c38340_0 *a1, struct s_144c38340_1 *a2)
{
    v256_t v1;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_32 = a2->f0x0_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x4_32 = 0;
    }
    a1->f0x4_32 = a2->f0x4_32;
    v1 = *(v256_u *)((void *)a2 + 48);
    *(v256_u *)((void *)a1 + 16) = *(v256_u *)((void *)a2 + 16);
    *(v256_u *)((void *)a1 + 48) = v1;
    a1->f0x50_64 = a2->f0x50_64;
    return;
}
