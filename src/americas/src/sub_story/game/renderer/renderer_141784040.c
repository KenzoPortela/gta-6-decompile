#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141784040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/renderer/renderer_1417840f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_141784040(struct s_141784040_0 *a1, uint32_t a2)
{
    struct s_1406b9940_0 *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4, v7, v8;

    v1 = (struct s_1406b9940_0 *)sub_144d9c140(4, (uint64_t)a2 << 3);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_1406b9940_0 *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 3;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                sub_1417840f0(v5, v6);
            }
            v5 = (void *)v5 + 8;
            v6 = (void *)v6 + 8;
            v7 = v7 - 8;
        } while (v7 != 0);
        do {
            sub_1406b9940(v3);
            sub_144fefc30(v3);
            v3 = (void *)v3 + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
    }
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
