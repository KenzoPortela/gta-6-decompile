#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14274bdc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14274bad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1458d0b00.h"

void sub_14274bdc0(struct s_14274bdc0_0 *a1)
{
    uint64_t v1;
    uint64_t local_90;
    uint8_t local_79[89];

    if (a1->f0x8_64 != 0) {
        return;
    }
    if (a1->f0x140_32 == 0) {
        return;
    }
    local_90 = (uint64_t)&g_146302060;
    *(uint128_u *)&local_79[65] = 0;
    *(uint64_u *)&local_79[81] = 0;
    while (a1->f0x144_32 != a1->f0x148_32) {
        sub_1458d0b00((void *)a1 + 320, &local_90);
    }
    local_90 = (uint64_t)&g_146302060;
    v1 = *(uint64_u *)&local_79[81];
    if (v1 != 0) {
        ((fn_t)v1)((uint64_t)local_79 & 0xfffffffffffffff0);
    }
    return;
}
