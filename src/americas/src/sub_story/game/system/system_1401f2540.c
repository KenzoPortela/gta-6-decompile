#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1401f2540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1401f2540(struct s_1401f2540_0 *a1, struct s_1401f2540_1 *a2)
{
    struct s_1401f2540_33 *v1;
    float v2, v3, v4, v10;
    uint64_t v5, v7;
    uint32_t v6, v9;
    struct s_1401f2540_35 *v8;
    uint8_t local_2a0[17];
    uint8_t local_288[104];

    if (a1->f0x1e_16 == 1) {
        return 0;
    }
    v1 = (struct s_1401f2540_33 *)a1->f0x0_64;
    v2 = a2->f0x8_f32;
    v3 = v1->f0x8_f32;
    if (v2 > v3) {
        return 0;
    }
    v4 = f32_max_x86(v2, v1->f0x48_f32);
    v5 = a2->f0x0_64;
    v6 = a2->f0xc_32;
    *(uint128_u *)&local_288[41] = 0;
    *(uint128_t *)&local_288[32] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(uint64_u *)&g_14ab776ac;
    *(uint32_u *)&local_288[88] = 109;
    *(uint128_u *)&local_288[60] = 0;
    *(uint64_u *)&local_288[76] = 0;
    *(uint32_u *)&local_288[84] = 512;
    *(uint32_u *)&local_288[92] = 2;
    *(uint64_u *)&local_288[96] = v7;
    *(uint64_u *)local_288 = v5;
    *(float_u *)&local_288[8] = v3;
    *(uint32_u *)&local_288[12] = v6;
    *(uint64_u *)&local_288[16] = v5;
    *(float_u *)&local_288[24] = v4;
    *(uint32_u *)&local_288[28] = v6;
    *(uint32_u *)&local_288[52] = 3;
    *(uint8_t *)&local_288[56] = 0;
    *(ptr_u *)local_2a0 = (void *)&g_1466cdbd0;
    *(uint64_u *)&local_2a0[8] = 0;
    *(uint8_t *)&local_2a0[16] = 1;
    sub_145024b40(local_288, local_2a0);
    v8 = *(ptr_u *)&local_2a0[8];
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v10 = v8->f0xa8_f32;
        if (*(float_u *)(a1->f0x0_64 + 8) > v10) {
            if (v10 >= a2->f0x8_f32) {
                return 1;
            }
        }
        v9 = 0;
    }
    return v9;
}
