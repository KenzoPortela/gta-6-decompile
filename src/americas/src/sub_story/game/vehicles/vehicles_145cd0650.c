#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cd0650.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_145cd0650(uint8_t a1, uint32_t a2)
{
    uint16_t v1;
    struct s_145cd0650_32 *v2, *v4;
    uint64_t v3, v6;
    int64_t v5;

    sub_140004b40(&g_1478afb28);
    v1 = *(uint16_u *)&g_149e44da0;
    if (v1 == 0) {
        sub_144d9dab0(&g_1478afb28); return;
    }
    v2 = *(ptr_u *)&g_149e44d98;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 304;
        if (*(uint32_u *)((void *)v4 + v6) < a2) {
            v3 = ~v3 + v5;
            v4 = (void *)v4 + 304 + v6;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 304 && v4->f0x0_32 == a2) {
        v4->f0x94_8 = a1;
    }
    sub_144d9dab0(&g_1478afb28); return;
}
