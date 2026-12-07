#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145942740.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/network/network_141c68ac0.h"
#include "americas/src/sub_story/game/network/network_1459427c0.h"

void sub_145942740(struct s_145942740_0 *a1, void *a2, void *a3)
{
    uint16_t v1;
    uint64_t v2, v3;
    void *v4, *v5;

    a1->f0x0_8 = 0;
    v1 = a1->f0x10_16;
    if (v1 == a1->f0x12_16) {
        v2 = (uint64_t)v1 + 16;
        sub_141c68ac0((void *)a1 + 8, v2, v1);
        v3 = a1->f0x10_16;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x8_64;
    a1->f0x10_16 = v3 + 1;
    v5 = v4 + (uint64_t)(uint16_t)v3 * 24;
    *(uint32_u *)v5 = *(uint32_u *)a2;
    sub_1459427c0(v5 + 8, a3); return;
}
