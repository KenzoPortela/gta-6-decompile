#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b78770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_141b94670.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcfa00.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

uint64_t sub_143b78770(void)
{
    uint32_t v1;
    uint64_t v2, v4, v9, v10, v12, v14, v16;
    struct s_143b78770_32 *v3;
    struct s_1452e2b10_0 *v5;
    struct s_1452e2b10_0 *v6;
    struct s_1452e2b10_0 *v7;
    struct s_1452e2b10_0 *v8;
    struct s_1452e2b10_0 *v11;
    struct s_1452e2b10_0 *v13;
    struct s_1452e2b10_0 *v15;
    struct s_1452e2b10_0 *v17;

    v1 = *(uint32_u *)&g_149979da4;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (struct s_143b78770_32 *)&g_149979db0;
        v4 = (uint64_t)v1 * 4080;
        do {
            v5 = (struct s_1452e2b10_0 *)v3->f0xf88_64;
            if (v5 != NULL) {
                sub_1452e2b10(v5, v3->f0xf80_16);
            }
            v3->f0xf88_64 = 0;
            v6 = (struct s_1452e2b10_0 *)v3->f0xf38_64;
            if (v6 != NULL) {
                sub_1452e2b10(v6, v3->f0xf30_16);
            }
            v3->f0xf38_64 = 0;
            v7 = (struct s_1452e2b10_0 *)v3->f0xf28_64;
            if (v7 != NULL) {
                sub_1452e2b10(v7, v3->f0xf20_16);
            }
            v3->f0xf28_64 = 0;
            v8 = (struct s_1452e2b10_0 *)v3->f0xf18_64;
            if (v8 != NULL) {
                sub_1452e2b10(v8, v3->f0xf10_16);
            }
            v3->f0xf18_64 = 0;
            v2 = sub_141b94b30(v3);
            v3 = (void *)v3 + 4080;
            v4 = v4 - 4080;
        } while (v4 != 0);
    }
    *(uint64_u *)&g_149979da0 = 32;
    v9 = 6448;
    do {
        v10 = v9 + (uint64_t)g_149978418;
        v11 = *(ptr_u *)v10;
        if (v11 != NULL) {
            v2 = sub_1452e2b10(v11, *(uint16_u *)(g_149978410 + v9));
        }
        *(uint64_u *)v10 = 0;
        v12 = v9 + (uint64_t)g_1499783c8;
        v13 = *(ptr_u *)v12;
        if (v13 != NULL) {
            v2 = sub_1452e2b10(v13, *(uint16_u *)(g_1499783c0 + v9));
        }
        *(uint64_u *)v12 = 0;
        v14 = v9 + (uint64_t)g_1499783b8;
        v15 = *(ptr_u *)v14;
        if (v15 != NULL) {
            v2 = sub_1452e2b10(v15, *(uint16_u *)(g_1499783b0 + v9));
        }
        *(uint64_u *)v14 = 0;
        v16 = v9 + (uint64_t)g_1499783a8;
        v17 = *(ptr_u *)v16;
        if (v17 != NULL) {
            v2 = sub_1452e2b10(v17, *(uint16_u *)(g_1499783a0 + v9));
        }
        *(uint64_u *)v16 = 0;
        v9 = v9 - 208;
    } while (v9 != -208);
    return v2;
}
