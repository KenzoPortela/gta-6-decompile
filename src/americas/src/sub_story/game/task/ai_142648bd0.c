#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142648bd0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"

int32_t sub_142648bd0(struct s_142648bd0_0 *a1, void *a2, void *a3)
{
    int32_t v1, v2, v3, v4, v5, v6;
    uint64_t v7, v8, v10;
    void *v9;
    uint32_t v11, v12;
    uint128_t local_58;
    uint128_t local_48;

    local_48 = *(uint128_t *)a2;
    v1 = (uint32_t)sub_1409828c0(a1, &local_48, 0);
    v2 = v1 > 1 ? v1 : 1;
    v3 = v2 - 1;
    v4 = a1->f0x14_32 - 1;
    local_58 = *(uint128_t *)a3;
    v5 = (uint32_t)sub_1409828c0(a1, &local_58, 0) + 1;
    v6 = v5 >= v4 ? v4 : v5;
    if (v3 > v6) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v8 = (uint64_t)(uint32_t)v3 << 6;
    if ((*(uint8_t *)((void *)a1 + 32 + v8 + 24) & 5) != 0) {
        v7 = 1;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v9 = (void *)a1 + v8 + 120;
    v10 = (uint32_t)v3;
    v7 = 1;
    v11 = v6 - v2 + 1;
    for (;;) {
        if ((*(uint8_t *)(v9 - 46) & 0x60) != 0) {
            return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
        }
        v7 = (v7 & 0xffffffffffffff00) | (uint8_t)(v10 < (uint32_t)v6);
        v12 = v11 - 1;
        if (v11 == 0) {
            return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
        }
        if ((*(uint8_t *)v9 & 5) == 0) {
            v9 = v9 + 64;
            v10 = v10 + 1;
            v11 = v12;
        } else {
            break;
        }
    }
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}
