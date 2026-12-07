#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420b6ec0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_141653800.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1420b6ec0(void)
{
    struct s_1420b6ec0_32 *v1, *v2, *v4, *v5, *v8, *v9;
    struct s_1420b6ec0_33 *v3;
    uint64_t v6, v7;

    sub_140004b40(&g_149a61fa0);
    sub_140004b40(&g_149a61fc0);
    v1 = *(ptr_u *)&g_149a61ff8;
    if (v1 == NULL) {
        sub_144d9dab0(&g_149a61fc0);
        sub_144d9dab0(&g_149a61fa0); return;
    }
    v2 = v1;
    v3 = *(ptr_u *)&g_149a62000;
    v4 = *(ptr_u *)&g_149a61fe8;
    v5 = *(ptr_u *)&g_149a61fe0;
    v6 = *(uint64_u *)&g_149a61ff0;
    v7 = *(uint64_u *)&g_149a62008;
    do {
        v8 = (struct s_1420b6ec0_32 *)v1->f0x58_64;
        if (v2 == v1) {
            v2 = (struct s_1420b6ec0_32 *)v2->f0x58_64;
            *(ptr_u *)&g_149a61ff8 = v2;
            v1->f0x58_64 = 0;
            if (v2 == NULL) {
                *(uint64_u *)&g_149a62000 = 0;
                v2 = NULL;
                v3 = NULL;
            } else {
                v2->f0x60_64 = 0;
            }
        } else if ((void *)v3 == v1) {
            v3 = (struct s_1420b6ec0_33 *)v3->f0x60_64;
            *(ptr_u *)&g_149a62000 = v3;
            v1->f0x60_64 = 0;
            if (v3 != NULL) {
                v3->f0x58_64 = 0;
            }
        } else {
            v9 = (struct s_1420b6ec0_32 *)v1->f0x58_64;
            *(ptr_u *)(v1->f0x60_64 + 88) = v9;
            v9->f0x60_64 = v1->f0x60_64;
            *(uint128_u *)&v1->f0x58_64 = 0;
        }
        if (v4 == NULL) {
            *(ptr_u *)&g_149a61fe8 = v1;
        } else {
            v4->f0x58_64 = (uint64_t)v1;
            v1->f0x60_64 = (uint64_t)v4;
            *(ptr_u *)&g_149a61fe8 = v1;
            if (v5 != NULL) goto continue_b11;
        }
        *(ptr_u *)&g_149a61fe0 = v1;
        v5 = v1;
    continue_b11:
        v6 = v6 + 1;
        v7 = v7 - 1;
        v4 = v1;
        v1 = v8;
    } while (v1 != NULL);
    *(uint64_u *)&g_149a62008 = v7;
    *(uint64_u *)&g_149a61ff0 = v6;
    sub_144d9dab0(&g_149a61fc0);
    sub_144d9dab0(&g_149a61fa0); return;
}
