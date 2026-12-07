#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14013a5d0(uint8_t a1, uint8_t a2)
{
    void *v1;
    struct s_1452159b0_3 *v2;
    struct s_14013a5d0_34 *v3, *v6;
    struct s_1452159b0_0 *v4;
    uint64_t v5;
    uint8_t local_58;
    uint8_t local_50;
    uint8_t local_48[64];

    *(v256_u *)local_48 = *(v256_t *)&g_149188680;
    *(uint128_t *)&local_48[32] = *(uint128_t *)&g_1491886a0;
    *(uint128_t *)&local_48[48] = 0;
    if (a1 != 0) {
        if (a2 == 0) {
            v1 = (void *)&g_1491aca00;
        } else {
            v1 = (void *)&g_149188b78;
        }
    } else {
        if (a2 == 0) {
            v2 = (struct s_1452159b0_3 *)sub_1452159a0();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            local_50 = 0;
            local_58 = 0;
            v4 = (struct s_1452159b0_0 *)v3->f0x12a8_64;
            v5 = 8;
            sub_1452159b0(v4, v5, local_48, v2, local_58, local_50);
            return;
        }
        v1 = (void *)&g_148d59bf8;
    }
    v2 = *(ptr_u *)v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    local_50 = 1;
    local_58 = 0;
    v4 = (struct s_1452159b0_0 *)v6->f0x12a8_64;
    v5 = 8;
    sub_1452159b0(v4, v5, local_48, v2, local_58, local_50);
    return;
}
