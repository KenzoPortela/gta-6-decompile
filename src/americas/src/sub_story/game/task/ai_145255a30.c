#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145255a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_145255a30(struct s_145255a30_0 *a1, struct s_145255a30_1 *a2)
{
    uint32_t v1, v2, v7, v8, v12, v16, v18, v20, v21, v22, v24;
    uint64_t v3, v5, v9, v10, v14, v15;
    bool v4, v13, v19;
    uint8_t v6;
    void *v11, *v17, *v23;

    sub_140004b40(&g_14a9e7c30);
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0xc_32;
    if (v1 == 0) {
        v3 = a2->f0x0_64;
        v4 = v2 != 0;
        v5 = 36;
        v6 = v2 == 0;
        v7 = 0;
        v8 = 1;
        v9 = v4;
        v10 = (a1->f0x0_64 == v3) & v4;
        do {
            v11 = (void *)a1 + v5;
            v12 = *(uint32_u *)v11;
            if (v12 != 0) {
                if (v12 == -1 || v12 > v1) {
                    v9 = (uint32_t)v9 + 1;
                    v10 = (uint32_t)v10 + (*(uint64_u *)(v11 - 12) == v3);
                    goto continue_b19;
                }
                *(uint32_u *)v11 = 0;
                *(uint64_u *)(v11 - 12) = 0;
            }
            v13 = (v6 & 1) == 0;
            v6 = v13 ? 1 : (uint32_t)v6;
            v7 = v13 ? v8 : v7;
        continue_b19:
            v5 = v5 + 24;
            v8 = v8 + 1;
        } while (v5 != 1548);
    } else {
        v6 = 1;
        if (v2 != 0) {
            if (v2 == -1 || v2 > v1) {
                v6 = 0;
                v9 = 1;
                v10 = a1->f0x0_64 == a2->f0x0_64;
            } else {
                a1->f0xc_32 = 0;
                a1->f0x0_64 = 0;
                v9 = 0;
                v10 = 0;
            }
        } else {
            v9 = v2;
            v10 = v2;
        }
        v14 = a2->f0x0_64;
        v15 = 36;
        v7 = 0;
        v16 = 1;
        do {
            v17 = (void *)a1 + v15;
            v18 = *(uint32_u *)v17;
            if (v18 != 0) {
                if (v18 == -1 || v18 > v1) {
                    v9 = (uint32_t)v9 + 1;
                    v10 = (uint32_t)v10 + (*(uint64_u *)(v17 - 12) == v14);
                    goto continue_b6;
                }
                *(uint32_u *)v17 = 0;
                *(uint64_u *)(v17 - 12) = 0;
            }
            v19 = (v6 & 1) == 0;
            v6 = v19 ? 1 : (uint32_t)v6;
            v7 = v19 ? v16 : v7;
        continue_b6:
            v15 = v15 + 24;
            v16 = v16 + 1;
        } while (v15 != 1548);
    }
    if ((v6 & 1) == 0) {
        v20 = 0;
    } else if ((uint8_t)sub_1403e75c0(a2->f0x8_32, a2->f0xc_32, v10, v9) != 0) {
        v21 = a1->f0x600_32;
        v22 = v21 + 1 + (v21 == -1);
        a1->f0x600_32 = v22;
        v23 = (void *)a1 + (uint64_t)v7 * 24;
        *(uint32_u *)(v23 + 12) = 0xffffffff;
        v24 = (v22 << 22) | v7;
        *(uint64_u *)v23 = a2->f0x0_64;
        *(uint32_u *)(v23 + 8) = v24;
        v20 = v24;
    } else {
        v20 = 0;
    }
    sub_144d9dab0(&g_14a9e7c30);
    return v20;
}
