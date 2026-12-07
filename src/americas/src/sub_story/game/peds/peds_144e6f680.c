#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e6f680.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e6f6f0.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"

void sub_144e6f680(void *a1)
{
    struct s_144e6f680_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6;
    uint16_t v7;
    uint8_t local_28[9];

    sub_144e6f6f0(a1, local_28);
    v1 = *(ptr_u *)local_28;
    v2 = v1->f0x24_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        for (;;) {
            v5 = (uint64_t)v1 + v4 + 40;
            v6 = *(uint64_u *)v5 + 8;
            v7 = atomic_add16(v6, 0xffff);
            if (v7 == 1) {
                sub_1450f6bb0(*(uint64_u *)v5);
            }
            v4 = v4 + 16;
            if (v3 == v4) break;
        }
    }
    v1->f0x24_32 = 0;
    if (*(uint8_t *)&local_28[8] != 1) {
        return;
    }
    sub_144d9dab0(v1); return;
}
