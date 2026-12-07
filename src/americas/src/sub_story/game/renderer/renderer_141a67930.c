#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a67930.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/system/system_141a67880.h"
#include "americas/src/sub_story/game/network/network_141a678a0.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/audio/audio_1451e8820.h"

struct s_141a67930_0 *sub_141a67930(struct s_141a67930_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    uint8_t v1;
    uint32_t v2;

    a1->f0x0_32 = a2;
    a1->f0x4_32 = a4;
    a1->f0x9_16 = 768;
    a1->f0xb_8 = 255;
    v1 = a3 & 0xf;
    a1->f0x8_8 = (a3 << 4) + 1;
    if ((uint8_t)sub_143e479c0(v1, a2) == 0) {
        if ((uint8_t)sub_141a67880(v1, a2) != 0) {
            if (a4 != 0) {
                v2 = a4;
            } else {
                a1->f0x4_32 = 0x44e21c90;
                v2 = 0x44e21c90;
            }
            if ((uint8_t)sub_143e47940(v1, a2, v2) != 0) {
                sub_1407a0e70(a1);
                return a1;
            }
        }
    }
    sub_1451e8820(a1);
    sub_1407a0e70(a1);
    return a1;
}
