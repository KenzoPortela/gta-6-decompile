#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1407e4a20.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/FileIdx.h"
#include "americas/src/sub_story/game/network/network_1432402b0.h"

void sub_1407e4a20(struct s_1407e4a20_0 *a1)
{
    int16_t v1, v2;

    v1 = a1->f0xef8_16;
    v2 = a1->f0xefa_16;
    if (v2 <= v1) {
        if (((v2 == -1) | (v2 >= v1)) == 0) {
            sub_143241ce0(a1, (uint16_t)v1); return;
        }
    } else if (a1->f0xeb8_32 != 1 && a1->f0xed8_32 == 0) {
        sub_1432402b0((void *)a1 + 3664, (uint16_t)v2);
        sub_1426327e0(a1->f0xef0_8, (uint32_t)(int16_t)a1->f0xefa_16, 0x5ffe6c65); return;
    }
    return;
}
