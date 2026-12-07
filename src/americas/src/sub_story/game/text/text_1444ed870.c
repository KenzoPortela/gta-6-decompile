#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444ed870.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/animation/animation_145b26f20.h"

void sub_1444ed870(uint32_t a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = (uint32_t)sub_145b26f20(a1);
    if (v1 <= 127 && v1 == *(uint32_u *)&g_146dc49b4) {
        if (*(uint8_t *)(g_149e1dae0 + v1) == 1) {
            v2 = (uint64_t)v1 * 216 + (uint64_t)g_149e1dc2c;
            *(uint32_u *)v2 = (*(uint32_u *)v2 & 0xfffffffc) | (a2 & 3);
        }
    }
    return;
}
