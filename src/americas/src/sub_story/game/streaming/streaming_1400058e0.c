#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1400058e0.h"
#include "americas/src/sub_story/game/network/network_144da4020.h"
#include "americas/src/sub_story/game/audio/audio_144daa220.h"

void sub_1400058e0(struct s_1400058e0_0 *a1)
{
    sub_144da4020((void *)a1 + 40, a1);
    if (a1->f0x2a94_32 != 0) {
        a1->f0xf14_32 = 1;
        sub_144da4020((void *)a1 + 1960, a1);
    }
    if (a1->f0x1254_32 == 0) {
        sub_140005940(); return;
    }
    return;
}

void sub_140005940(void)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&g_14a95dde8, 0x80000000);
    if (v1 == 0) {
        return;
    }
    *(uint32_u *)&g_14a95ddec = v1;
    sub_144daa220(*(uint64_u *)&g_14a95ddf0, v1); return;
}
