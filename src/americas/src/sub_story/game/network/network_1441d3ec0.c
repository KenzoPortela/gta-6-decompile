#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441d3ec0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_141653800.h"
#include "americas/src/sub_story/game/animation/animation_1420b6ec0.h"
#include "americas/src/sub_story/game/network/network_1441d4070.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1441d3ec0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1441d3ec0_32 *v1, *v2, *v3, *v7, *v8, *v9, *v11;
    struct s_1441d3ec0_33 *v4;
    struct s_1441d3ec0_36 *v5;
    void *v6;
    struct s_1441d3ec0_35 *v10;

    sub_140004b40(&g_149a61fa0);
    sub_140004b40(&g_149a61fc0);
    v1 = *(ptr_u *)&g_149a61fe0;
    v2 = v1;
    while (v2 != NULL) {
        if (v2->f0x54_32 != a1) goto continue_1441d3efe;
        if (v1 == v2) {
            v3 = (struct s_1441d3ec0_32 *)v1->f0x58_64;
            *(ptr_u *)&g_149a61fe0 = v3;
            v2->f0x58_64 = 0;
            if (v3 == NULL) {
                *(uint64_u *)&g_149a61fe8 = 0;
            } else {
                v3->f0x60_64 = 0;
            }
        } else {
            v4 = *(ptr_u *)&g_149a61fe8;
            if ((void *)v4 == v2) {
                v5 = (struct s_1441d3ec0_36 *)v4->f0x60_64;
                *(ptr_u *)&g_149a61fe8 = v5;
                v6 = (void *)&g_149a61ff0;
                goto L_b21;
            }
            v7 = (struct s_1441d3ec0_32 *)v2->f0x58_64;
            *(ptr_u *)(v2->f0x60_64 + 88) = v7;
            v7->f0x60_64 = v2->f0x60_64;
            *(uint128_u *)&v2->f0x58_64 = 0;
        }
        v6 = (void *)&g_149a61ff0;
        goto L_b27;
    continue_1441d3efe:
        v2 = (struct s_1441d3ec0_32 *)v2->f0x58_64;
    }
    v8 = *(ptr_u *)&g_149a61ff8;
    if (v8 == NULL) {
        sub_144d9dab0(&g_149a61fc0);
        return sub_144d9dab0(&g_149a61fa0);
    }
    v2 = v8;
    while (v2->f0x54_32 != a1) {
        v2 = (struct s_1441d3ec0_32 *)v2->f0x58_64;
        if (v2 == NULL) {
            sub_144d9dab0(&g_149a61fc0);
            return sub_144d9dab0(&g_149a61fa0);
        }
    }
    if (v8 == v2) {
        v9 = (struct s_1441d3ec0_32 *)v8->f0x58_64;
        *(ptr_u *)&g_149a61ff8 = v9;
        v2->f0x58_64 = 0;
        if (v9 == NULL) {
            *(uint64_u *)&g_149a62000 = 0;
        } else {
            v9->f0x60_64 = 0;
        }
    } else {
        v10 = *(ptr_u *)&g_149a62000;
        if ((void *)v10 == v2) {
            v5 = (struct s_1441d3ec0_36 *)v10->f0x60_64;
            *(ptr_u *)&g_149a62000 = v5;
            v6 = (void *)&g_149a62008;
            goto L_b21;
        }
        v11 = (struct s_1441d3ec0_32 *)v2->f0x58_64;
        *(ptr_u *)(v2->f0x60_64 + 88) = v11;
        v11->f0x60_64 = v2->f0x60_64;
        *(uint128_u *)&v2->f0x58_64 = 0;
    }
    v6 = (void *)&g_149a62008;
    goto L_b27;
L_b21:
    v2->f0x60_64 = 0;
    if (v5 != NULL) {
        v5->f0x58_64 = 0;
    }
L_b27:
    *(uint64_u *)v6 = *(uint64_u *)v6 - 1;
    sub_1441d4070(v2, a2, a3, a4);
    sub_144d9dab0(&g_149a61fc0);
    return sub_144d9dab0(&g_149a61fa0);
}
