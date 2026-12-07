#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1416ac030.h"
#include "americas/src/sub_story/game/streaming/streaming_1433368b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1416ac030(struct s_1416ac030_0 *a1, uint16_t a2)
{
    uint64_t v1, v5;
    struct s_1416ac030_0 *v2;
    struct s_1433368b0_0 *v3;
    uint32_t v4;

    if (a2 == 0) {
        return;
    }
    v1 = ((uint32_t)a2 << 5) + (uint64_t)a1;
    v2 = a1;
    do {
        v3 = (struct s_1433368b0_0 *)v2->f0x18_64;
        v4 = v2->f0x14_32;
        if (v4 != 0) {
            v5 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5);
            do {
                sub_1433368b0(v3);
                v3 = (void *)v3 + 48;
                v5 = v5 - 48;
            } while (v5 != 0);
            v3 = (struct s_1433368b0_0 *)v2->f0x18_64;
        }
        v2->f0x14_32 = 0;
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
        v2->f0x10_32 = 0;
        v2->f0x18_64 = 0;
        v2 = (void *)v2 + 32;
    } while ((uint64_t)v2 != v1);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
