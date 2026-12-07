#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/peds/peds_140003ab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

void sub_1400bc0e0(uint64_t a1)
{
    uint64_t v1, v4, v5, v6, v7, v8;
    void *v2, *v3;
    bool v9;
    uint8_t v10;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2176;
    if (__builtin_expect(!!(*(uint64_u *)v1 == a1), 0)) {
        *(uint64_u *)v1 = 0;
    } else {
        v2 = (void *)sub_144fc99c0(0, 1);
        v3 = (void *)sub_144fc99c0(0, 3);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 24))(v2, a1)   != 0) {
            v4 = VCALL(v2, 33)(v2, a1);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 25))(v2, v4)   != 0) {
                return;
            }
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 24))(v3, a1)   != 0) {
            v5 = VCALL(v3, 33)(v3, a1);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 25))(v3, v5)   != 0) {
                return;
            }
        }
        v6 = *(uint64_u *)&g_149e1dac0;
        v7 = *(uint64_u *)&g_149e1dac8;
        if (((v6 <= a1) & (v6 + v7 > a1)) == 0) {
            v8 = *(uint64_u *)&g_149e1dad0;
            v9 = v8 <= a1;
            v10 = v7 + v8 > a1;
            if (a1 != 0 && (v9 & v10) == 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 1); return;
            }
        }
    }
    return;
}
