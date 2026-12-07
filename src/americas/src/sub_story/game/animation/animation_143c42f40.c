#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143c42f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4ee70.h"
#include "americas/src/sub_story/game/task/ai_143c43160.h"
#include "americas/src/sub_story/game/task/ai_143c43260.h"
#include "americas/src/sub_story/game/task/ai_143c433d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4bc90.h"

void sub_143c42f40(struct s_143c42f40_0 *a1, struct s_143c42f40_1 *a2)
{
    uint32_t v1, v7;
    struct s_145a4bc90_0 *v2, *v3, *v5, *v6, *v15, *v16, *v17, *v18;
    uint64_t v4, v8, v9;
    void *v10, *v11, *v12, *v13, *v14;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2->f0x4_32;
    local_48 = (uint64_t)a1;
    if (v1 != 0) {
        if (a2->f0x0_32 <= 2) {
            if (a1->f0x0_32 >= v1) {
                v2 = (struct s_145a4bc90_0 *)a1->f0x8_64;
                v3 = (struct s_145a4bc90_0 *)a2->f0x8_64;
                local_50 = (uint64_t)a2;
                v4 = (uint64_t)v1 * 744;
            } else {
                v5 = (struct s_145a4bc90_0 *)a1->f0x8_64;
                v6 = (void *)a1 + 16;
                if (((v5 == NULL) | (v6 == v5)) == 0) {
                    sub_144d9c130(v5);
                }
                a1->f0x8_64 = (uint64_t)v6;
                a1->f0x0_32 = 2;
                if (v1 < 3) {
                    v2 = v6;
                } else {
                    v2 = (struct s_145a4bc90_0 *)sub_144d9c140(8, (uint64_t)v1 * 744);
                    a1->f0x8_64 = (uint64_t)v2;
                    if (v2 == NULL) {
                        a1->f0x8_64 = (uint64_t)v6;
                        v2 = v6;
                    }
                }
                a1->f0x0_32 = v1;
                v7 = a2->f0x4_32;
                if (v7 == 0) goto L_b17;
                v3 = (struct s_145a4bc90_0 *)a2->f0x8_64;
                local_50 = (uint64_t)a2;
                v4 = (uint64_t)v7 * 744;
            }
            v8 = v4 + (uint64_t)v3;
            v9 = 0;
            for (;;) {
                v10 = (void *)v2 + v9;
                if (v10 != NULL) {
                    v11 = (void *)v3 + v9;
                    v12 = v10 + 8;
                    *(uint64_u *)v10 = *(uint64_u *)v11;
                    *(ptr_u *)(v10 + 16) = v10 + 24;
                    *(uint64_u *)v12 = 8;
                    sub_143c43160(v12, v11 + 8);
                    v13 = v10 + 152;
                    *(ptr_u *)(v10 + 160) = v10 + 168;
                    *(uint64_u *)v13 = 16;
                    sub_143c43260(v13, v11 + 152);
                    v14 = v10 + 680;
                    *(ptr_u *)(v10 + 688) = v10 + 696;
                    *(uint64_u *)v14 = 1;
                    sub_143c433d0(v14, v11 + 680);
                    *(uint128_u *)(v10 + 720) = *(uint128_u *)(v11 + 720);
                    sub_141d4ee70(v10 + 736, v11 + 736);
                    *(uint16_u *)(v10 + 740) = *(uint16_u *)(v11 + 740);
                }
                if ((uint64_t)v3 + v9 + 744 != v8) {
                    v9 = v9 + 744;
                } else {
                    break;
                }
            }
            do {
                sub_145a4bc90(v3);
                v3 = (void *)v3 + 744;
            } while ((uint64_t)v3 != v8);
        }
    }
L_b17:
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v15 = (void *)a1 + 16;
    v16 = (struct s_145a4bc90_0 *)a1->f0x8_64;
    if (((v16 == NULL) | (v15 == v16)) == 0) {
        sub_144d9c130(v16);
    }
    a1->f0x8_64 = (uint64_t)v15;
    v17 = (void *)a2 + 16;
    v18 = (struct s_145a4bc90_0 *)a2->f0x8_64;
    if (v17 != v18) {
        a1->f0x8_64 = (uint64_t)v18;
        a2->f0x8_64 = (uint64_t)v17;
    }
    a2->f0x0_32 = 2;
    return;
}
