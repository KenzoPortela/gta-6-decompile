#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1443633a0.h"
#include "americas/src/sub_story/game/physics/physics_1403e1570.h"
#include "americas/src/sub_story/game/physics/physics_144362d30.h"

void sub_1443633a0(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v6, v7;
    void *v4, *v8;
    uint32_t local_34;
    uint8_t local_30[17];

    local_34 = a3;
    sub_144362d30(a1 + 32, local_30, &local_34);
    v1 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v2 = v1 >> 4;
        v3 = v1 & 0xf;
        v4 = *(ptr_u *)local_30;
    } else {
        v4 = *(ptr_u *)local_30;
        v5 = v1 & 0xf;
        v2 = v1 >> 4;
        v6 = (v5 << 5) + (v2 * 528 + (uint64_t)v4);
        *(uint32_u *)(v6 + 16) = a3;
        *(uint32_u *)(v6 + 24) = 0;
        *(uint128_u *)(v6 + 32) = 0;
        v3 = v5;
    }
    v7 = (v3 << 5) + (v2 * 528 + (uint64_t)v4);
    *(uint64_u *)a2 = *(uint64_u *)(v7 + 24);
    v8 = a2 + 8;
    *(uint128_u *)v8 = 0;
    sub_1403e1ac0(v8, v7 + 32); return;
}
