#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143cdbdf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1418e8870.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/peds/peds_143ccc8e0.h"
#include "americas/src/sub_story/game/system/system_143cd9810.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f8730.h"

int32_t sub_143cdbdf0(uint32_t a1)
{
    struct s_143cdbdf0_35 *v1;
    uint32_t v2;
    uint64_t v3;
    uint32_t local_10;
    uint32_t local_c;

    local_10 = a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v1->f0x8_64 + 840);
    }
    local_c = v2;
    if ((uint8_t)sub_143cdbe70(&local_c, a1) == 0) {
        v3 = 0;
    } else {
        v3 = sub_142f6d410(&local_10);
    }
    return v3;
}

int8_t sub_143cdbe70(void *a1, uint32_t a2)
{
    void *v1, *v4, *v5, *v9;
    uint32_t v2, v3, v7;
    uint64_t v6;
    uint8_t v8;

    v1 = *(ptr_u *)&g_1492dfb20;
    v2 = *(uint32_u *)&g_1492dfb1c;
    if (v2 != 0) {
        v3 = *(uint32_u *)a1;
        v4 = v1 + (uint64_t)v2 * 12;
        v5 = v1;
        do {
            if ((uint8_t)sub_143cdb240(v3, a2, *(uint32_u *)v5, *(uint32_u *)(v5 + 4)) != 0) {
                return 0;
            }
            v5 = v5 + 12;
        } while (v5 != v4);
    }
    if (v2 == *(uint32_u *)&g_1492dfb18) {
        sub_1456f8730(&g_1492dfb18, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v6 = *(uint32_u *)&g_1492dfb1c;
        v1 = *(ptr_u *)&g_1492dfb20;
    } else {
        v6 = v2;
    }
    v7 = v6 + 1;
    *(uint32_u *)&g_1492dfb1c = v7;
    v8 = 1;
    if (v1 == NULL) {
        return v8;
    }
    v9 = v1 + (uint64_t)(uint32_t)v6 * 12;
    *(uint32_u *)v9 = *(uint32_u *)a1;
    *(uint32_u *)(v9 + 4) = a2;
    *(uint32_u *)(v9 + 8) = 0;
    return v8;
}
