#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1437a2190.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a55c0.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"

uint64_t sub_1437a2190(uint32_t a1)
{
    struct s_1437a2190_32 *v1;
    uint16_t v2;
    void *v3, *v5, *v8;
    uint64_t v4, v7, v9, v11;
    int64_t v6, v10;

    v1 = *(ptr_u *)&g_148fe3c70;
    v2 = v1->f0x60_16;
    if (a1 == 0) {
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)v1->f0x58_64;
        v4 = v2;
        v5 = v3;
        v6 = v2;
        do {
            v4 = v4 >> 1;
            v7 = v4 * 432;
            if (*(uint32_u *)(v5 + v7) <= 0xcc56d7a9) {
                v5 = v5 + 432 + v7;
                v4 = ~v4 + v6;
            }
            v6 = v4;
        } while (v6 > 0);
        if ((uint64_t)v5 == (uint64_t)v3 + (uint64_t)v2 * 432 || *(uint32_u *)v5 != 0xcc56d7aa) {
            return 0;
        }
    } else {
        if (v2 == 0) {
            return 0;
        }
        v8 = (void *)v1->f0x58_64;
        v9 = v2;
        v5 = v8;
        v10 = v2;
        do {
            v9 = v9 >> 1;
            v11 = v9 * 432;
            if (*(uint32_u *)(v5 + v11) < a1) {
                v5 = v5 + 432 + v11;
                v9 = ~v9 + v10;
            }
            v10 = v9;
        } while (v10 > 0);
        if ((uint64_t)v5 == (uint64_t)v8 + (uint64_t)v2 * 432 || *(uint32_u *)v5 != a1) {
            return 0;
        }
    }
    return (uint64_t)v5 + 16;
}
