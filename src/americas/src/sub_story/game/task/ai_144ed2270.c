#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ed2270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_140396330.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ab0.h"

void *sub_144ed2270(uint32_t a1)
{
    void *r9;
    uint8_t v1, v12;
    struct s_144ed2270_33 *v2;
    void *v3, *v10, *v18;
    uint64_t v4, v6, v11, v13;
    uint32_t v5, v7, v9, v15, v17, v19;
    bool v8, v16;
    struct s_144ed2270_34 *v14;
    uint8_t local_30[24];

    if (a1 == 0) {
        return NULL;
    }
    v1 = 1;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (v2->f0x861_8 != 0) {
        v3 = NULL;
    } else {
        v4 = sub_145037ab0();
        v5 = *(uint32_u *)&g_147bbcc98;
        if (v5 == (uint32_t)v4 + 1) {
            v2 = (struct s_144ed2270_33 *)(uint64_t)v5;
            v3 = NULL;
        } else {
            v6 = v5;
            for (;;) {
                if ((int32_t)v6 > 0) goto continue_144ed23ea;
                v7 = atomic_cas32((uint64_t)&g_147bbcc98, (uint32_t)v6, (uint32_t)(v6 - 1));
                v8 = (uint32_t)v6 == v7;
                v2 = (struct s_144ed2270_33 *)(v8 ? v6 : (uint64_t)v7);
                if ((uint32_t)v6 == v7) break;
            continue_144ed23ea:
                pause();
                v6 = *(uint32_u *)&g_147bbcc98;
            }
            v1 = 0;
            v3 = (void *)&g_147bbcc98;
        }
    }
    v9 = *(uint32_u *)&g_147bbcc58;
    v10 = *(ptr_u *)&g_147bbcc60;
    if (v9 == 0) {
        v11 = 0;
    } else {
        r9 = v10;
        v11 = 0;
        for (;;) {
            *(uint64_u *)local_30 = 0x1ffff;
            *(uint128_u *)&local_30[8] = 0;
            if ((((uint128_t)*(uint64_u *)(r9 + 16) ^ (uint128_t)*(uint64_u *)&local_30[16]) | (*(uint128_u *)r9 ^ *(uint128_u *)local_30)) != 0) {
                v2 = (struct s_144ed2270_33 *)&local_30[8];
                break;
            }
            v11 = v11 + 1;
            r9 = r9 + 32;
            if (v9 == v11) {
                v2 = (struct s_144ed2270_33 *)&local_30[8];
                v12 = 1;
                goto L_b23;
            }
        }
    }
    if ((uint32_t)v11 == v9) {
        v12 = 1;
    } else {
        for (;;) {
            v13 = (uint64_t)(uint32_t)v11 << 5;
            v14 = *(ptr_u *)(v10 + v13 + 24);
            v15 = v14->f0x18_32;
            v12 = v15 != a1;
            v16 = v15 == a1;
            v2 = v16 ? (struct s_144ed2270_33 *)v14 : v2;
            if (v16) break;
            for (;;) {
                v17 = (uint32_t)v11 + 1;
                if (v17 >= v9) {
                    if (v9 == v17) {
                        v12 = 1;
                        goto L_b23;
                    }
                    v11 = v17;
                } else {
                    *(uint64_u *)local_30 = 0x1ffff;
                    *(uint128_u *)&local_30[8] = 0;
                    v18 = v10 + ((uint64_t)v17 << 5);
                    if ((((uint128_t)*(uint64_u *)(v18 + 16) ^ (uint128_t)*(uint64_u *)&local_30[16]) | (*(uint128_u *)v18 ^ *(uint128_u *)local_30)) != 0) break;
                    v11 = v17;
                }
            }
            if (v17 == v9) goto L_b23;
            v11 = v17;
        }
        v2 = (struct s_144ed2270_33 *)v14;
    }
L_b23:
    if (v1 == 0) {
        v19 = atomic_add32((uint64_t)v3, 1);
    }
    if (v12 == 0) {
        return (void *)v2;
    }
    return NULL;
}
