#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ee7980.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"

void sub_144ee7980(struct s_144ee7980_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v4;
    void *v5, *v6, *v7, *v8;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = ~a2;
        v3 = ((uint64_t)v1 << 1) + ((uint64_t)v1 << 2);
        v4 = 0;
        do {
            v5 = (void *)a1 + v4;
            v6 = v5 + 24;
            *(uint32_u *)v6 = *(uint32_u *)v6 & (uint32_t)v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v7 = v5 + 28;
            *(uint8_t *)v7 = *(uint8_t *)v7 & v2;
            v8 = v5 + 29;
            *(uint8_t *)v8 = *(uint8_t *)v8 & v2;
            v4 = v4 + 6;
        } while (v3 != v4);
    }
    return;
}
