#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145903220.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_141c19e90.h"

void sub_145903220(struct s_145903220_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    sub_141c19e90(a1, a2);
    if (a1->f0x10_8 == 1) {
        v1 = a1->f0xc_32;
        v2 = (uint64_t)(v1 >> 4) * 400 + a1->f0x0_64 + (uint64_t)(v1 & 0xf) * 24;
        *(uint64_u *)(v2 + 16) = *(uint64_u *)a2;
        *(uint128_u *)(v2 + 24) = 0;
    }
    return;
}
