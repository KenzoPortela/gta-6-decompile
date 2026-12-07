#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f65910.h"
#include "americas/src/sub_story/game/system/system_141e6c110.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22d0.h"

void sub_144f65910(uint32_t a1, uint8_t a2)
{
    void *v1, *v7, *v12;
    uint32_t v2, v3, v4, v6, v9, v11;
    uint64_t v5, v10;
    uint8_t v8, v13;

    if (a1 < 0x200000) {
        return;
    }
    v1 = *(ptr_u *)&g_1471bfab0;
    v2 = a1 & 0x1fffff;
    v3 = (a1 >> 21) + v2;
    if (a2 == 0) {
        v4 = v2;
        for (;;) {
            v5 = sub_144fd2910(v4);
            v6 = v4 + 1;
            v7 = v1 + (int32_t)v5;
            v8 = atomic_add8((uint64_t)v7, 255);
            if (v6 >= v3) {
                return;
            }
            v4 = v6;
        }
    } else {
        v9 = v2;
    }
    for (;;) {
        v10 = sub_144fd2910(v9);
        v11 = v9 + 1;
        v12 = v1 + (int32_t)v10;
        v13 = atomic_add8((uint64_t)v12, 1);
        if (v11 >= v3) break;
        v9 = v11;
    }
    return;
}
