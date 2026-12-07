#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143e54960.h"
#include "americas/src/sub_story/game/text/text_141895ca0.h"
#include "americas/src/sub_story/game/peds/peds_142009a00.h"

void sub_143e54960(uint32_t a1, struct s_143e54960_1 *a2, uint32_t a3)
{
    uint16_t v1, v2;

    v1 = a2->f0x118_16;
    if (v1 != 0) {
        sub_142009a00(a2->f0x110_64, v1, a3, (uint8_t)((a1 >> 16) & 1));
    }
    v2 = a2->f0x128_16;
    if (v2 == 0) {
        return;
    }
    sub_141895d60(a2->f0x120_64, v2, a3, (uint8_t)((a1 >> 16) & 1)); return;
}
