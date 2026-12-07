#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1422640e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_1416c32b0.h"
#include "americas/src/sub_story/game/audio/audio_141b96590.h"

void sub_1422640e0(struct s_141b96590_0 *a1, struct s_1422640e0_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    sub_141b96590(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v1 = a2->f0xc_32;
        v2 = (uint64_t)(v1 >> 4) * 400 + a2->f0x0_64 + (uint64_t)(v1 & 0xf) * 24;
        *(uint32_u *)(v2 + 16) = *(uint32_u *)a3;
        *(uint128_u *)(v2 + 24) = 0;
    }
    return;
}
