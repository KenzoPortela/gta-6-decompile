#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cb2c0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1428cb2c0(struct s_1428cb2c0_0 *a1, struct s_1428cb2c0_1 *a2)
{
    uint64_t v1, v2, v4, v5, v6;
    int32_t v3;

    v1 = a2->f0x0_64;
    if ((((int32_t)v1 > 0) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v2 = v1;
    } else {
        if ((int32_t)a1->f0x0_32 >= (int32_t)(uint32_t)(v1 >> 32)) {
            v3 = (uint32_t)(v1 >> 32);
        } else {
            v4 = a1->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v5 = sub_144d9c140(8, (int64_t)(int32_t)(uint32_t)(v1 >> 32) << 3);
            a1->f0x8_64 = v5;
            if (v5 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = (uint32_t)(v1 >> 32);
            v3 = a2->f0x4_32;
        }
        memcpy(a1->f0x8_64, a2->f0x8_64, (int64_t)v3 << 3);
        v2 = a2->f0x0_64;
    }
    a1->f0x0_64 = v2;
    a2->f0x0_64 = 0;
    v6 = a1->f0x8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}
