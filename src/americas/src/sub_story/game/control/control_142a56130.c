#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a56130.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"

void sub_142a56130(struct s_142a56130_0 *a1, struct s_142a56130_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_142a56130_1 *v4;
    struct s_140787a70_0 *v5;
    uint8_t local_128[40];
    uint64_t local_100;
    uint8_t local_f8[24];
    uint8_t local_e0[196];

    if (a1->f0xc_32 == 0 || a1->f0x10_32 == 0) {
        *(v256_u *)&local_e0[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e0[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e0[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e0[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e0[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_e0 = v256(0, 0, 0, 0);
        v1 = a1->f0x8_32;
        if (v1 == 0) {
            v2 = 0;
        } else {
            *(uint32_u *)local_e0 = v1;
            v2 = 1;
        }
        v3 = v2 + 1;
        *(uint32_u *)&local_e0[192] = v3;
        *(uint32_u *)(local_128 + ((uint64_t)(uint32_t)v2 << 2) + 72) = 0x2bd43187;
        *(ptr_u *)&local_f8[8] = local_e0;
        *(uint64_u *)&local_f8[16] = v3;
        sub_1403877d0(local_f8, local_e0, v3);
        a1->f0xc_64 = *(uint64_u *)local_f8;
    }
    if ((uint8_t)sub_14050ac80(a2, a1->f0x18_64) != 0) {
        v4 = (struct s_142a56130_1 *)a2->f0x0_64;
        sub_140c1b970((void *)a1 + 24, (int8_t)a2->f0xf_8 < 0 ? (uint64_t)a2 : (v4 != NULL ? (uint64_t)v4 : (uint64_t)&g_14678d1bb));
        v5 = (struct s_140787a70_0 *)sub_140787a40();
        local_100 = a1->f0xc_64;
        sub_140787a70(v5, &local_100);
    }
    return;
}
