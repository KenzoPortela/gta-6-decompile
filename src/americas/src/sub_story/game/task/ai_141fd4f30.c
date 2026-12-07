#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fd4f30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a52c0.h"
#include "americas/src/sub_story/game/task/ai_142d0f2a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144fc59d0.h"

void sub_141fd4f30(void)
{
    uint64_t v1, v7, v12, v18, v20, v21, v23;
    void *v2, *v3, *v8, *v9, *v10, *v13;
    uint32_t v4, v5, v11, v15, v17;
    struct s_144fc59d0_0 *v6;
    struct s_141fd4f30_32 *v14;
    int32_t v16;
    struct s_140d95680_0 *v19;
    bool v22;
    uint64_t local_50;
    uint64_t local_48;

    v1 = 0;
    do {
        v2 = (void *)&g_147c30ac8 + v1;
        sub_140004b40(v2);
        v3 = (void *)g_147c30ac0 + v1;
        v4 = *(uint32_u *)v3;
        if (v4 != 2) {
            if (v4 != 1) goto continue_b3;
            if (*(uint32_u *)(g_147c30a94 + v1) != 0) {
                v5 = *(uint32_u *)(g_147c30aa4 + v1);
                if (v5 == 0) goto continue_b3;
                v6 = *(ptr_u *)(g_147c30aa8 + v1);
                v7 = (uint64_t)v5 << 4;
                do {
                    if ((uint8_t)sub_144fc59d0(v6) == 0) {
                        sub_144d9dab0(v2); return;
                    }
                    v6 = (void *)v6 + 16;
                    v7 = v7 - 16;
                } while (v7 != 0);
            }
            *(uint32_u *)v3 = 2;
        }
        v8 = (void *)g_147c30ab8 + v1;
        v9 = *(ptr_u *)v8;
        v10 = (void *)g_147c30ab0 + v1;
        v11 = *(uint32_u *)v10;
        local_48 = (uint64_t)v9;
        if (v11 == 0) {
            local_50 = 0;
            v12 = 0;
        } else {
            local_50 = 0;
            v13 = v9;
            v12 = 0;
            while (*(uint64_u *)v13 == 0) {
                v12 = v12 + 1;
                local_50 = v12;
                if (v11 == v12) goto L_b18;
                v13 = v13 + 24;
            }
        }
        if ((uint32_t)v12 != v11) {
            v14 = v9 + (uint64_t)(uint32_t)v12 * 24;
            do {
                v15 = v14->f0xc_32;
                v16 = v15 - 1;
                if (v16 < 0) {
                    v17 = v15;
                } else {
                    v18 = (uint64_t)(uint32_t)v16 << 5;
                    do {
                        sub_1413a52c0(v14->f0x10_64 + v18, 5);
                        v18 = v18 - 32;
                    } while (v18 != -32);
                    v17 = v14->f0xc_32;
                }
                v19 = (struct s_140d95680_0 *)v14->f0x10_64;
                if (v17 != 0) {
                    v20 = (uint64_t)v17 << 5;
                    do {
                        sub_140d95680(v19);
                        v19 = (void *)v19 + 32;
                        v20 = v20 - 32;
                    } while (v20 != 0);
                    v19 = (struct s_140d95680_0 *)v14->f0x10_64;
                }
                v14->f0xc_32 = 0;
                if (v19 != NULL) {
                    sub_144d9c130(v19);
                }
                v14->f0x10_64 = 0;
                v14->f0x8_32 = 0;
                if ((uint32_t)v12 == v11) {
                    v21 = v11;
                    v12 = v11;
                    goto continue_b31;
                }
                v12 = (uint32_t)v12 + 1;
                for (;;) {
                    v22 = (uint32_t)v12 == v11;
                    if ((uint32_t)v12 >= v11) {
                        if (v22) break;
                    } else {
                        v21 = (uint32_t)v12;
                        if (*(uint64_u *)(v9 + v21 * 24) != 0) goto continue_b31;
                    }
                    v12 = (uint32_t)v12 + 1;
                }
                v21 = v11;
                v12 = v11;
            continue_b31:
                v23 = *(uint32_u *)v10;
                local_50 = v12;
                v14 = v9 + v21 * 24;
            } while ((uint64_t)v14 != v23 * 24 + *(uint64_u *)v8);
        }
    L_b18:
        sub_142d0ff50(v10);
    continue_b3:
        sub_144d9dab0(v2);
        v1 = v1 + 104;
    } while (v1 != 728);
    return;
}
