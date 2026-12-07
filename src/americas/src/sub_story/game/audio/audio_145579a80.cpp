#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145579a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140069cd0.h"
#include "americas/src/sub_story/game/control/control_14006dfe0.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_14646dd30::vf12(struct s_14006dfe0_1 *a2, struct s_140004ce0_1 *a3, uint64_t a4)
{
    uint128_t v1;
    uint64_t v2, v4;
    uint32_t v3, v5;

    if ((this->f0x127_8 & 3) == 0) {
        return;
    }
    if ((this->f0x2fc_8 & 1) != 0) {
        v1 = 0x3f800000;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        v3 = *(uint32_u *)v2;
        if (((uint8_t)v3 & 6) != 0) {
            v4 = 272;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v5 = *(uint32_u *)v2;
            } else {
                v5 = v3;
            }
            v4 = (uint64_t)((v5 & 0x20) >> 5 << 7) + 144;
        }
        v1 = *(uint32_u *)(g_14a15e080 + v4);
    }
    sub_14006dfe0(((struct class_14646d6d0 *)(this)), a2, a3, v1, a4);
    return;
}
