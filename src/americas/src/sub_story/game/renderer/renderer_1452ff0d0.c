#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452ff0d0.h"
#include "americas/src/sub_story/game/network/network_1400f9ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452ff0c0.h"

void sub_1452ff0d0(struct s_1452ff0d0_0 *a1)
{
    uint16_t v1;
    uint32_t v2, v4;
    int32_t v3;
    uint64_t v5;

    v1 = a1->f0x110_16;
    if (v1 == 0) {
        v2 = 0;
        v3 = 0xffffffff;
    } else {
        v2 = 0;
        for (;;) {
            if ((uint8_t)sub_1452ff0c0(a1, v2) != 0) break;
            v4 = v2 + 1;
            if (v1 == v4) {
                return;
            }
            v2 = v4;
        }
        v3 = v2;
    }
    if (v2 < v1) {
        v5 = v2;
        do {
            if ((uint8_t)sub_1452ff0c0(a1, (uint32_t)v5) == 0) {
                *(uint32_u *)((void *)a1 + ((int64_t)v3 << 2) + 8) = *(uint32_u *)((void *)a1 + (v5 << 2) + 8);
                v3 = v3 + 1;
            }
            v5 = v5 + 1;
        } while (v1 != v5);
    }
    if (v3 == -1) {
        return;
    }
    a1->f0x110_16 = v3;
    return;
}
