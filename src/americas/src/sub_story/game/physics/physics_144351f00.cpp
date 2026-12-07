#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144351f00.h"
#include "americas/src/sub_story/game/physics/physics_140054630.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/physics/physics_140899410.h"
#include "americas/src/sub_story/game/task/ai_1417362c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144351f00_0 *sub_144351f00(struct s_144351f00_0 *a1, struct s_144351f00_1 *a2)
{
    uint32_t v1, v10;
    void *v2, *v5, *v7, *v8, *v11, *v14, *v16, *v17;
    uint64_t v3, v4, v6, v12, v13, v15;
    uint128_t v9;

    *(uint128_t *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = (uint64_t)v1 << 6;
        v4 = sub_144d9c140(8, v3);
        a1->f0x8_64 = v4;
        if (v4 == 0) {
            __trap("bp");
        }
        v5 = ((char *)(v2)) + 32;
        a1->f0x0_32 = v1;
        v6 = 0;
        do {
            v7 = (void *)(v4 + v6);
            if (v7 != NULL) {
                *(ptr_u *)v7 = (void *)&g_1465e5a20;
                v8 = ((char *)(v5)) + v6;
                *(uint128_u *)(((char *)(v7)) + 8) = *(uint128_u *)(((char *)(v8)) - 24);
                *(uint32_u *)(((char *)(v7)) + 24) = *(uint32_u *)(((char *)(v8)) - 8);
                *(ptr_u *)v7 = (void *)&g_1465e5a50;
                v9 = *(uint128_u *)v8;
                *(uint128_u *)(((char *)(v7)) + 44) = *(uint128_u *)(((char *)(v8)) + 12);
                *(uint128_u *)(((char *)(v7)) + 32) = v9;
            }
            v6 = v6 + 64;
        } while (v3 != v6);
        a1->f0x4_32 = v1;
    }
    *(uint128_t *)&a1->f0x10_32 = 0;
    v10 = a2->f0x14_32;
    if (v10 == 0) {
        ((struct class_1465e5ab0 *)((struct class_1465e5ab0 *)((uint64_t)a1 + 32)))->ctor();
        return a1;
    }
    v11 = (void *)a2->f0x18_64;
    v12 = ((uint64_t)v10 << 4) + ((uint64_t)v10 << 5);
    v13 = sub_144d9c140(8, v12);
    a1->f0x18_64 = v13;
    if (v13 == 0) {
        __trap("bp");
    }
    v14 = ((char *)(v11)) + 40;
    a1->f0x10_32 = v10;
    v15 = 0;
    do {
        v16 = (void *)(v13 + v15);
        if (v16 != NULL) {
            *(ptr_u *)v16 = (void *)&g_1465e5a20;
            v17 = ((char *)(v14)) + v15;
            *(uint128_u *)(((char *)(v16)) + 8) = *(uint128_u *)(((char *)(v17)) - 32);
            *(uint32_u *)(((char *)(v16)) + 24) = *(uint32_u *)(((char *)(v17)) - 16);
            *(uint32_u *)(((char *)(v16)) + 32) = *(uint32_u *)(((char *)(v17)) - 8);
            *(ptr_u *)v16 = (void *)&g_1465e5ae0;
            *(uint64_u *)(((char *)(v16)) + 40) = *(uint64_u *)v17;
        }
        v15 = v15 + 48;
    } while (v12 != v15);
    a1->f0x14_32 = v10;
    ((struct class_1465e5ab0 *)((struct class_1465e5ab0 *)((uint64_t)a1 + 32)))->ctor();
    return a1;
}
