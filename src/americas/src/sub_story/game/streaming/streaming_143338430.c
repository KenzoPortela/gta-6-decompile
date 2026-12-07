#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143338430.h"
#include "americas/src/sub_story/game/streaming/streaming_143336f20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143338430(uint64_t a1, struct s_143338430_1 *a2)
{
    uint64_t v1, v3;
    uint16_t v2;

    if (a2->f0x32_16 != 0) {
        v1 = a2->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = a2->f0x22_16;
    if (v2 != 0) {
        sub_143336fa0(a2->f0x18_64, v2);
    }
    if (a2->f0x12_16 != 0) {
        v3 = a2->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}
