#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f03e30.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"

int8_t sub_145f03e30(struct s_145f03e30_0 *a1, uint8_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    uint8_t v5;
    bool v6;

    v1 = a1->f0x60_32;
    if (v1 != 0) {
        v2 = (uint32_t)1 << (a2 & 0x1f);
        v3 = ((uint64_t)v1 << 3) - 8;
        v4 = 0;
        v5 = 1;
        for (;;) {
            v6 = (*(uint32_u *)((void *)a1 + v4 + 104) & v2) != 0;
            v5 = v6;
            if (v6) {
                return v5;
            }
            if (v3 == v4) {
                return v5;
            }
            v4 = v4 + 8;
        }
    }
    return 0;
}
