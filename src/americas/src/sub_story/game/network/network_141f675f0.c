#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141f675f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"

void sub_141f675f0(void)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)&g_1471c0f10;
    v2 = 0;
    for (;;) {
        *(uint64_u *)v1 = sub_141662430(0);
        v3 = v2 + 1;
        *(uint8_t *)(g_1471c1308 + v2) = (uint8_t)v3 | 0x80;
        if (v2 != 125) {
            v1 = v1 + 8;
            v2 = v3;
        } else {
            break;
        }
    }
    *(uint64_u *)&g_1471c1300 = sub_141662430(0);
    *(uint8_t *)&g_1471c1386 = 255;
    *(uint16_u *)&g_1471c1388 = 0;
    return;
}
