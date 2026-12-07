#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302a3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

int32_t sub_14302a3d0(struct s_14302a3d0_0 *a1, struct s_14302a3d0_1 *a2)
{
    uint64_t rsi;
    uint8_t v1;
    uint8_t local_128[258];

    v1 = a1->f0x8_32;
    if ((v1 & 1) != 0 && (a2->f0x18_8 & 1) == 0) {
        return 0;
    }
    if ((v1 & 2) == 0 || (a2->f0x18_8 & 2) != 0) {
        if (a1->f0x0_64 != 0) {
            *(uint16_u *)local_128 = 0;
            *(uint8_t *)&local_128[2] = 1;
            *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_128[72] = 0;
            *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_128[112] = 0;
            *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
            sub_144ed0120(local_128, 0, a2->f0x0_64);
            sub_144ed0120(local_128, 1, a2->f0x10_64);
            if ((uint8_t)sub_14519fae0(a1->f0x0_64, local_128) == 0) {
                return 0;
            }
            rsi = 0;
        }
        return (rsi & 0xffffffffffffff00) | 1;
    }
    return 0;
}
