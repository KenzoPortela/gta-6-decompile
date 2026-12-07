#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432b53e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/system/system_1406b9a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140798ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b48090.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_14107cbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/renderer/renderer_1432b0f40.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"

void sub_1432b53e0(void)
{
    struct s_1406b9a20_0 *v1;
    struct s_141b78860_0 *v2;
    struct s_141b78860_0 *v3;
    struct s_141b78860_0 *v4;
    struct s_141b78860_0 *v5;
    struct s_141b78860_0 *v6;
    struct s_141b78860_0 *v7;
    struct s_141b78860_0 *v8;
    struct s_1406b9a20_0 *v9;
    uint16_t v10, v13;
    void *v11;
    uint64_t v12, v14;
    struct s_141b78860_0 *v15;
    struct s_142493ee0_0 *v16;
    struct s_142493ee0_0 *v17;
    struct s_1424948a0_0 *v18;
    struct s_1432b55c0_0 *v19;

    if (__builtin_expect(!!(*(uint8_t *)&g_148551630 != 1), 1)) {
        return;
    }
    v1 = *(ptr_u *)&g_14855a260;
    *(uint8_t *)&g_148551630 = 0;
    if (v1 != NULL) {
        sub_1406b9a20(v1);
        *(uint64_u *)&g_14855a260 = 0;
    }
    v2 = *(ptr_u *)&g_14855a330;
    if (v2 != NULL) {
        sub_141b78860(v2);
        *(uint64_u *)&g_14855a330 = 0;
    }
    v3 = *(ptr_u *)&g_14855a338;
    if (v3 != NULL) {
        sub_141b78860(v3);
        *(uint64_u *)&g_14855a338 = 0;
    }
    v4 = *(ptr_u *)&g_14855a340;
    if (v4 != NULL) {
        sub_141b78860(v4);
        *(uint64_u *)&g_14855a340 = 0;
    }
    v5 = *(ptr_u *)&g_14855a348;
    if (v5 != NULL) {
        sub_141b78860(v5);
        *(uint64_u *)&g_14855a348 = 0;
    }
    v6 = *(ptr_u *)&g_14855a350;
    if (v6 != NULL) {
        sub_141b78860(v6);
        *(uint64_u *)&g_14855a350 = 0;
    }
    v7 = *(ptr_u *)&g_14855a358;
    if (v7 != NULL) {
        sub_141b78860(v7);
        *(uint64_u *)&g_14855a358 = 0;
    }
    v8 = *(ptr_u *)&g_14855a320;
    if (v8 != NULL) {
        sub_141b78860(v8);
        *(uint64_u *)&g_14855a320 = 0;
    }
    v9 = *(ptr_u *)&g_14855a300;
    if (v9 != NULL) {
        sub_1406b9a20(v9);
        *(uint64_u *)&g_14855a300 = 0;
    }
    v10 = *(uint16_u *)&g_14855a2f8;
    if (v10 != 0) {
        v11 = *(ptr_u *)&g_14855a2f0;
        v12 = 0;
        v13 = v10;
        do {
            v14 = v12 << 3;
            v15 = *(ptr_u *)(v11 + v14);
            if (v15 != NULL) {
                sub_141b78860(v15);
                *(uint64_u *)(*(uint64_u *)&g_14855a2f0 + v14) = 0;
                v13 = *(uint16_u *)&g_14855a2f8;
                v11 = *(ptr_u *)&g_14855a2f0;
            }
            v12 = v12 + 1;
        } while (v12 < v13);
    }
    v16 = *(ptr_u *)&g_14855a2e8;
    if (v16 != NULL) {
        sub_142493ee0(v16);
        *(uint64_u *)&g_14855a2e8 = 0;
    }
    v17 = *(ptr_u *)&g_14855a318;
    if (v17 != NULL) {
        sub_142493ee0(v17);
        *(uint64_u *)&g_14855a318 = 0;
    }
    v18 = *(ptr_u *)&g_14855a298;
    if (v18 != NULL) {
        sub_1424948a0(v18);
        *(uint64_u *)&g_14855a298 = 0;
    }
    sub_145702710(sub_14504c1b0());
    v19 = *(ptr_u *)&g_14855a258;
    if (v19 != NULL) {
        sub_1432b55c0(v19); return;
    }
    return;
}

uint64_t sub_1432b55c0(struct class_1463de4f0 *a1)
{
    int32_t v1, v2;
    uint64_t v3, v5, v7, v11, v13;
    void *v4, *v9;
    uint32_t v6;
    uint8_t v8, v12;
    int8_t v10;

    v1 = *(uint32_u *)(g_14855a368 + ((int64_t)*(int32_u *)&g_14a210d14 << 2));
    a1->f0xaf4_8 = 0;
    v2 = v1 > 1 ? v1 : 1;
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v4 = (void *)&g_148552371;
    v5 = (uint32_t)(v2 < 4 ? v2 : 4);
    do {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v6 = *(uint32_u *)v3;
        if (((uint8_t)v6 & 6) != 0) {
            v7 = 92;
        } else {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v8 = *(uint32_u *)v3;
            } else {
                v8 = v6;
            }
            if ((v8 & 0x20) == 0) {
                v7 = 88;
            } else {
                v7 = 92;
            }
        }
        v9 = v4 + (int64_t)*(int32_u *)(g_14a210cb8 + v7) * 5120;
        *(uint32_u *)(v9 - 5) = 0x3f800000;
        v10 = *(uint8_t *)(v9 - 1);
        if (v10 == -1) {
            v11 = v10;
            goto continue_b9;
        }
        v12 = *(uint8_t *)v9;
        if (v12 == 255) {
            v11 = v10;
        } else {
            *(uint8_t *)((void *)a1 + a1->f0xaf4_8 + 2769) = v10;
            *(uint8_t *)((void *)a1 + a1->f0xaf4_8 + 2773) = v12;
            v13 = a1->f0xaf4_8;
            *(uint32_u *)((void *)a1 + (v13 << 2) + 2780) = *(uint32_u *)(g_148551660 + (uint64_t)(uint32_t)v10 * 192);
            v11 = v13 + 1;
            a1->f0xaf4_8 = v11;
        }
    continue_b9:
        v4 = v4 + 320;
        v5 = v5 - 1;
    } while (v5 != 0);
    return v11;
}
