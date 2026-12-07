#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa7760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_140b19bf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141fa7760(void *a1, uint8_t a2)
{
    uint32_t v1, v3, v4, v5, v6;
    struct s_141fa7760_33 *v2;
    void *v7, *v8, *v11, *v12, *v14;
    uint64_t v9, v10, v13;

    if (a1 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = *(ptr_u *)&g_14a9ec948;
        v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    if (*(int32_u *)&g_1477bea20 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1477bea20);
        if (*(uint32_u *)&g_1477bea20 == -1) {
            *(uint64_u *)&g_1477bea08 = 127;
            *(uint64_u *)&g_1477bea00 = 0xffffffff00000000;
            *(uint32_u *)&g_1477bea10 = 0;
            *(uint32_u *)&g_1477bea1c = 1000;
            sub_1455db934(&g_1477bea20);
        }
    }
    sub_140004b40(&g_1477bea00);
    v4 = *(uint32_u *)&g_1477be974;
    if (v4 == *(uint32_u *)&g_1477be970) {
        v5 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        if (v5 < 17) {
            v6 = v4;
            v7 = (void *)&g_1477be980;
        } else {
            v7 = (void *)sub_144d9c140(4, (uint64_t)v5 << 3);
            v6 = *(uint32_u *)&g_1477be974;
        }
        v8 = *(ptr_u *)&g_1477be978;
        if (v6 != 0) {
            v9 = (uint64_t)v6 << 3;
            v10 = 0;
            do {
                v11 = v7 + v10;
                if (v11 != NULL) {
                    v12 = v8 + v10;
                    *(uint32_u *)v11 = *(uint32_u *)v12;
                    *(uint8_t *)(v11 + 4) = *(uint8_t *)(v12 + 4);
                }
                v10 = v10 + 8;
            } while (v9 != v10);
            v8 = *(ptr_u *)&g_1477be978;
        }
        if (((v8 == NULL) | ((void *)v8 == &g_1477be980)) == 0) {
            sub_144d9c130(v8);
        }
        *(ptr_u *)&g_1477be978 = v7;
        *(uint32_u *)&g_1477be970 = v5;
        v13 = *(uint32_u *)&g_1477be974;
    } else {
        v13 = v4;
        v7 = *(ptr_u *)&g_1477be978;
    }
    *(uint32_u *)&g_1477be974 = v13 + 1;
    if (v7 != NULL) {
        v14 = v7 + ((uint64_t)(uint32_t)v13 << 3);
        *(uint32_u *)v14 = v1;
        *(uint8_t *)(v14 + 4) = a2;
    }
    sub_144d9dab0(&g_1477bea00); return;
}
