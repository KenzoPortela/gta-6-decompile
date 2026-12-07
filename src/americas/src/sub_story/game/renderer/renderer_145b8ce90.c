#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8ce90.h"
#include "americas/src/sub_story/game/peds/peds_141b748c0.h"
#include "americas/src/sub_story/game/peds/peds_143a572b0.h"

void sub_145b8ce90(void)
{
    sub_145b8cea0(); return;
}

void sub_145b8cea0(void)
{
    uint64_t rsi;
    uint64_t v1, v2;

    if (*(uint16_u *)&g_149e44808 > 1) {
        v1 = (rsi & 0xffffffffffffff00) | 2;
        for (;;) {
            sub_143a572b0((uint8_t)(v1 - 1));
            v2 = (uint8_t)((uint8_t)v1 + 1);
            if (*(uint16_u *)&g_149e44808 <= (uint16_t)(uint8_t)v1) break;
            v1 = v2;
        }
    }
    return;
}
