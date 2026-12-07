#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420300a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ba0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd3b40.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1420300a0(void)
{
    struct s_1420300a0_35 *v1;
    uint64_t v2, v6;
    struct s_1420300a0_36 *v3;
    struct s_1420300a0_37 *v4;
    struct s_1420300a0_38 *v5;
    struct s_1420300a0_39 *v7;
    uint8_t local_90[32];
    uint8_t local_50[60];

    if (*(uint32_u *)&g_14876e0e0 == 0) {
        return;
    }
    if (*(uint8_t *)&g_14876d283 != 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v2 = *(uint32_u *)&g_14876aa30;
    v3 = *(ptr_u *)(g_14876cd50 + (v2 << 3));
    if (v3 != NULL) {
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_90 = 0xffffffff;
            *(uint16_u *)&local_90[4] = 0xffff;
            sub_144dbce00(v1, 0, v3, local_90, 261);
            v2 = *(uint32_u *)&g_14876aa30;
        }
    }
    v4 = *(ptr_u *)(g_14876cd50 + ((uint64_t)(1 - (uint32_t)v2) << 3));
    if (v4 != NULL) {
        if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_90 = 0xffffffff;
            *(uint16_u *)&local_90[4] = 0xffff;
            sub_144dbce00(v1, 0, v4, local_90, 259);
        }
    }
    v5 = *(ptr_u *)&g_14876d080;
    if (v5 != NULL) {
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_90 = 0xffffffff;
            *(uint16_u *)&local_90[4] = 0xffff;
            sub_144dbce00(v1, 0, v5, local_90, 281);
            v5 = *(ptr_u *)&g_14876d080;
        }
    }
    v6 = *(int32_u *)&g_14876e0e0;
    v1->f0x121a4_8 = 1;
    *(uint32_u *)local_90 = 1;
    *(ptr_u *)&local_90[8] = (void *)&g_14876d2e0;
    *(uint32_u *)local_50 = 0;
    *(ptr_u *)&local_50[8] = v5;
    *(uint64_u *)&local_90[16] = v6 * 9 + v6 * 18 + v6;
    *(uint64_u *)&local_50[16] = 0;
    *(uint64_u *)&local_90[24] = 0;
    *(uint128_u *)&local_50[32] = 0;
    *(uint128_u *)&local_50[44] = 0;
    *(uint64_u *)&local_50[24] = 0xffffffffffffffff;
    sub_1452dd400(v1, local_50, local_90);
    v7 = *(ptr_u *)&g_14876d080;
    if (v7 != NULL) {
        if ((uint16_t)((uint32_t)v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_90 = 0xffffffff;
            *(uint16_u *)&local_90[4] = 0xffff;
            sub_144dbce00(v1, 0, v7, local_90, 259);
        }
    }
    return;
}
