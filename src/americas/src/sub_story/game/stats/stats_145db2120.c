#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145db2120.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fff60.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"

void sub_145db2120(struct s_145db2120_0 *a1, void *a2, uint8_t a3)
{
    uint64_t local_20;

    local_20 = (uint64_t)a2;
    if (((uint32_t)strlen(a2) & 0xffffff00) != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4b88, 1, __noarg, 3251, 0x31b79011, 8, a2);
    } else {
        sub_144dac8f0((void *)a1 + 40, &local_20, 256);
        a1->f0x1bd_8 = a3;
    }
    return;
}
