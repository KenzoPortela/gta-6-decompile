#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2b5c0.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2b690.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2b910.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_140d2b5c0(uint64_t a1)
{
    uint32_t v1;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    if ((uint8_t)sub_144da28f0(v1) != 0) {
        if (sub_144e6ea40(v1) != 0) {
            local_14 = *(uint32_u *)&g_14ab46204;
            sub_140d2b690(0x454a69840, &local_14, 0x8000);
            local_18 = *(uint32_u *)&g_14ab46208;
            sub_140d2b690(0x4efb6eff6, &local_18, 0x8000);
            local_1c = *(uint32_u *)(*(uint64_u *)&g_14ab45eb8 + (uint64_t)*(uint32_u *)(g_14ab46190 + ((uint64_t)(*(float_u *)&g_14ab46198 > 0.5f) << 2)) * 56);
            sub_140d2b910(0x4f41bb0cf, &local_1c, 0x8000);
        }
    }
    return;
}
