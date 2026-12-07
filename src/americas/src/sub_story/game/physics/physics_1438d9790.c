#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1438d9790.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/audio/audio_144ead3a0.h"
#include "americas/src/sub_story/game/physics/physics_1453c6260.h"

uint64_t sub_1438d9790(struct s_1438d9790_0 *a1)
{
    uint64_t v1;

    v1 = sub_144ead3a0(a1->f0x10_8);
    if ((uint8_t)v1 != 0) {
        v1 = a1->f0x88_64;
        if (v1 == 0) {
            sub_1453c6260(a1, 0xffffffffffffffff, 0xffffffffffffffff, 0);
            v1 = a1->f0x88_64;
        }
        *(v256_u *)v1 = *(v256_t *)&g_146174700;
    }
    return v1;
}
