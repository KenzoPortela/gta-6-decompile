#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453c6260.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_1453c6260(struct s_1453c6260_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    uint16_t v1;
    void *v2, *v6;
    uint8_t v3;
    uint64_t v4, v5;

    v1 = a1->f0x98_16;
    v2 = (void *)sub_144f97130((uint32_t)v1 << 4);
    v3 = a1->f0x9c_8;
    a1->f0x88_64 = (uint64_t)v2;
    a1->f0x9c_8 = ((-a4 ^ v3) & 0x20) ^ (v3 | 1);
    if (v1 != 0) {
        v4 = (uint32_t)v1 << 1;
        v5 = 0;
        do {
            v6 = v2 + (v5 << 3);
            *(uint64_u *)v6 = a2;
            *(uint64_u *)(v6 + 8) = a3;
            v5 = v5 + 2;
        } while (v5 < v4);
    }
    return v2;
}
