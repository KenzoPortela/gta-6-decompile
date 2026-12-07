#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fa91b0.h"
#include "americas/src/sub_story/game/peds/peds_140155dd0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/network/network_14512ab80.h"

void sub_141fa91b0(struct s_141fa91b0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3, *v5;
    uint16_t v6, v7;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        a1->f0x0_64 = 23;
        return;
    }
    v2 = (uint64_t)v1 * 88;
    v3 = (void *)a1 + 16;
    v4 = 0;
    do {
        v5 = (void *)a1 + v4;
        v6 = *(uint16_u *)(v5 + 90);
        if (v6 != 0) {
            sub_140155dd0(*(uint64_u *)(v5 + 80), v6);
        }
        v7 = *(uint16_u *)(v5 + 66);
        if (v7 != 0) {
            sub_140155dd0(*(uint64_u *)(v5 + 56), v7);
        }
        sub_14512ab80(v3 + v4);
        v4 = v4 + 88;
    } while (v2 != v4);
    a1->f0x0_64 = 23;
    return;
}
