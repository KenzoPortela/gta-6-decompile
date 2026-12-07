#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cd5c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b1b0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1432cd5c0(struct s_1432cd5c0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v6, v7, v8, v12;
    void *v3, *v5, *v9;
    uint64_t v10;
    struct s_1432cd5c0_34 *v11;

    v1 = *(uint32_u *)a2;
    v2 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v1 % *(uint32_u *)&g_14abcc550) << 2));
    if (v2 == -1) {
        return;
    }
    v3 = *(ptr_u *)&g_14abcc538;
    v4 = v2;
    for (;;) {
        v5 = v3 + (uint64_t)v4 * 12;
        if (*(uint32_u *)v5 == v1) break;
        v6 = *(uint32_u *)(v5 + 8);
        if (v6 == -1) {
            return;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(v5 + 4);
    if (v7 == -1) {
        return;
    }
    v8 = v7 & 0x3fffff;
    if (v8 == 0x3fffff) {
        return;
    }
    v9 = *(ptr_u *)sub_14003b530(&g_14abcc4b8, ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v8);
    if (v9 == NULL) {
        return;
    }
    if (*(int32_u *)&g_1485645fc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1485645fc);
        if (*(uint32_u *)&g_1485645fc == -1) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "zmt",   &v10);
            *(uint32_u *)&g_1485645f8 = v10;
            sub_1455db934(&g_1485645fc);
        }
    }
    v11 = *(ptr_u *)v9;
    v11->f0x18_32 = *(uint32_u *)&g_1485645f8;
    v12 = *(uint32_u *)a2;
    v11->f0x1c_32 = v12;
    a1->f0x60_32 = v12;
    VCALL(a1, 6)(a1, v11, 1, 0, (uint8_t)a3);
    a1->f0x60_32 = 0;
    return;
}
