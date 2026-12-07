#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14172d0c0.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/task/ai_140d76300.h"
#include "americas/src/sub_story/game/network/network_14172d120.h"

int8_t sub_14172d0c0(struct class_1466dcaa0 *a1)
{
    uint64_t v1, v4;
    uint8_t v2;
    uint32_t v3;

    v1 = sub_1406618e0(a1->f0x778_32, 22);
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        if ((uint8_t)((struct class_1466dcaa0 *)(a1))->vf144((uint64_t)(22))   == 0) {
            v3 = a1->f0x778_32;
            if ((uint8_t)sub_1406618e0(v3, 5) == 0) {
                v4 = sub_1406618e0(v3, 4);
                return (uint8_t)v4 ^ 1;
            }
        }
        v2 = 0;
    }
    return v2;
}
