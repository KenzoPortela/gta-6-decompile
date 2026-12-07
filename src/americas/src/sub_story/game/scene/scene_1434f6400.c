#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1434f6400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145908ca0.h"
#include "americas/src/sub_story/game/peds/peds_145de4bc0.h"

void sub_1434f6400(struct s_1434f6400_0 *a1)
{
    uint64_t v1;
    struct s_1440d9ec0_0 *v2;
    uint32_t v3;
    uint8_t local_188[17];
    uint8_t local_158[96];
    uint8_t local_f8[217];

    *(uint8_t *)local_158 = 0;
    *(uint32_u *)&local_158[4] = 3;
    *(v256_u *)&local_158[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
    sub_14590f100(local_188, a1, local_158);
    if ((*(uint8_t *)&local_188[16] & 1) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = sub_145de53a0();
    v2 = (struct s_1440d9ec0_0 *)sub_1405295a0(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = ((uint32_t)(uint8_t)v1 << 30) | 9;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)&local_f8[208] = 0;
        *(uint8_t *)&local_f8[216] = 1;
        *(uint32_u *)local_f8 = v3;
        *(uint32_u *)&local_f8[4] = 0x1ffff;
        *(uint8_t *)&local_f8[8] = 1;
        *(v256_u *)&local_f8[12] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_f8[41] = 0;
        *(uint64_u *)&local_f8[56] = 0;
        *(uint32_u *)&local_f8[64] = 0;
        *(v256_u *)&local_f8[112] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[130] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_f8[168] = 0;
        *(uint64_u *)&local_f8[176] = 0x4cbebc2000000000;
        *(uint32_u *)&local_f8[184] = 0;
        *(uint32_u *)&local_f8[192] = 0xbf800000;
        ((void (*)(FD_ANYARGS))sub_1440d9ec0)(v2, local_f8, 1);
    }
    return;
}
