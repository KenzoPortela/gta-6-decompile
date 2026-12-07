#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141ac6610.h"
#include "americas/src/sub_story/game/scene/scene_1400fce80.h"
#include "americas/src/sub_story/game/task/ai_140c8aa30.h"
#include "americas/src/sub_story/game/script/script_1416a7860.h"

int32_t sub_141ac6610(uint32_t a1)
{
    return sub_141ac6620(a1);
}

int32_t sub_141ac6620(uint32_t a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v5, v8, v9, v11, v12;
    uint64_t v3, v4;
    uint8_t v6;
    void *v7, *v13;
    uint16_t v10;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_149df7a28;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_149df7a30;
    v4 = v2 & a1;
    v5 = *(uint32_u *)(v3 + v4 * 12);
    if (((v5 == a1) | (v5 == 0)) != 0) {
        v6 = v5 != 0;
    } else {
        v7 = (void *)(v3 + 12);
        do {
            v4 = ((uint32_t)(((uint64_t)v7 + v4 * 12 - v3) >> 2) * 0xaaaaaaab) & v2;
            v8 = *(uint32_u *)(v3 + v4 * 12);
            v6 = v8 != 0;
        } while (v8 != 0 && v8 != a1);
    }
    if (v6 == 0) {
        return 0;
    }
    v9 = (rsi & 0xffffffffffffff00) | 1;
    v10 = *(uint16_u *)(v3 + v4 * 12 + 4);
    v11 = *(uint32_u *)&g_149df79f4;
    v12 = 1000;
    do {
        if (v11 <= v10) {
            return v9;
        }
        v13 = (void *)(*(uint64_u *)&g_149df79f8 + (uint64_t)v10 * 12);
        v10 = *(uint16_u *)(v13 + 8);
        if (*(uint8_t *)(v13 + 4) == 0) {
            sub_1416a7860(v13, 1);
            v11 = *(uint32_u *)&g_149df79f4;
        }
        v12 = v12 - 1;
    } while (v12 != 0);
    return v9;
}
