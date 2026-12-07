#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452ef660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/task/ai_1452ef740.h"

void sub_1452ef660(uint32_t a1, uint16_t a2, struct s_1452ef660_2 *a3, float a4, uint32_t a5)
{
    uint32_t v1, v6;
    int32_t v2;
    void *v3, *v5;
    uint64_t v4, v7, v8;

    v1 = a5;
    if (a3->f0x28_64 == 0) {
        return;
    }
    sub_1452ef740(a3, (uint64_t)1 << ((uint8_t)a1 & 0x3f));
    v2 = *(uint32_u *)&g_14980fa28;
    if (v2 >= 1) {
        v3 = (void *)g_1497e0ae8;
        v4 = v2;
        while (*(uint32_u *)v3 != a1 || *(uint32_u *)(v3 + 4) != v1) {
            if (v4 == 1) {
                if (v2 <= 19) goto L_1452ef6cd;
                return;
            }
            v3 = v3 + 9616;
            v4 = v4 - 1;
        }
        v5 = v3 + 12;
        v6 = *(uint32_u *)v5;
        if (v6 > 599) {
            return;
        }
        *(uint32_u *)v5 = v6 + 1;
        v7 = (uint64_t)v3 + ((uint64_t)v6 << 4) + 30;
        goto L_b10;
    }
L_1452ef6cd:
    v8 = (int64_t)v2 * 9616;
    *(uint32_u *)&g_14980fa28 = v2 + 1;
    *(uint32_u *)(g_1497e0ae8 + v8) = a1;
    *(uint32_u *)(g_1497e0aec + v8) = v1;
    *(uint32_u *)(g_1497e0af4 + v8) = 1;
    v7 = v8 + (uint64_t)&g_1497e0b06;
L_b10:
    *(ptr_u *)(v7 - 14) = a3;
    *(float_u *)(v7 - 6) = a4;
    *(uint16_u *)(v7 - 2) = a2;
    *(uint16_u *)v7 = 0;
    return;
}
