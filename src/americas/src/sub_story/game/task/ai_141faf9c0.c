#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141faf9c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"

int8_t sub_141faf9c0(struct s_1404d4da0_0 *a1)
{
    uint64_t rax;
    uint8_t local_10[10];

    if (a1 != NULL) {
        *(uint64_u *)local_10 = 0x101010001;
        *(uint16_u *)&local_10[8] = 1;
        rax = sub_1404d4da0(a1, local_10, 1);
        if ((uint8_t)rax == 0) {
            return 0;
        }
    }
    return 1;
}
