#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456c9120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c41d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c4210.h"

void sub_1456c9120(struct class_1465c83c0 *a1, uint32_t a2, struct s_1456c9120_2 *a3)
{
    uint32_t v1, v2, v3;

    v1 = *(uint32_u *)&g_14abbef40;
    if ((uint8_t)sub_1405629d0(a2) == 0 && a1->f0x6c_8 == 1) {
        if (a1->f0x6d_8 == 0) {
            v2 = a1->f0x64_32;
        } else {
            a1->f0x64_32 = v1;
            a1->f0x6d_8 = 0;
            v2 = v1;
        }
        if ((int32_t)(v2 + a1->f0x68_32) <= (int32_t)v1) {
            sub_1417c4210(a1, 0);
            sub_1417c41d0(a1->f0x10_64); return;
        }
    }
    if (a1->f0x42_8 == 1) {
        sub_1417c4210(a1, 1);
    }
    v3 = a3->f0x850_32;
    if (v3 != 0 && v3 != a3->f0x858_32) {
        sub_1417c4210(a1, 1);
    }
    if (a3->f0x854_32 != a3->f0x858_32) {
        sub_1417c4210(a1, 1);
    }
    if (a3->f0x860_8 != 0 || v1 <= a1->f0x48_32) {
        return;
    }
    sub_1417c4210(a1, 0); return;
}
