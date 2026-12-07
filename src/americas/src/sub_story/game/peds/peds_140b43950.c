#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140b43950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_140b43950(struct s_140b43950_0 *a1, uint8_t a2, uint8_t a3, uint32_t a4)
{
    struct s_140b43950_33 *v1;
    uint64_t v2, v4;
    struct s_140b43950_34 *v3;
    struct s_140b43950_36 *v5;
    uint128_t local_248;
    uint8_t local_238[32];
    uint8_t local_218[72];

    if (a2 == 0 && a1->f0x30_8 == 3) {
        v1 = (struct s_140b43950_33 *)sub_144f68b80(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = sub_141b07c00(v1->f0x55a4_32, v1->f0x55a8_64);
            v3 = (struct s_140b43950_34 *)sub_144f1f810((uint32_t)v2);
            if (v3 != NULL) goto L_b7;
        }
    }
    local_248 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_248, local_218);
    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_218[16] = 0;
    *(uint8_t *)&local_218[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)&g_14ab76ea8;
    *(uint64_u *)&local_218[56] = 0x20000006d;
    *(uint128_t *)&local_218[32] = 0;
    *(uint64_u *)&local_218[48] = 0;
    *(uint32_u *)&local_218[28] = 0x40000000;
    *(uint64_u *)&local_218[64] = v4;
    v3 = (struct s_140b43950_34 *)sub_1452afc90(local_238);
L_b7:
    if ((((a4 != 0) | a3) & (v3 != NULL)) != 1) {
        return (void *)v3;
    }
    v5 = (struct s_140b43950_36 *)sub_144f93d60(v3->f0x24_32, v3->f0x28_64, 30);
    if (v5 != NULL && ((a3 != 0 && v5->f0x30_32 == 0) || (a4 != 0 && v5->f0x20_32 != a4))) {
        v3 = NULL;
    }
    return (void *)v3;
}
