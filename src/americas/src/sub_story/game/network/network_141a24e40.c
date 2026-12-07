#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a24e40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

void sub_141a24e40(struct s_141a24e40_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v4, v8, v13, v15;
    void *v3, *v11, *v12, *v14;
    uint64_t v5, v6, v7, v9, v10;

    v1 = (uint32_t)(((uint64_t)a3 - (uint64_t)a2) >> 3) * 0xaaaaaaab;
    if (a1->f0x0_32 >= v1) {
        v2 = a1->f0x4_32;
        if (v2 >= v1) {
            if (a2 == a3) {
                a1->f0x4_32 = v1;
                return;
            }
            v3 = (void *)a1 + 24;
            do {
                v4 = *(uint32_u *)(a2 + 16);
                if (v4 != *(uint32_u *)v3) {
                    *(uint32_u *)v3 = v4;
                }
                a2 = a2 + 24;
                v3 = v3 + 24;
            } while (a2 != a3);
        } else {
            if (v2 == 0) {
                v5 = 0;
            } else {
                v6 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
                v7 = 0;
                do {
                    v8 = *(uint32_u *)(a2 + v7 + 16);
                    v9 = (uint64_t)a1 + v7 + 24;
                    if (v8 != *(uint32_u *)v9) {
                        *(uint32_u *)v9 = v8;
                    }
                    v7 = v7 + 24;
                } while (v6 != v7);
                v5 = a1->f0x4_32;
            }
            v10 = v5 * 24;
            v11 = a2 + v10;
            v12 = (void *)a1 + 8 + v10;
            while (v11 != a3) {
                v13 = *(uint32_u *)(v11 + 16);
                *(uint128_u *)v12 = 0;
                v11 = v11 + 24;
                *(uint32_u *)(v12 + 16) = v13;
                v12 = v12 + 24;
            }
        }
    } else {
        a1->f0x4_32 = 0;
        v14 = (void *)a1 + 8;
        while (a2 != a3) {
            v15 = *(uint32_u *)(a2 + 16);
            *(uint128_u *)v14 = 0;
            a2 = a2 + 24;
            *(uint32_u *)(v14 + 16) = v15;
            v14 = v14 + 24;
        }
    }
    a1->f0x4_32 = v1;
    return;
}
