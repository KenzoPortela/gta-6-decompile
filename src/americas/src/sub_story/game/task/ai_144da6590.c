#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144da6590.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"

void sub_144da6590(void)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8;
    bool v7;
    uint64_t v9, v10;
    void *v11;
    uint8_t local_18[12];

    sub_14055b1e0(local_18);
    if (*(uint32_u *)&g_149977334 == *(uint32_u *)&g_149977338) {
        return;
    }
    do {
        v1 = *(uint32_u *)&g_149977330;
        v2 = v1 - 1;
        do {
            v3 = *(uint32_u *)&g_149977334;
            v4 = v3 + 1;
            v5 = *(uint32_u *)(*(uint64_u *)&g_149977340 + ((uint64_t)(v3 & v2) << 2));
            if (v5 != v4) continue;
            v6 = atomic_cas32((uint64_t)&g_149977334, v3, v4);
            v7 = v3 == v6;
            v8 = v7 ? (uint64_t)v3 : (uint64_t)v6;
            if (v3 == v6) {
                v9 = v8 & v2;
                v10 = *(uint64_u *)&g_149977348 + v9 * 12;
                *(uint64_u *)local_18 = *(uint64_u *)v10;
                v11 = *(ptr_u *)&g_149977340;
                *(uint32_u *)&local_18[8] = *(uint32_u *)(v10 + 8);
                *(uint32_u *)(v11 + (v9 << 2)) = v3 + v1;
                sub_140005a50(local_18);
                break;
            }
        } while (v4 <= v5);
    } while (*(uint32_u *)&g_149977334 != *(uint32_u *)&g_149977338);
    return;
}
