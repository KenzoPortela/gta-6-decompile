#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1444254e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/audio/audio_1419a5950.h"
#include "americas/src/sub_story/game/audio/audio_144425450.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f93fb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_146604910::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1400f9050_1 *v1;
    uint64_t v2, v4;
    void *v3;
    struct s_1444254e0_37 *v5;
    uint32_t local_8c;
    uint8_t local_88[72];
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_1400f9050_1 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else if (this->f0x14_8 != 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = (void *)*(uint64_t __seg_gs *)0x58;
            v4 = *(uint64_u *)v3 + 5192;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint64_u *)local_88 = 0;
                *(uint32_u *)&local_88[8] = 0;
                *(uint128_t *)&local_88[16] = 0;
                *(uint128_u *)&local_88[28] = 0;
                if (v5->f0x8_8 == 0) {
                    sub_1455db994();
                }
                goto L_b11;
            }
        } else {
            v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        }
        *(uint64_u *)local_88 = 0;
        *(uint32_u *)&local_88[8] = 0;
        *(uint128_t *)&local_88[16] = 0;
        *(uint128_u *)&local_88[28] = 0;
    L_b11:
        if (*(uint64_u *)v4 == 0) {
            *(uint32_u *)&local_88[44] = 0;
        }
        *(uint32_u *)&local_88[68] = 0;
        *(uint8_t *)&local_88[64] = 0;
        *(uint128_t *)&local_88[48] = 0;
        if (this->f0x15_8 == 1) {
            *(uint32_u *)&local_88[4] = 0xb905d604;
        }
        if (this->f0x16_8 == 1) {
            *(uint32_u *)local_88 = 1;
        }
        local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_38, local_28);
        v2 = sub_144f93fb0(local_28, ((struct s_1400f8c10_1 *)(local_88)), 0);
    } else {
        local_8c = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_8c = 0;
        }
        v2 = sub_1419a6ab0(v1, 0, &local_8c);
    }
    return v2;
}
