#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140757f80.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b62a0.h"

void sub_140757f80(void *a1, struct s_140757f80_1 *a2)
{
    uint8_t v1;
    void *v2, *v3;
    uint64_t v4, v5;

    if ((uint8_t)sub_1400f7bd0(a2) != 0) {
        v1 = a2->f0x0_8;
        if ((a2->f0x1_8 | v1) != 0) {
            v2 = a1 + 0xbbf8;
            v3 = (void *)a2 + 32;
            v4 = v1;
            v5 = 0;
            do {
                sub_1453b62a0(v2, *(uint64_u *)(v3 - 8), *(uint64_u *)v3, v5 >= (uint16_t)v4);
                v4 = a2->f0x0_8;
                v5 = v5 + 1;
                v3 = v3 + 24;
            } while (v5 < a2->f0x1_8 + v4);
        }
    }
    return;
}
