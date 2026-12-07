#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1441af1f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/audio/audio_1410433e0.h"
#include "americas/src/sub_story/game/audio/audio_141043870.h"
#include "americas/src/sub_story/game/scene/scene_141ab81f0.h"
#include "americas/src/sub_story/game/system/system_141d6e750.h"
#include "americas/src/sub_story/game/peds/peds_142788e80.h"
#include "americas/src/sub_story/game/network/network_143b273a0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1441af1f0(struct s_1441af1f0_0 *a1)
{
    struct s_1441af1f0_38 *v1;
    struct s_1441af1f0_36 *v2;
    struct s_1441af1f0_37 *v3;
    struct s_141d6e750_0 *v4;
    struct s_1452e2b10_0 *v5;
    uint8_t local_98[120];

    if (a1->f0x8_8 == 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            *(uint32_u *)local_98 = 0;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                *(uint32_u *)local_98 = 0;
            } else {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    *(uint32_u *)local_98 = 0;
                    if (v1->f0x8_8 == 0) {
                        sub_1455db994();
                    }
                } else {
                    *(uint32_u *)local_98 = 0;
                }
            }
        }
        *(uint64_u *)&local_98[4] = 0;
        *(uint128_u *)&local_98[16] = 0;
        *(uint32_u *)&local_98[32] = 0;
        *(v256_u *)&local_98[72] = v256(0, 0, 0, 0);
        *(v256_u *)&local_98[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_98[88] = v256(0, 0, 0, 0);
        sub_141043870(sub_1410433e0(a1->f0x0_64, local_98, 0, 5, 0, 0, 0, 0), 0);
    }
    if (a1->f0x9_8 != 1) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1441af1f0_37 *)sub_144da6540(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_141d6e750_0 *)v3->f0x1068_64;
        if (v4 != NULL) {
            *(uint64_u *)&local_98[8] = 0;
            *(uint32_u *)&local_98[16] = 0xffffffff;
            *(uint16_u *)&local_98[20] = 256;
            *(uint8_t *)&local_98[22] = 1;
            sub_140a41210(local_98, a1->f0x0_64);
            *(uint8_t *)&local_98[21] = 1;
            sub_141d6e750(v4, local_98);
            v5 = *(ptr_u *)&local_98[8];
            if (v5 != NULL) {
                sub_1452e2b10(v5, *(uint16_u *)local_98);
            }
        }
    }
    return;
}
