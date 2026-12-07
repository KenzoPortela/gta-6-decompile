#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a86180.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_1401f6130.h"
#include "americas/src/sub_story/game/audio/audio_141d0b2b0.h"

int8_t sub_145a86180(struct s_145a86180_0 *a1, uint64_t a2, uint8_t a3)
{
    int64_t v1, v2, v3;
    bool v4;
    uint64_t local_28;

    v1 = sub_141d0b2b0();
    a1->f0x10_64 = v1;
    if (v1 == 0) {
        return v1 != 0;
    }
    a1->f0x0_64 = a2;
    a1->f0x8_8 = a3;
    a1->f0x18_64 = 0;
    *(uint128_u *)((void *)a1 + 32) = 0;
    a1->f0x30_64 = 1;
    a1->f0x5038_64 = 0;
    v2 = a1->f0x5040_64;
    local_28 = v2;
    for (;;) {
        if (v2 < 0) {
            if ((uint8_t)sub_1400062d0((void *)a1 + 0x5040, 255, &local_28) != 0) break;
            v2 = local_28;
        } else {
            v3 = atomic_cas64((uint64_t)&a1->f0x5040_64, (uint64_t)v2, (uint64_t)(v2 + 1095216660480));
            v4 = v2 == v3;
            v2 = v4 ? v2 : v3;
            if (local_28 == (uint64_t)v2) break;
            local_28 = v2;
        }
    }
    a1->f0x5048_8 = 0;
    a1->f0x504c_32 = 0;
    return v1 != 0;
}
