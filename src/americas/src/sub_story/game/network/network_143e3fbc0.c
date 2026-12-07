#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e3fbc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14209f590.h"

void sub_143e3fbc0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1498cbbbc == 1) {
        v1 = 0xffffffffffffffe8;
        do {
            *(uint8_t *)(g_1498cbbd5 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}
