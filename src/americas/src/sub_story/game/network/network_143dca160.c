#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dca160.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140176120.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/network/network_14054aff0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc8f0.h"
#include "americas/src/sub_story/game/network/network_141c12e50.h"
#include "americas/src/sub_story/game/system/system_14220eeb0.h"
#include "americas/src/sub_story/game/stats/stats_143d9ad70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/network/network_14502b2e0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

int8_t sub_143dca160(struct s_143dca160_0 *a1)
{
    if (a1->f0xba_8 == 0) {
        if ((uint8_t)sub_14582c900(a1) != 0) {
            sub_143dca1a0(a1);
        }
    }
    return a1->f0xba_8 != 0;
}

void sub_143dca1a0(struct s_143dca1a0_0 *a1)
{
    v256_t v1;
    uint8_t local_48[52];

    if (a1->f0xba_8 == 0) {
        if ((uint8_t)sub_14582c900(a1) != 0) {
            *(v256_u *)&local_48[20] = v256(0, 0, 0, 0);
            *(v256_u *)local_48 = v256(0, 0, 0, 0);
            if ((uint8_t)sub_143dca210(a1->f0xa0_32, local_48) != 0) {
                v1 = *(v256_u *)local_48;
                *(v256_u *)((void *)a1 + 206) = *(v256_u *)&local_48[20];
                *(v256_u *)&a1->f0xba_8 = v1;
            }
        }
    }
    return;
}

int32_t sub_143dca210(uint32_t a1, void *a2)
{
    uint64_t v1;
    struct class_14654d200 *v2;
    uint16_t v3;
    uint32_t v4;
    uint64_t local_58;
    uint16_t local_4e;
    uint8_t local_4c[52];

    if (a2 == NULL) {
        sub_1457d1ec0(&g_146c31b38, 1, 531, 0xddcac113);
    } else {
        v1 = a1;
        *(uint8_t *)a2 = 0;
        if (a1 <= 3) {
            v2 = (struct class_14654d200 *)sub_14502b2e0();
            v2->vt->vf9(v2, &local_4e, v1);
            v3 = local_4e - 1;
            v4 = (v1 & 0xffffffffffffff00) | (uint8_t)(v3 < 51);
            if (v3 > 50) {
                sub_1457d1ec0(&g_146c31b38, 1, 547, 0x16aa1cc3);
                return v4;
            }
            local_58 = (uint64_t)local_4c;
            sub_144dac8f0(a2, &local_58, 52);
            return v4;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31b38, 1, __noarg, 535, 0xe9c0d73e, 2, a1);
    }
    return 0;
}

uint64_t sub_143dca2f0(struct s_143dca2f0_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1->f0xba_8 == 0) {
        if ((uint8_t)sub_14582c900(a1) != 0) {
            sub_143dca1a0(a1);
        }
    }
    if ((uint8_t)sub_143dca160(a1) == 0) {
        v1 = *(uint8_t *)&g_1498457a0;
        v2 = sub_140388460(a1);
        if (v1 == 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4b08, 4, __noarg, 179, 0x7daf33ba, 8, v2);
            *(uint8_t *)&g_1498457a0 = 1;
        }
    } else {
        v2 = (uint64_t)&a1->f0xba_8;
    }
    return v2;
}

void *sub_143dca380(uint8_t a1)
{
    return a1 == 21 ? (void *)"xboxsx" : NULL;
}

int32_t sub_143dca3a0(struct s_143dca3a0_0 *a1, void *a2, void *a3)
{
    int32_t v1;
    uint32_t v2, v7;
    uint64_t v3, v6;
    uint8_t v4;
    struct s_143dca3a0_32 *v5;

    if ((uint8_t)sub_14054b210(a1->f0x0_64, ((uint64_t)a2 & 0xffffffffffffff00) | a1->f0x8_8) != 0) {
        sub_140004b40(&g_149848080);
        v1 = *(uint32_u *)&g_149848078;
        if (v1 == 0) {
            v2 = 0;
            sub_144d9dab0(&g_149848080);
            return v2;
        }
        v3 = a1->f0x0_64;
        v4 = a1->f0x8_8;
        v5 = (struct s_143dca3a0_32 *)&g_1498457d8;
        v6 = (int64_t)v1 * 104;
        for (;;) {
            if ((uint8_t)sub_1407cc8f0(v5->f0x50_64, v5->f0x58_8, v3, v4) != 0) break;
            if (v6 == 104) {
                v2 = 0;
                sub_144d9dab0(&g_149848080);
                return v2;
            }
            v5 = (void *)v5 + 104;
            v6 = v6 - 104;
        }
        v7 = v5->f0x60_32 + 0xdbba00;
        if (v7 >= (uint32_t)sub_144e4ba80()) {
            sub_14220f380(a2, v5);
            sub_141c12e50(a3, (void *)v5 + 52, 21);
            v2 = ((uint64_t)a3 & 0xffffffffffffff00) | (uint8_t)((*(uint8_t *)a3 != 0) | ((*(uint8_t *)a2 != 0) << 1));
            sub_144d9dab0(&g_149848080);
            return v2;
        }
        v2 = 0;
        sub_144d9dab0(&g_149848080);
        return v2;
    }
    return 0;
}
