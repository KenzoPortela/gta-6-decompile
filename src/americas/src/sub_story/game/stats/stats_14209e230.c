#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14209e230.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c2850.h"
#include "americas/src/sub_story/game/frontend/frontend_14127e140.h"
#include "americas/src/sub_story/game/network/network_14133bda0.h"
#include "americas/src/sub_story/game/peds/peds_1418bf7d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_14209e230(uint64_t a1)
{
    uint64_t v1, v2, v3, v4, v6, v9, v10, v11, v12, v13, v15, v16, v18;
    void *v5, *v7, *v8, *v14;
    bool v17;

    sub_140004b40(&g_14abce1c8);
    v1 = *(uint64_u *)&g_14abce180;
    v2 = a1 >> 16;
    v3 = v1 - *(uint64_u *)&g_14abce1a8;
    v4 = v3 - v2;
    if (v3 < v2) {
        v5 = NULL;
        sub_144d9dab0(&g_14abce1c8);
        return v5;
    }
    v6 = v4 + 1;
    if (v4 == -1) {
        v5 = NULL;
        sub_144d9dab0(&g_14abce1c8);
        return v5;
    }
    v7 = *(ptr_u *)&g_14abce1b8;
    v8 = v7 + 1;
    v9 = 0;
    v10 = 0xffffffffffffffff;
    v11 = v1;
    for (;;) {
        if (*(uint8_t *)(v7 + v9) != 0) goto continue_b4;
        v12 = v9 + v2;
        v13 = v9 + 1;
        for (;;) {
            if (v13 >= v12) {
                if (*(uint8_t *)(v7 + v12) != 0) {
                    v11 = v9;
                    break;
                }
                v14 = v8 + v9;
                v15 = v2;
                for (;;) {
                    v16 = v15 + 1;
                    if (*(uint8_t *)(v14 + v15) == 0) {
                        v15 = v16;
                    } else {
                        break;
                    }
                }
                v17 = v16 < v10;
                v10 = v17 ? v16 : v10;
                v11 = v17 ? v9 : v11;
                v9 = v9 + v15;
                goto continue_b4;
            }
            if (v13 >= v3) goto continue_b4;
            if (*(uint8_t *)(v7 + v13) != 0) goto continue_b4;
            v13 = v13 + 1;
        }
    L_b13:
        if (v11 == v1) {
            v5 = NULL;
            sub_144d9dab0(&g_14abce1c8);
            return v5;
        }
        if (a1 >= 0x10000) {
            v18 = v11;
            do {
                *(uint8_t *)(*(uint64_u *)&g_14abce1b8 + v18) = 255;
                v18 = v18 + 1;
                v2 = v2 - 1;
            } while (v2 != 0);
        }
        *(uint64_u *)&g_14abce188 = *(uint64_u *)&g_14abce188 + (a1 & 0xffffffffffff0000);
        v5 = (void *)((v11 << 16) + (*(uint64_u *)&g_14abce178 + *(uint64_u *)&g_14abce198));
        sub_144d9dab0(&g_14abce1c8);
        return v5;
    continue_b4:
        v9 = v9 + 1;
        if (v9 >= v6) goto L_b13;
    }
}
