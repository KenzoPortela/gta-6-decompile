#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419780b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/task/ai_1400602c0.h"
#include "americas/src/sub_story/game/audio/audio_1411d8b90.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/control/control_1416138c0.h"
#include "americas/src/sub_story/game/physics/physics_14442e7b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"

int32_t sub_1419780b0(struct s_1419780b0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v3, v4;

    v1 = sub_141978140(a1, a2);
    if (((a1 == NULL) | ((uint8_t)v1 ^ 1)) != 0) {
        return v1;
    }
    if (a1->f0x18a_16 != 0) {
        v2 = a1->f0x180_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x17a_16 != 0) {
        v3 = a1->f0x170_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0x16a_16 != 0) {
        v4 = a1->f0x160_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 72);
    return (uint64_t)(uint32_t)v1;
}

int8_t sub_141978140(struct s_141978140_0 *a1, uint8_t a2)
{
    uint8_t v1, v4, v7;
    uint32_t v2;
    uint64_t v3, v5, v6;
    uint8_t local_6c0[540];
    uint8_t local_4a0[52];
    uint8_t local_468[32];
    uint8_t local_448[41];
    uint8_t local_418[24];
    uint8_t local_400[544];
    uint8_t local_1e0[44];
    uint8_t local_1a8[32];
    uint8_t local_188[336];

    if (a2 == 0) {
        v1 = 1;
        if (a1->f0x1c4_8 != 9 && a1->f0x1c4_8 != 11 && a1->f0x1c4_8 != 10) {
            v1 = a1->f0x1c4_8 == 0;
        }
        if (a1->f0x23e_8 != 1) {
            if (v1 == 0) {
                return 0;
            }
        } else if (v1 == 0) {
            if (a1->f0x1c4_8 != 6) {
                return 0;
            }
            if (a1->f0x1c5_8 != 2) {
                return 0;
            }
        }
        if (a1->f0x1c4_8 != 10) {
            sub_14442e8a0(a1);
        }
        sub_1411d8b90(a1);
        if (a1->f0x1c6_8 != 0) {
            return 0;
        }
        v2 = *(uint32_u *)&g_14a9437ac;
        if (v2 - a1->f0x1a8_32 < 3 || v2 - a1->f0x1ac_32 < 3 || v2 - a1->f0x1b0_32 < 3 || a1->f0x1b6_8 != 0) {
            return 0;
        }
    }
    v3 = *(uint64_u *)&g_149dd6ed8 | *(uint64_u *)&g_149dd6ec8;
    if (v3 != 0 && a1->f0x48_8 == 0) {
        v4 = a1->f0x190_8;
        if (v4 == 0) {
            v3 = (v3 & 0xffffffffffffff00) | v4;
        } else {
            ((fn_t)*(uint64_u *)&g_149dd6ee0)(&g_149dd6ec8, 0, (void *)a1 + 352, a1->f0x20_32,   &v3);
        }
    }
    v5 = a1->f0x50_64;
    if (v5 == 0) {
        return 1;
    }
    sub_144e72fd0(local_1e0);
    sub_1416138c0(local_1a8, 0, 1);
    sub_1416138c0(local_188, 0, 1);
    *(uint64_u *)&local_418[16] = v5;
    ((struct s_144e72fd0_0 * (*)(FD_ANYARGS))sub_144e72fd0)(local_4a0, 0);
    *(uint8_t *)local_6c0 = 0;
    *(uint8_t *)&local_6c0[256] = 0;
    *(uint32_u *)&local_6c0[536] = 0;
    *(uint128_u *)&local_6c0[512] = 0;
    *(uint64_u *)&local_6c0[527] = 0;
    *(uint64_u *)&local_4a0[40] = 0;
    *(uint32_u *)&local_4a0[48] = 0xffff0000;
    sub_1416138c0(local_468, 0, 1);
    sub_1416138c0(local_448, 0, 1);
    *(uint64_u *)&local_448[32] = 0;
    *(uint8_t *)&local_448[40] = 0;
    memcpy(local_400, local_6c0, 680);
    *(uint64_u *)&local_418[8] = 0;
    *(uint32_u *)&local_1e0[40] = a1->f0x238_32;
    sub_1416138c0(local_1a8, (void *)a1 + 40, 0);
    a1->f0x238_32 = 0;
    *(uint8_t *)local_418 = 1;
    a1->f0x1c_8 = 1;
    v6 = sub_14442e8b0(local_418);
    if ((uint8_t)v6 == 0) {
        return 0;
    }
    v7 = a1->f0x1c5_8;
    if (v7 != 2) {
        v3 = (v6 & 0xffffffffffffff00) | v7;
    } else {
        ((void (*)(FD_ANYARGS))sub_14442e930)(a1,   &v3);
    }
    a1->f0x50_64 = 0;
    a1->f0x1b4_16 = 0;
    return 1;
}
