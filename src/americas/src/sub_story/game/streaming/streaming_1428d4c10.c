#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d4c10.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d4b90.h"

void sub_1428d4c10(void *a1, struct s_1428d4c10_1 *a2, struct s_1428d4c10_2 *a3)
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    void *v5;

    if (a2->f0x8_32 != 0) {
        v1 = 0;
        do {
            v2 = a3->f0x4_32;
            v3 = v1 + 1;
            v4 = *(uint64_u *)(*(uint64_u *)a1 + ((uint64_t)*(uint32_u *)(a2->f0x0_64 + (v1 << 2)) << 3));
            v5 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v2 + 1;
            *(uint64_u *)(v5 + ((uint64_t)v2 << 3)) = v4;
            v1 = v3;
        } while (v1 < a2->f0x8_32);
    }
    return;
}
