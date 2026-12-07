#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a92030.h"
#include "americas/src/sub_story/game/task/ai_141026440.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a5290.h"
#include "americas/src/sub_story/game/task/ai_1419f1620.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"

int32_t sub_143a92030(void *a1, void *a2)
{
    uint64_t v1, v7, v8, v9, v10;
    struct s_143a92030_32 *v2;
    int32_t v3;
    struct s_143a92030_34 *v4;
    uint16_t v5;
    void *v6;
    bool v11;
    uint128_t local_28;

    if ((uint8_t)sub_1419f1620(*(uint64_u *)a1, 0) == 0) {
        return 0;
    }
    local_28 = *(uint64_u *)a2;
    v1 = sub_145104670(&local_28);
    if ((uint32_t)v1 == -1) {
        return 0;
    }
    v2 = (struct s_143a92030_32 *)sub_144f0eb80((uint32_t)v1, 0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0xe0_64 + 20);
    if (v3 == -1 || v3 >= *(uint16_u *)&g_1492496e0) {
        return 0;
    }
    v4 = (struct s_143a92030_34 *)sub_1414a5290(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_1492496d8 + ((uint64_t)(uint32_t)v3 << 3)));
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x20_16;
    if (v5 == 0) {
        return (uint64_t)(v4->f0x8_64 == *(uint64_u *)a1);
    }
    v6 = (void *)v4->f0x18_64;
    v7 = *(uint64_u *)a1;
    v8 = ((uint64_t)v5 << 3) - 8;
    v9 = 0;
    v10 = 0;
    for (;;) {
        v11 = *(uint64_u *)(v6 + v9) == v7;
        v10 = (v10 & 0xffffffffffffff00) | (uint8_t)v11;
        if (v11) {
            return v10;
        }
        if (v8 != v9) {
            v9 = v9 + 8;
        } else {
            break;
        }
    }
    return v10;
}
