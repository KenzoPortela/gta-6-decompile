#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143774900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6b030.h"

uint64_t sub_143774900(struct s_143774900_0 *a1, uint32_t a2)
{
    uint16_t v1;
    struct s_143774900_32 *v2;

    if (a1->f0x8b8_16 <= a2) {
        return 0;
    }
    v1 = *(uint16_u *)(a1->f0x8b0_64 + ((uint64_t)a2 << 1));
    v2 = *(ptr_u *)&g_14abbe8c8;
    return (~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2)) & v2->f0x30_32) == 0 ? v1 * v2->f0x8_32 + v2->f0x0_64 : 0;
}
