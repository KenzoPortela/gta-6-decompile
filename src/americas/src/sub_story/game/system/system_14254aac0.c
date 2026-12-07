#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14254aac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400fa100.h"
#include "americas/src/sub_story/game/network/network_1400faaa0.h"
#include "americas/src/sub_story/game/audio/audio_1410944a0.h"
#include "americas/src/sub_story/game/system/system_144e3f020.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14254aac0(struct s_14254aac0_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v7;
    struct s_14254aac0_33 *v2;
    struct s_1400fa100_2 *v3;
    uint64_t v5, v6, v10;
    uint32_t v8;
    struct s_1400fa100_0 *v9;
    uint32_t local_2c;

    v1 = (void *)a1->f0x18_64;
    v2 = (struct s_14254aac0_33 *)sub_144e3f020(a1->f0x14_32, v1, a2);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1400fa100_2 *)v2->f0x10_64;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = v1;
    } else {
        sub_1455db994();
        v4 = (void *)a1->f0x18_64;
    }
    v5 = (uint64_t)a2 * 112;
    if (v3 == NULL) {
        v6 = 0;
        *(uint64_u *)(v4 + v5 + 96) = v6;
        return;
    }
    v7 = v4 + v5;
    if (*(uint8_t *)(v7 + 32) == 0 && *(uint32_u *)(v7 + 36) != 0) {
        v8 = *(uint32_u *)(v1 + v5 + 40);
        v9 = *(ptr_u *)&g_1487703a0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_2c = v8;
        v10 = sub_1400fa100(v9, &local_2c, v3);
        v6 = v10 != (uint64_t)v3 ? v10 : 0;
        v4 = (void *)a1->f0x18_64;
        *(uint64_u *)(v4 + v5 + 96) = v6;
        return;
    }
    v6 = 0;
    *(uint64_u *)(v4 + v5 + 96) = v6;
    return;
}
