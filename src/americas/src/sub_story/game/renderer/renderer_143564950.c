#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143564950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140065780.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14049bda0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143564950(void)
{
    uint64_t v1, v6;
    struct s_143564950_35 *v2;
    struct s_143564950_36 *v3;
    struct s_143564950_37 *v4;
    uint16_t v5;
    uint8_t local_18[6];

    if (*(uint8_t *)&g_148d59c28 == 0 && (*(uint8_t *)&g_148d59c29 & 1) == 0) {
        return;
    }
    v1 = *(uint64_t __seg_gs *)0x58;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = __clobbered_rcx;
    }
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    sub_14049bda0((v1 & 0xffffffffffffff00) | 1);
    v3 = *(ptr_u *)&g_148d41f50;
    if (v3 != NULL) {
        v4 = (struct s_143564950_37 *)v3->f0x8_64;
        if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v3->f0x16_16;
            *(uint32_u *)local_18 = v3->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v4, local_18, 261);
        }
    }
    v5 = *(uint16_u *)&g_148769d1c;
    if (v5 != 0) {
        v6 = (uint64_t)v2 + ((uint64_t)((uint32_t)v5 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v6 != (uint64_t)v3) {
            *(ptr_u *)v6 = v3;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v5 & 3));
        }
    }
    return;
}
