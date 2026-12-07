#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144eb1450.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/audio/audio_140075fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"

void sub_144eb1450(struct s_144eb1450_0 *a1)
{
    uint32_t v1, v5;
    void *v2;
    uint64_t v3, v4;
    uint8_t local_34[4];

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        v5 = 0;
        for (;;) {
            sub_140069d60(*(uint64_u *)(*(uint64_u *)(v2 + v4) + 32), local_34);
            v5 = (uint32_t)sub_144dd1900(local_34, 4, v5);
            v4 = v4 + 8;
            if (v3 == v4) {
                a1->f0x40_32 = v5;
                return;
            }
        }
    }
    v5 = 0;
    a1->f0x40_32 = v5;
    return;
}
