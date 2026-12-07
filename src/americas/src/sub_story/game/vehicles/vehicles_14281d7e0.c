#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d7e0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/OverpassMedium.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14281d7e0(uint64_t a1, void *a2)
{
    sub_14281d7f0(a2 + 8); return;
}

void sub_14281d7f0(struct s_14281d7f0_0 *a1)
{
    struct s_1403c9020_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1403c9020_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            sub_1403c9020(v1);
            v1 = (void *)v1 + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (struct s_1403c9020_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
