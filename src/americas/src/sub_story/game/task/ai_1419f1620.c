#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419f1620.h"
#include "americas/src/sub_story/game/task/ai_141026440.h"
#include "americas/src/sub_story/game/task/ai_1419f0ba0.h"

int8_t sub_1419f1620(uint64_t a1, uint8_t a2)
{
    void *v1, *v3, *v5;
    int64_t v2;
    uint16_t v4;
    uint64_t v6;
    struct s_1419f1620_32 *v7;

    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14a9e88a8;
        v2 = *(uint16_u *)&g_14a9e88b0;
        while (v2 >= 1) {
            v2 = v2 - 1;
            v3 = v1 + ((uint64_t)(uint32_t)v2 << 4);
            if (*(uint64_u *)v3 == a1) {
                return *(uint8_t *)(v3 + 8);
            }
        }
    }
    v4 = *(uint16_u *)&g_1492496e0;
    if (v4 == 0) {
        return 0;
    }
    v5 = *(ptr_u *)&g_1492496d8;
    v6 = 0;
    for (;;) {
        v7 = *(ptr_u *)(v5 + (v6 << 3));
        if (v7->f0x0_64 == a1) break;
        v6 = v6 + 1;
        if (v4 == v6) {
            return 0;
        }
    }
    return v7->f0x28_8 & 1;
}
