#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141424ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abbd0.h"
#include "americas/src/sub_story/game/audio/audio_140322b60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141424ce0(struct s_140322b60_0 *a1, struct s_140322b60_1 *a2)
{
    sub_141424cf0(a1, a2); return;
}

void sub_141424cf0(struct s_140322b60_0 *a1, struct s_140322b60_1 *a2)
{
    void *v1;
    uint64_t v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4996;
    *(uint8_t *)v2 = 1;
    sub_140322b60(a1, a2);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v2 = 0;
    return;
}
