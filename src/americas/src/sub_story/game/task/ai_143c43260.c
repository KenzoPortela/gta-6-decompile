#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c43260.h"
#include "americas/src/sub_story/game/streaming/streaming_141bfc5c0.h"
#include "americas/src/sub_story/game/physics/physics_143c434d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143c43260(struct s_143c43260_0 *a1, struct s_143c43260_1 *a2)
{
    uint32_t v1, v6;
    uint64_t v2, v8, v10;
    struct s_143c43260_32 *v3, *v4, *v5, *v7, *v9, *v11, *v12, *v13, *v14;

    v1 = a2->f0x4_32;
    if (v1 != 0) {
        if (a2->f0x0_32 <= 16) {
            if (a1->f0x0_32 >= v1) {
                v2 = v1;
                v3 = (struct s_143c43260_32 *)a1->f0x8_64;
            } else {
                v4 = (struct s_143c43260_32 *)a1->f0x8_64;
                v5 = (void *)a1 + 16;
                if (((v4 == NULL) | (v5 == v4)) == 0) {
                    sub_144d9c130(v4);
                }
                a1->f0x8_64 = (uint64_t)v5;
                a1->f0x0_32 = 16;
                if (v1 < 17) {
                    v3 = v5;
                } else {
                    v3 = (struct s_143c43260_32 *)sub_144d9c140(8, (uint64_t)v1 << 5);
                    a1->f0x8_64 = (uint64_t)v3;
                    if (v3 == NULL) {
                        a1->f0x8_64 = (uint64_t)v5;
                        v3 = v5;
                    }
                }
                a1->f0x0_32 = v1;
                v6 = a2->f0x4_32;
                if (v6 == 0) goto L_b17;
                v2 = v6;
            }
            v7 = (struct s_143c43260_32 *)a2->f0x8_64;
            v8 = (v2 << 5) + (uint64_t)v7;
            v9 = v7;
            do {
                if (v3 != NULL) {
                    v3->f0x0_32 = v9->f0x0_32;
                    *(uint128_u *)&v3->f0x8_32 = 0;
                    sub_143c434d0((void *)v3 + 8, (void *)v9 + 8);
                    v3->f0x18_64 = v9->f0x18_64;
                }
                v9 = (void *)v9 + 32;
                v3 = (void *)v3 + 32;
            } while ((uint64_t)v9 != v8);
            do {
                v7->f0xc_32 = 0;
                v10 = v7->f0x10_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                v7->f0x8_32 = 0;
                v7->f0x10_64 = 0;
                v7 = (void *)v7 + 32;
            } while ((uint64_t)v7 != v8);
        }
    }
L_b17:
    v11 = (void *)a1 + 16;
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v12 = (struct s_143c43260_32 *)a1->f0x8_64;
    if (((v12 == NULL) | (v11 == v12)) == 0) {
        sub_144d9c130(v12);
    }
    a1->f0x8_64 = (uint64_t)v11;
    v13 = (void *)a2 + 16;
    v14 = (struct s_143c43260_32 *)a2->f0x8_64;
    if (v13 != v14) {
        a1->f0x8_64 = (uint64_t)v14;
        a2->f0x8_64 = (uint64_t)v13;
    }
    a2->f0x0_32 = 16;
    return;
}
