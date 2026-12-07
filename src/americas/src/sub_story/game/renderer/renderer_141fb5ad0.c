#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb5ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_1414b9800.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141fb5ad0(struct s_141fb5ad0_0 *a1)
{
    struct s_141fb5ad0_35 *v1;
    struct s_141fb5ad0_36 *v2;
    struct s_141fb5ad0_37 *v3;
    uint16_t v4;
    uint64_t v5;
    uint8_t local_18[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v2 = (struct s_141fb5ad0_36 *)a1->f0x30_64;
    if (v2 != NULL) {
        v3 = (struct s_141fb5ad0_37 *)v2->f0x8_64;
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v2->f0x16_16;
            *(uint32_u *)local_18 = v2->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v3, local_18, 261);
            v2 = (struct s_141fb5ad0_36 *)a1->f0x30_64;
        }
    }
    v4 = *(uint16_u *)&g_147b9a2c2;
    if (v4 != 0) {
        v5 = (uint64_t)v1 + ((uint64_t)((uint32_t)v4 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v5 != (uint64_t)v2) {
            *(ptr_u *)v5 = v2;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v4 & 3));
        }
    }
    return;
}
