#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1433142b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/system/system_140b18a70.h"
#include "americas/src/sub_story/game/task/ai_141678ae0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456abe10.h"
#include "americas/src/sub_story/game/script/script_1457e6250.h"

uint64_t sub_1433142b0(void *a1, void *a2)
{
    void *v1, *v5, *v7;
    uint64_t v2, v3;
    struct s_1433142b0_35 *v4, *v6;
    uint8_t local_26[6];

    sub_1409620b0(a1 + (((uint32_t)*(uint8_t *)(a2 + 17) ^ 1) << 4) + 64, 1);
    if (*(uint8_t *)(a2 + 16) != 1) {
        v1 = a1 + 32;
        v2 = sub_140b18a70(v1);
        if ((uint8_t)v2 == 0) {
            return v2;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) {
            v5 = (void *)&g_14a9438cc;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v4 = *(ptr_u *)v3;
            }
            if (v4->f0x126e4_32 == 0) {
                v5 = (void *)&g_14a9438cc;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v4 = *(ptr_u *)v3;
                }
                v5 = (void *)v4 + 0x126e4;
            }
        }
        sub_1457e6250(v1, *(uint32_u *)v5);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v6 = *(ptr_u *)v3;
        if (v6 == NULL) {
            v7 = (void *)&g_14a9438d0;
            return sub_1457e6250(a1 + 48, *(uint32_u *)v7);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = *(ptr_u *)v3;
        }
        if (v6->f0x126e8_32 == 0) {
            v7 = (void *)&g_14a9438d0;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v6 = *(ptr_u *)v3;
            }
            v7 = (void *)v6 + 0x126e8;
        }
        return sub_1457e6250(a1 + 48, *(uint32_u *)v7);
    }
    sub_1456abe10(local_26);
    v2 = sub_141678ae0(a1 + 16, *(uint8_t *)&local_26[5] | ((*(uint8_t *)&local_26[4] | (((uint32_t)*(uint8_t *)&local_26[3] << 8) | ((*(uint8_t *)&local_26[2] | (uint64_t)(((uint32_t)*(uint8_t *)&local_26[1] << 8) | ((uint32_t)*(uint8_t *)local_26 << 16))) << 16))) << 8));
    return v2;
}
