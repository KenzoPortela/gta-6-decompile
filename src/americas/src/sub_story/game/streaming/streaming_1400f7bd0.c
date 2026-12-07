#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7bd0.h"

int8_t sub_1400f7bd0(struct s_1400f7bd0_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint8_t v3, v6, v7;
    uint64_t v4;
    bool v5;

    if (a1->f0x2_16 != 0) {
        return 0;
    }
    v1 = a1->f0x1_8 + a1->f0x0_8;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1 + 16;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(v2 + (uint64_t)v3 * 24 + 16);
        v5 = v4 < 2049;
        v6 = v5;
        if (v5) {
            return v6;
        }
        v7 = v3 + 1;
        v3 = v7;
    } while (v1 > (uint16_t)v3);
    return v6;
}
