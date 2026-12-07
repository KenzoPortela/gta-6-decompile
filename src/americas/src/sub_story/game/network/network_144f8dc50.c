#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144f8dc50.h"
#include "americas/src/sub_story/game/network/network_14089ffb0.h"
#include "americas/src/sub_story/game/network/network_144f8dcf0.h"

int32_t sub_144f8dc50(struct s_144f8dc50_0 *a1, void *a2, uint32_t a3)
{
    uint8_t v1;
    bool v2;
    uint32_t v3, v4, v5, v6;

    if (a3 == 0) {
        return 0;
    }
    v1 = a1->f0x25_8 & 5;
    v2 = v1 == 4;
    if ((uint8_t)sub_144f8dcf0(a1, a1->f0x1c_32 + a3 + v2) == 0) {
        v3 = a1->f0x18_32;
        if (v3 == 0) {
            return 0;
        }
        v4 = a1->f0x1c_32;
        if (v4 >= v3) {
            return 0;
        }
        v5 = v3 + -(int32_t)v2 - v4;
    } else {
        v5 = a3;
    }
    if ((int32_t)v5 >= 1 && (a1->f0x25_8 & 1) == 0) {
        memcpy(a1->f0x1c_32 + a1->f0x0_64, a2, v5);
        v6 = a1->f0x1c_32 + v5;
        a1->f0x1c_32 = v6;
        if (v1 == 4) {
            *(uint8_t *)(a1->f0x0_64 + v6) = 0;
        }
    }
    return v5;
}
