#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143c43740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4ee70.h"
#include "americas/src/sub_story/game/animation/animation_143c42f40.h"
#include "americas/src/sub_story/game/task/ai_143c43160.h"
#include "americas/src/sub_story/game/task/ai_143c43260.h"
#include "americas/src/sub_story/game/task/ai_143c433d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4bc90.h"

void sub_143c43740(struct s_143c43740_0 *a1, uint32_t a2)
{
    struct s_145a4bc90_0 *v1, *v3, *v11;
    uint32_t v2;
    uint64_t v4, v5;
    void *v6, *v7, *v8, *v9, *v10;
    uint32_t local_4c;
    uint64_t local_48;

    if (a2 < 3) {
        v1 = (void *)a1 + 16;
    } else {
        v1 = (struct s_145a4bc90_0 *)sub_144d9c140(8, (uint64_t)a2 * 744);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_145a4bc90_0 *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 744;
        local_4c = a2;
        local_48 = (uint64_t)a1;
        v5 = 0;
        do {
            v6 = (void *)v1 + v5;
            if (v6 != NULL) {
                v7 = (void *)v3 + v5;
                v8 = v6 + 8;
                *(uint64_u *)v6 = *(uint64_u *)v7;
                *(ptr_u *)(v6 + 16) = v6 + 24;
                *(uint64_u *)v8 = 8;
                sub_143c43160(v8, v7 + 8);
                v9 = v6 + 152;
                *(ptr_u *)(v6 + 160) = v6 + 168;
                *(uint64_u *)v9 = 16;
                sub_143c43260(v9, v7 + 152);
                v10 = v6 + 680;
                *(ptr_u *)(v6 + 688) = v6 + 696;
                *(uint64_u *)v10 = 1;
                sub_143c433d0(v10, v7 + 680);
                *(uint128_u *)(v6 + 720) = *(uint128_u *)(v7 + 720);
                sub_141d4ee70(v6 + 736, v7 + 736);
                *(uint16_u *)(v6 + 740) = *(uint16_u *)(v7 + 740);
            }
            v5 = v5 + 744;
        } while (v4 != v5);
        do {
            sub_145a4bc90(v3);
            v3 = (void *)v3 + 744;
            v4 = v4 - 744;
        } while (v4 != 0);
    }
    v11 = (struct s_145a4bc90_0 *)a1->f0x8_64;
    if (((v11 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v11)) == 0) {
        sub_144d9c130(v11);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
