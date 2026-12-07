#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14013d540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_144fffa40.h"
#include "americas/src/sub_story/game/audio/audio_14507bb30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14013d540(struct class_1465f7e20 *a1, uint16_t a2, void *a3)
{
    uint64_t v1;
    uint8_t local_30[24];

    a1->f0x234_16 = a2;
    v1 = *(uint64_u *)(*(uint64_u *)&g_14a924088 + 24) + (uint64_t)a2 * 2080 + 2016;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    if (a1->f0x21c_16 != 0xffff) {
        return;
    }
    if ((uint8_t)sub_144fffa50((void *)a1 + 540, 3) != 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        *(uint32_u *)local_30 = 0x6000030;
        *(uint32_u *)&local_30[16] = 0x3f800000;
        *(uint32_u *)&local_30[20] = a2;
        *(uint64_u *)&local_30[8] = *(uint64_u *)a3;
        sub_14507bb30(a1->f0x21c_16, 0x90544c90, local_30);
        a1->f0x23c_8 = a1->f0x23c_8 | 4;
        a1->f0x1fc_32 = 0xffffffff;
    }
    return;
}
