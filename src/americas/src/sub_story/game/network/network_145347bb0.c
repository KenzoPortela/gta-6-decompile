#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145347bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"

void sub_145347bb0(struct s_145347bb0_0 *a1)
{
    struct s_145347bb0_32 *v1, *v10;
    uint16_t v2, v3, v18, v19, v20;
    uint32_t v4, v5, v12, v13, v14;
    void *v6, *v8;
    uint64_t v7, v9, v15, v16, v17;
    struct s_145347bb0_33 *v11;

    v1 = (struct s_145347bb0_32 *)a1->f0x0_64;
    v2 = v1->f0x538_16;
    v3 = v1->f0x53a_16;
    if ((v2 | v3) == 0) {
        a1->f0x0_64 = 0;
        return;
    }
    v4 = v2;
    v5 = v3;
    do {
        v6 = (void *)v1->f0x520_64;
        v7 = (uint32_t)((uint64_t)(uint16_t)((uint16_t)v4 == 0 ? v5 : v4) * 9) << 4;
        sub_1406154f0(v1);
        v8 = v6 + v7;
        v9 = *(uint64_u *)(v8 + 8);
        a1->f0x8_64 = v9;
        v10 = (struct s_145347bb0_32 *)a1->f0x0_64;
        if (v9 != 0) {
            v11 = (struct s_145347bb0_33 *)v10->f0x0_64;
            v12 = *(uint32_u *)v8;
            v13 = v11->f0x10_32;
            a1->f0x18_32 = v12 != v13;
            v14 = *(uint32_u *)(v8 + ((uint64_t)(v12 == v13) << 2));
            v15 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v14 << 4);
            if (*(uint16_u *)(v15 + 8) != (uint16_t)(v14 >> 16)) {
                a1->f0x10_64 = 0;
            } else {
                v16 = *(uint64_u *)v15;
                a1->f0x10_64 = v16;
                if (v16 != 0) {
                    if ((v10->f0x8_8 & 6) != 2) {
                        return;
                    }
                    v17 = sub_1402c4ea0(v11);
                    if (v17 != sub_1402c4ea0(a1->f0x10_64)) {
                        return;
                    }
                    v10 = (struct s_145347bb0_32 *)a1->f0x0_64;
                }
            }
        }
        sub_140615610(v10);
        v1 = (struct s_145347bb0_32 *)a1->f0x0_64;
        v18 = v1->f0x538_16;
        if (v18 == 0) {
            v1->f0x53a_16 = *(uint16_u *)(v1->f0x520_64 + ((uint32_t)((uint64_t)v1->f0x53a_16 * 9) << 4) + 86);
            v4 = 0;
        } else {
            v19 = *(uint16_u *)(v1->f0x520_64 + ((uint32_t)((uint64_t)v18 * 9) << 4) + 82);
            v1->f0x538_16 = v19;
            v4 = v19;
        }
        v20 = v1->f0x53a_16;
        v5 = v20;
    } while ((v20 | (uint16_t)v4) != 0);
    a1->f0x0_64 = 0;
    return;
}
