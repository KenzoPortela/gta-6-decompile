#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431f7040.h"
#include "americas/src/sub_story/game/renderer/renderer_14087b130.h"
#include "americas/src/sub_story/game/network/network_14135b530.h"

int32_t sub_1431f7040(struct s_1431f7040_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v2, v6;
    uint32_t v3, v4;
    uint16_t v5, v8;
    struct s_1431f7040_32 *v7;

    if (a3 == 0) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a3 << 4;
        v3 = ~(uint32_t)a4;
        v4 = v3 & 0x7ff;
        v5 = v3 | 0xf800;
        v6 = 0;
        v1 = 0;
        do {
            v7 = (struct s_1431f7040_32 *)sub_14087c1d0(a1->f0x4_32, a1->f0x8_64, *(uint32_u *)(a2 + v6), 1);
            v8 = v7->f0x6_16;
            v7->f0x6_16 = v8 & v5;
            if ((uint16_t)(v4 & v8) < (uint16_t)a4) {
                v7->f0x8_8 = v7->f0x8_8 | 2;
                v1 = (v1 & 0xffffffffffffff00) | 1;
            }
            v6 = v6 + 16;
        } while (v2 != v6);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
