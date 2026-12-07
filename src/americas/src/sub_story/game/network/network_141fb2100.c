#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141fb2100.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_141b1ce20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141fb2100(void)
{
    void *v1;
    uint32_t v2, v3, v4, v7;
    uint64_t v5, v6;

    sub_140004b40(&g_147bc1518);
    v1 = *(ptr_u *)&g_147bc2228;
    v2 = *(uint32_u *)&g_147bc2220 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)v2 * 9;
    if (v5 == (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3)) {
        sub_144d9dab0(&g_147bc1518); return;
    }
    v6 = v5 + 16;
    do {
        if (v3 == v2) {
            v7 = v2;
            goto continue_b10;
        }
        v7 = v3 + 1;
        for (;;) {
            if (v7 >= v2) {
                if (v7 == v2) {
                    v7 = v2;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v7 >> 4) * 144 + (v7 & 0xf)))) break;
            v7 = v7 + 1;
        }
    continue_b10:
        v3 = v7;
    } while (v6 != (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3) + 16);
    sub_144d9dab0(&g_147bc1518); return;
}
