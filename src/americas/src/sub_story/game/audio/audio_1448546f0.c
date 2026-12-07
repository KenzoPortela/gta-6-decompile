#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1448546f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/system/system_140f31ae0.h"
#include "americas/src/sub_story/game/audio/audio_142420250.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1448546f0(struct s_1448546f0_0 *a1, uint32_t a2, uint32_t a3, float a4)
{
    uint64_t v1, v3, v6, v7, v10;
    uint8_t v2;
    struct s_1448546f0_33 *v4;
    uint32_t v5, v8;
    struct s_1448546f0_34 *v9;
    uint8_t local_d8[64];
    uint8_t local_94[58];

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_d8[48] = (int32_t)a2;
    *(uint64_u *)&local_d8[56] = v1 + 5192;
    *(uint64_u *)&local_d8[40] = a2 >> 3;
    v2 = (uint32_t)1 << ((uint8_t)a2 & 7);
    v3 = 216;
    do {
        v4 = *(ptr_u *)((void *)a1 + v3);
        if (v4 == NULL) goto continue_b12;
        v5 = v4->f0x4_32;
        if (v5 == 0) goto continue_b12;
        v6 = 0;
        v7 = 0;
        v8 = v5;
        do {
            v9 = *(ptr_u *)(v4->f0x8_64 + v6);
            if (v9 == NULL) goto continue_b11;
            if (v9->f0x3c_32 != a3) goto continue_b11;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)*(uint64_u *)&local_d8[56] == 0) {
                *(uint16_u *)&local_94[56] = 0;
            }
            sub_140f32490(local_94);
            *(uint32_u *)&local_94[16] = a3;
            *(uint32_u *)&local_94[8] = v7;
            *(uint32_u *)&local_94[12] = v4->f0x300_32;
            *(float_u *)(local_d8 + (*(uint64_u *)&local_d8[48] << 2) + 88) = a4;
            v10 = (uint64_t)local_d8 + *(uint64_u *)&local_d8[40] + 124;
            *(uint8_t *)v10 = *(uint8_t *)v10 | v2;
            sub_142422930(a1->f0x3a4_32, local_94);
            v8 = v4->f0x4_32;
        continue_b11:
            v7 = v7 + 1;
            v6 = v6 + 104;
        } while (v7 < v8);
    continue_b12:
        v3 = v3 + 16;
    } while (v3 != 472);
    return;
}
