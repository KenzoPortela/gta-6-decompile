#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141cb41e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/stats/stats_141cb4230.h"
#include "americas/src/sub_story/game/network/network_1459cd0c0.h"

int8_t sub_141cb41e0(struct class_1465ae2f0 *a1)
{
    uint64_t rbx;
    uint32_t v1;

    if ((uint8_t)sub_141cb4230(a1->f0x1c_32) == 0) {
        v1 = (rbx & 0xffffffffffffff00) | a1->f0x2c0_8;
        if ((uint8_t)sub_140005970(v1) != 0) {
            return sub_1459cd3f0(v1, a1->f0x2c4_32);
        }
    }
    return 1;
}
