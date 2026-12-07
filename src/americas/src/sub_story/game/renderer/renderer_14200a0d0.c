#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14200a0d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/audio/audio_141cbc2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14200a0d0(void)
{
    uint16_t v1;
    void *v2, *v5, *v6;
    uint64_t v3, v4, v7, v8;
    struct s_14200a0d0_35 *v9, *v10, *v11;
    uint8_t local_88[32];
    uint8_t local_48[60];

    if (*(uint8_t *)&g_148405e72 != 0) {
        return;
    }
    v1 = *(uint16_u *)&g_148405628;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_148405620;
        v3 = (uint32_t)v1 << 6;
        v4 = 0;
        do {
            v5 = v2 + v4;
            v6 = v5 + 4;
            *(uint64_u *)(g_148405670 + ((uint64_t)*(uint32_u *)v6 << 5)) = *(uint64_u *)(v5 + 16);
            *(uint64_u *)(g_148405678 + ((uint64_t)*(uint32_u *)v6 << 5)) = *(uint64_u *)(v5 + 32);
            v7 = (uint64_t)*(uint32_u *)v6 << 5;
            *(uint32_u *)(g_148405680 + v7) = *(uint32_u *)(v5 + 48);
            v4 = v4 + 64;
            *(uint32_u *)(g_148405684 + v7) = *(uint8_t *)(v5 + 52);
        } while (v3 != v4);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if ((uint16_t)(*(uint16_u *)&g_148405642 - 1) < *(uint16_u *)&g_14a943ab8) {
        v9 = *(ptr_u *)v8;
        v9->f0x121a4_8 = 1;
        *(uint32_u *)local_88 = 0xffffffff;
        *(uint16_u *)&local_88[4] = 0xffff;
        sub_144dbce00(v9, 0, &g_148405630, local_88, 281);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(ptr_u *)v8;
    v10->f0x121a4_8 = 1;
    *(uint32_u *)local_88 = 1;
    *(ptr_u *)&local_88[8] = (void *)g_148405670;
    *(uint64_u *)&local_88[16] = 2048;
    *(uint32_u *)local_48 = 0;
    *(ptr_u *)&local_48[8] = (void *)&g_148405630;
    *(uint64_u *)&local_48[16] = 0;
    *(uint128_u *)&local_48[32] = 0;
    *(uint128_u *)&local_48[44] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint64_u *)&local_48[24] = 0xffffffffffffffff;
    sub_1452dd400(v10, local_48, local_88);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint16_t)((uint32_t)*(uint16_u *)&g_148405642 - 1) < *(uint16_u *)&g_14a943ab8) {
        v11 = *(ptr_u *)v8;
        v11->f0x121a4_8 = 1;
        *(uint32_u *)local_88 = 0xffffffff;
        *(uint16_u *)&local_88[4] = 0xffff;
        sub_144dbce00(v11, 0, &g_148405630, local_88, 263);
    }
    *(uint8_t *)&g_148405e72 = 1;
    return;
}
