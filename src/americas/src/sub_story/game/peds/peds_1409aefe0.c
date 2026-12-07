#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1409aefe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/system/system_144ffa510.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

int8_t sub_1409aefe0(struct s_1409aefe0_0 *a1)
{
    if (a1->f0x18_64 == 0 && a1->f0xae_8 == 0) {
        sub_1409af020(a1);
        if (a1->f0xa8_8 != 1) {
            return 1;
        }
    }
    return 0;
}

void sub_1409af020(struct s_1409af020_0 *a1)
{
    uint32_t v1;
    struct s_145224ba0_1 *v2;
    struct s_144ffa510_0 *v3;
    uint64_t v4;
    uint128_t local_d8;
    uint8_t local_c8[112];
    uint8_t local_58[64];

    v1 = a1->f0xc0_32;
    if (((uint8_t)v1 & 2) != 0) {
        return;
    }
    a1->f0xc0_32 = v1 | 2;
    v2 = (struct s_145224ba0_1 *)a1->f0x68_64;
    if (v2 == NULL) {
        local_d8 = *(uint128_t *)((void *)a1 + 112);
        sub_14060d1c0(local_58, &local_d8);
        sub_1410975e0(local_c8, local_58);
        v3 = (struct s_144ffa510_0 *)a1->f0x0_64;
        v4 = (uint64_t)local_c8;
    } else {
        sub_14013d820(local_c8, v2, a1->f0x0_64);
        v3 = (struct s_144ffa510_0 *)a1->f0x0_64;
        v4 = (uint64_t)local_c8;
    }
    a1->f0xa8_8 = (uint8_t)sub_144ffa510(v3, v4);
    return;
}
