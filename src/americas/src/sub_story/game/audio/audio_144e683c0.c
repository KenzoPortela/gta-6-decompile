#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e683c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

int8_t sub_144e683c0(struct s_144e683c0_0 *a1, struct s_144e683c0_1 *a2)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (void *)a2->f0x10_64;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, a1->f0x30_32)   == 0), 0)) {
        *(uint128_u *)&a1->f0x20_64 = 0;
        v2 = 0;
    } else {
        v3 = a2->f0x10_64;
        a1->f0x20_64 = v3;
        a1->f0x28_64 = (uint64_t)a2;
        v2 = v3 != 0;
    }
    return v2;
}
