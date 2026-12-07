#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144692630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144692630(struct s_144692630_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint8_t local_74[28];
    uint8_t local_58[48];

    v1 = sub_1451cada0(a1->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    if ((uint32_t)sub_140668f90(sub_140669080(a1, 0, 0)) != 4) {
        *(uint32_u *)local_74 = 0;
        v2 = (void *)(v1 + 5136);
        *(uint128_u *)&local_74[5] = 0;
        *(uint8_t *)&local_74[21] = 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)local_58 = 0x300000002;
        *(uint32_u *)&local_74[24] = 1;
        *(uint8_t *)&local_74[4] = 0;
        *(uint8_t *)&local_74[12] = 1;
        *(uint32_u *)&local_58[8] = 0;
        *(uint8_t *)&local_58[12] = 0;
        *(uint16_u *)&local_58[13] = 257;
        *(uint32_u *)&local_58[15] = 0;
        *(uint16_u *)&local_58[19] = 0;
        *(uint128_u *)&local_58[24] = 0;
        *(uint64_u *)&local_58[40] = 0;
        sub_1416fc6a0(v2, local_58, local_74, 1);
    }
    return;
}
