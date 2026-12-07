#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f90080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419ce6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141f90080(void)
{
    struct s_141f90080_38 *v1;
    struct s_141f90080_35 *v2;
    struct s_141f90080_36 *v3, *v5, *v8;
    void *v4;
    uint64_t v6;
    struct s_141f90080_34 *v7;
    uint8_t local_88[32];
    uint8_t local_48[60];

    if (*(uint8_t *)&g_14765ec40 == 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = *(ptr_u *)&g_14765b208;
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        if (v1 != NULL) {
            if ((uint16_t)(v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v3 = (struct s_141f90080_36 *)v2->f0x12a8_64;
                v3->f0x121a4_8 = 1;
                *(uint32_u *)local_88 = 0xffffffff;
                *(uint16_u *)&local_88[4] = 0xffff;
                sub_144dbce00(v3, 0, v1, local_88, 281);
            }
        }
        v4 = (void *)v2 + 4776;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = *(ptr_u *)v4;
        v6 = *(uint64_u *)&g_14765b208;
        v5->f0x121a4_8 = 1;
        *(uint32_u *)local_88 = 1;
        *(ptr_u *)&local_88[8] = (void *)&g_14765b210;
        *(uint64_u *)&local_88[16] = 9216;
        *(uint64_u *)&local_88[24] = 0;
        *(uint32_u *)local_48 = 0;
        *(uint64_u *)&local_48[8] = v6;
        *(uint64_u *)&local_48[16] = 0;
        *(uint128_u *)&local_48[32] = 0;
        *(uint128_u *)&local_48[44] = 0;
        *(uint64_u *)&local_48[24] = 0xffffffffffffffff;
        sub_1452dd400(v5, local_48, local_88);
        *(uint8_t *)&g_14765ec40 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(ptr_u *)&g_14765b208;
    if (v7 != NULL) {
        if ((uint16_t)((uint32_t)v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v8 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
            v8->f0x121a4_8 = 1;
            *(uint32_u *)local_88 = 0xffffffff;
            *(uint16_u *)&local_88[4] = 0xffff;
            sub_144dbce00(v8, 0, v7, local_88, 257);
        }
    }
    return;
}
