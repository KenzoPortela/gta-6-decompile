#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145ea5ab0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_141f65390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ea5ab0(void)
{
    uint32_t v1;
    void *v2, *v4, *v6, *v7;
    uint64_t v3, v5, v8, v10;
    uint16_t v9;

    v1 = *(uint32_u *)&g_1471291e8;
    if (v1 == 0) {
        *(uint32_u *)&g_1471291ec = 0;
        return;
    }
    v2 = *(ptr_u *)&g_1471291f0;
    v3 = (uint64_t)v1 * 1168 + (uint64_t)v2;
    v4 = v2 + 66;
    for (;;) {
        v5 = 0;
        v6 = v4;
        do {
            v7 = v2 + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b5;
            *(uint8_t *)v7 = 128;
            if (*(uint16_u *)v6 != 0) {
                v8 = *(uint64_u *)(v6 - 10);
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
            }
            v9 = *(uint16_u *)(v6 - 16);
            if (v9 != 0) {
                sub_141f65390(*(uint64_u *)(v6 - 26), v9);
            }
            if (*(uint16_u *)(v6 - 32) == 0) goto continue_b5;
            v10 = *(uint64_u *)(v6 - 42);
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        continue_b5:
            v5 = v5 + 1;
            v6 = v6 + 72;
        } while (v5 != 16);
        v2 = v2 + 1168;
        v4 = v4 + 1168;
        if ((uint64_t)v2 == v3) break;
    }
    *(uint32_u *)&g_1471291ec = 0;
    return;
}
