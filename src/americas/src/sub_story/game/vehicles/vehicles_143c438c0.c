#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143c438c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4ee70.h"
#include "americas/src/sub_story/game/task/ai_143c43160.h"
#include "americas/src/sub_story/game/task/ai_143c43260.h"
#include "americas/src/sub_story/game/task/ai_143c433d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143c438c0_0 *sub_143c438c0(struct s_143c438c0_0 *a1, struct s_143c438c0_1 *a2)
{
    void *v1, *v2, *v3, *v4, *v8, *v9, *v11, *v12, *v13, *v14, *v15;
    uint32_t v5;
    uint64_t v6, v7, v10;

    a1->f0x0_64 = a2->f0x0_64;
    if ((void *)a2 != a1) {
        a1->f0xc_32 = 0;
        v1 = (void *)a1 + 24;
        v2 = (void *)a2 + 8;
        v3 = (void *)a1->f0x10_64;
        if (((v3 == NULL) | (v1 == v3)) == 0) {
            sub_144d9c130(v3);
        }
        a1->f0x10_64 = (uint64_t)v1;
        a1->f0x8_32 = 8;
        sub_143c43160((void *)a1 + 8, v2);
        v4 = (void *)a1->f0xa0_64;
        v5 = a1->f0x9c_32;
        if (v5 != 0) {
            v6 = (uint64_t)v5 << 5;
            v7 = 0;
            do {
                v8 = v4 + v7;
                *(uint32_u *)(v8 + 12) = 0;
                v9 = v8 + 16;
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)(v8 + 8) = 0;
                *(uint64_u *)v9 = 0;
                v7 = v7 + 32;
            } while (v6 != v7);
            v4 = (void *)a1->f0xa0_64;
        }
        v11 = (void *)a1 + 168;
        v12 = (void *)a2 + 152;
        a1->f0x9c_32 = 0;
        if (((v4 == NULL) | (v11 == v4)) == 0) {
            sub_144d9c130(v4);
        }
        a1->f0xa0_64 = (uint64_t)v11;
        a1->f0x98_32 = 16;
        sub_143c43260((void *)a1 + 152, v12);
        a1->f0x2ac_32 = 0;
        v13 = (void *)a1 + 696;
        v14 = (void *)a2 + 680;
        v15 = (void *)a1->f0x2b0_64;
        if (((v15 == NULL) | (v13 == v15)) == 0) {
            sub_144d9c130(v15);
        }
        a1->f0x2b0_64 = (uint64_t)v13;
        a1->f0x2a8_32 = 1;
        sub_143c433d0((void *)a1 + 680, v14);
    }
    *(uint128_u *)((void *)a1 + 720) = *(uint128_u *)((void *)a2 + 720);
    sub_141d4ee70((void *)a1 + 736, (void *)a2 + 736);
    a1->f0x2e4_16 = a2->f0x2e4_16;
    return a1;
}
