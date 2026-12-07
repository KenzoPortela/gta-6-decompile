#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fab370.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"

void sub_141fab370(struct s_141fab370_0 *a1, struct s_1400746e0_0 *a2)
{
    uint64_t v1, v3;
    uint32_t v2, v4;
    uint8_t local_78[40];
    uint8_t local_50[40];

    *(uint64_u *)&local_50[24] = 0x28fcab603d371ddc;
    *(uint64_u *)&local_50[32] = 0x811896f87f6fc3a2;
    *(uint64_u *)&local_50[8] = 0x679046502708a9fc;
    *(uint64_u *)&local_50[16] = 0x6ab5a17e791e0010;
    a1->f0x2d8_64 = 0xffffffffffffffff;
    v1 = 0;
    for (;;) {
        sub_14006e840(a2, local_50, *(uint32_u *)(local_78 + (v1 << 2) + 64));
        if (*(uint8_t *)local_50 == 0) {
            v2 = 0xffffffff;
        } else {
            v2 = *(uint32_u *)&local_50[4];
        }
        a1->f0x2d8_32 = v2;
        if (((v1 < 3) & (v2 == -1)) != 0) {
            v1 = v1 + 1;
        } else {
            break;
        }
    }
    if (a1->f0x2dc_32 != -1) {
        return;
    }
    v3 = 0;
    for (;;) {
        sub_14006e840(a2, local_50, *(uint32_u *)(local_78 + (v3 << 2) + 48));
        if (*(uint8_t *)local_50 == 0) {
            v4 = 0xffffffff;
        } else {
            v4 = *(uint32_u *)&local_50[4];
        }
        a1->f0x2dc_32 = v4;
        if (((v3 < 3) & (v4 == -1)) != 0) {
            v3 = v3 + 1;
        } else {
            break;
        }
    }
    return;
}
