#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1443a26a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/text/text_142234a40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int8_t sub_1443a26a0(void)
{
    uint8_t v1, v2;
    uint32_t v3;

    v1 = *(uint8_t *)&g_1474523cc;
    if (v1 != 1) {
        v2 = v1;
    } else {
        sub_140004b40(&g_1474523e0);
        v3 = *(uint32_u *)&g_147452800;
        if (v3 != 0) {
            *(uint32_u *)&g_1474523c8 = v3;
            sub_1443a2700();
            *(uint8_t *)&g_1474523cc = 0;
        }
        sub_144d9dab0(&g_1474523e0);
        v2 = *(uint8_t *)&g_1474523cc;
    }
    if ((v2 & 1) == 0) {
        *(uint8_t *)&g_1474523cd = 0;
    }
    return v2;
}

void sub_1443a2700(void)
{
    uint64_t v1, v3;
    uint16_t v2;

    v1 = 0;
    for (;;) {
        v2 = *(uint16_u *)(g_147452400 + v1);
        if (v2 == 0) break;
        *(uint16_u *)(g_1474517c8 + v1) = v2;
        v3 = v1 + 2;
        if (__builtin_expect(!!(v1 == 1020), 1)) {
            v1 = v3;
            break;
        }
        v1 = v3;
    }
    *(uint16_u *)(g_1474517c8 + v1) = 0;
    return;
}
