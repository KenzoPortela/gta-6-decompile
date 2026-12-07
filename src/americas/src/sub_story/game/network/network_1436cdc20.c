#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436cdc20.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/system/system_140b1b050.h"

void sub_1436cdc20(uint32_t a1, void *a2, struct s_1436cdc20_2 *a3, uint32_t a4)
{
    uint64_t v1;

    if (a1 == 0) {
        a3->f0x0_32 = 0;
        return;
    }
    v1 = a1;
    while (*(uint32_u *)(a2 + 4) != a4) {
        if (v1 == 1) {
            a3->f0x0_32 = 0;
            return;
        }
        a2 = a2 + 8;
        v1 = v1 - 1;
    }
    sub_140b1b050(&g_14ab77b90, a3, *(uint32_u *)a2); return;
}
