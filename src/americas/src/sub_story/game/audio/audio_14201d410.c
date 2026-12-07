#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14201d410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fce0.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14201d410(uint32_t a1, void *a2)
{
    uint64_t rbx;
    struct s_14201d410_33 *v1;
    uint64_t v2;
    void *v3;
    uint32_t v4, v5, v6;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = (struct s_14201d410_33 *)sub_144f91750(a1);
    if (v1 != NULL) {
        v2 = sub_144f1fce0(v1->f0x4c_16, 0);
        v3 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144f1b9b0)((uint16_t)v2, 0);
        if (v3 == NULL) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0xfb9ad9d7)   == 0) {
            return 0;
        }
        if ((uint8_t)sub_1452861d0(v1, (uint32_t)v2, 1, 1) == 0) {
            return 0;
        }
        v4 = v1->f0x70_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((v4 >> 16) & 1) {
            v5 = 320;
        } else {
            v5 = 64;
        }
        local_3c = v5;
        local_38 = *(uint128_t *)a2;
        v6 = (uint32_t)sub_145286820(&local_38, &local_3c) == 0;
        return v6;
    }
    return (rbx & 0xffffffffffffff00) | 1;
}
