#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140064dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/frontend/frontend_14127e140.h"
#include "americas/src/sub_story/game/audio/audio_144eaa660.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140064dc0(struct s_144eaa660_0 *a1)
{
    uint8_t local_18[8];

    sub_140644b10(local_18, 2);
    sub_140064e00(a1);
    sub_140644920(local_18);
    return;
}

void sub_140064e00(struct s_144eaa660_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;
    uint8_t local_10[8];

    sub_144eaa660(a1);
    if (*(uint32_u *)&g_149dd7c94 == 0) {
        return;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
    v2 = *(uint32_u *)&g_149dd7ca0;
    if (((uint8_t)v2 & 1) != 0) {
        sub_140644b10(local_10, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(ptr_u *)(*(uint64_u *)v1 + 0x3990) = (void *)sub_14127e790;
        sub_140644920(local_10);
        v3 = *(uint32_u *)&g_149dd7ca0;
    } else {
        v3 = v2;
    }
    if ((v3 & 2) != 0) {
        sub_140644b10(local_10, 1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(ptr_u *)(*(uint64_u *)v1 + 0x3990) = (void *)sub_14127e790;
        sub_140644920(local_10);
        v3 = *(uint32_u *)&g_149dd7ca0;
    }
    if ((v3 & 4) != 0) {
        sub_140644b10(local_10, 2);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(ptr_u *)(*(uint64_u *)v1 + 0x3990) = (void *)sub_14127e790;
        sub_140644920(local_10);
    }
    return;
}
