#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145167580.h"
#include "americas/src/sub_story/game/physics/physics_140299470.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/physics/physics_144cfcb20.h"
#include "americas/src/sub_story/game/physics/physics_144cfcfe0.h"
#include "americas/src/sub_story/game/physics/physics_144cfe2d0.h"
#include "americas/src/sub_story/game/physics/physics_144d00f30.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"

void sub_145167580(struct s_140299470_1 *a1, struct s_144cfcb20_1 *a2)
{
    uint128_t v1, v2;
    uint8_t local_1b8[35];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[314];

    if ((uint8_t)sub_145167660(a1, a2) != 0) {
        return;
    }
    *(uint8_t *)&local_158[272] = 1;
    *(uint32_u *)&local_158[308] = 0;
    *(uint16_u *)&local_158[312] = 0;
    sub_140299470(local_158, a1, 0, local_1b8);
    if (*(uint8_t *)&local_1b8[33] == 1) {
        sub_14029a730(a1, local_1b8, local_158);
    }
    if (*(uint8_t *)&local_1b8[32] == 1 && *(uint8_t *)&local_1b8[34] == 0) {
        v1 = *(uint128_t *)local_1b8;
        v2 = *(uint128_t *)&local_1b8[16];
        local_168 = 0;
        local_188 = v2;
        local_178 = v1;
        sub_1451649e0(a1, &local_178, &local_188, local_158, 1, &local_168, a2);
    }
    return;
}

int8_t sub_145167660(struct s_145167660_0 *a1, struct s_144cfcb20_1 *a2)
{
    int32_t v1;

    v1 = *(uint8_t *)(a1->f0x98_64 + 16) | ((uint32_t)*(uint8_t *)(a1->f0x90_64 + 16) << 5);
    if (v1 > 38) {
        if (v1 == 39) {
            sub_144cfcfe0(a1, a2);
        } else {
            if (v1 != 263) {
                return 0;
            }
            sub_144cfe2d0(a1, a2);
        }
    } else if (v1 == 7) {
        sub_144d00f30(a1, a2);
    } else {
        if (v1 != 33) {
            return 0;
        }
        sub_144cfcb20(a1, a2);
    }
    return 1;
}
