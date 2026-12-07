#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142069410.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1401141c0.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"
#include "americas/src/sub_story/game/script/script_1417dc4c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_142069410(struct s_142069410_0 *a1, struct s_142069410_1 *a2)
{
    uint32_t v1, v3, v4, v5, v12, v13, v17;
    void *v2, *v9, *v11, *v14, *v16;
    uint64_t v6, v7, v8, v10, v15;
    bool v18;

    sub_140004b40(&g_14a945300);
    v1 = a1->f0x1e0_32;
    v2 = (void *)a1->f0x1e8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 6928 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 6928;
    v7 = (uint64_t)(v4 >> 4) * 6928 + (v4 & 0xf) * 432;
    if (v7 == v6) {
        return sub_144d9dab0(&g_14a945300);
    }
    v8 = v6 + 16;
    v9 = v2 + 16;
    v10 = v7 + 16;
    for (;;) {
        v11 = v2 + v10;
        v12 = *(uint32_u *)(v11 + 8);
        if (v12 != 0) {
            v13 = a2->f0x14_32;
            v14 = v9 + v10;
            v15 = 0;
            do {
                if (*(uint32_u *)v14 == v13) {
                    v16 = v11 + 4;
                    sub_1417dc960(a1);
                    sub_1414a4330(v16, (uint32_t)v15);
                    return sub_144d9dab0(&g_14a945300);
                }
                v15 = v15 + 1;
                v14 = v14 + 52;
            } while (v12 != v15);
        }
        if (v4 != v3) {
            v17 = v4 + 1;
            for (;;) {
                v18 = v17 == v3;
                if (v17 >= v3) {
                    if (v18) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 6928 + (v17 & 0xf)))) goto L_b14;
                v17 = v17 + 1;
            }
            v17 = v3;
        } else {
            v17 = v3;
        }
    L_b14:
        v10 = (uint64_t)(v17 >> 4) * 6928 + (v17 & 0xf) * 432 + 16;
        if (v10 == v8) break;
        v4 = v17;
    }
    return sub_144d9dab0(&g_14a945300);
}
