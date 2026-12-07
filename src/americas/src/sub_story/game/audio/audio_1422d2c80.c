#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422d2c80.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

struct s_1422d2c80_0 *sub_1422d2c80(struct s_1422d2c80_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint64_t local_28;

    a1->f0xc_32 = 0;
    v1 = a1->f0x10_64;
    sub_144fc9930(&local_28, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_28);
    a1->f0x10_64 = 0;
    a1->f0x8_32 = 0;
    sub_144fc9930(&local_28, 0);
    sub_144fd9d80(local_28);
    a1->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 24);
    }
    return a1;
}
