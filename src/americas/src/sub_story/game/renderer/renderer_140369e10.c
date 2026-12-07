#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140369e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140140590.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140369e10(int32_t a1)
{
    uint8_t v1, v3, v5, v6, v7, v8, v9, v10;
    uint64_t v2, v4, v13, v14, v16;
    uint32_t v11, v12, v15;
    struct s_140369e10_40 *v17;
    struct s_140369e10_35 *v18;
    uint8_t local_2e[6];

    if (a1 > 20) {
        v1 = *(uint8_t *)&g_148770340;
    } else {
        v2 = a1;
        v3 = *(uint8_t *)&g_148770340;
        v1 = v3;
        v4 = v2 * 12;
        if (*(uint8_t *)(g_148770204 + v4) == 1) {
            if ((v3 & 1) != 0) {
                if (*(uint8_t *)&g_148770345 != 1) {
                    v5 = *(uint8_t *)(g_148770206 + v4);
                    v6 = *(uint8_t *)(g_148770207 + v4);
                    v7 = *(uint8_t *)(g_148770208 + v4);
                } else {
                    v8 = *(uint8_t *)&g_14a94395b - 1;
                    if (v8 > 16) {
                        v9 = 0;
                    } else {
                        v9 = *(uint8_t *)(g_146203520 + v8);
                    }
                    v10 = shl8(1, v9 & 0x1f);
                    if (v10 == 4 || v10 == 2) {
                        v11 = 1;
                    } else if (v10 != 1) {
                        v11 = 0;
                    } else {
                        v11 = (uint32_t)*(uint8_t *)&g_14a943968 + 1;
                    }
                    v12 = *(uint8_t *)&g_148770347;
                    v5 = (v12 < v11 ? v12 : v11) * 5;
                    v6 = 0;
                    v7 = 0;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
                sub_14248c0f0(*(uint64_u *)v13, v5, v6, v7);
                v14 = v4 + (uint64_t)g_14877020c;
                v15 = *(uint32_u *)v14;
                if (v15 != 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v16 = v15;
                    } else {
                        sub_1455db994();
                        v16 = *(uint32_u *)v14;
                    }
                    sub_14248c1b0(*(uint64_u *)v13, v16);
                }
                if (*(uint8_t *)(g_148770205 + v4) != 1) {
                    return;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                sub_14248c140(*(uint64_u *)v13, *(uint64_u *)&g_148770160);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v17 = *(ptr_u *)&g_148770160;
                if (v17 == NULL) {
                    return;
                }
                if ((uint16_t)((uint32_t)v17->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
                    return;
                }
                v18 = *(ptr_u *)v13;
                v18->f0x121a4_8 = 1;
                *(uint32_u *)local_2e = 0xffffffff;
                *(uint16_u *)&local_2e[4] = 0xffff;
                sub_144dbce00(v18, 0, v17, local_2e, 279);
                return;
            }
        }
    }
    if ((v1 & 1) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14248c0f0(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), 0, 0, 0); return;
}
