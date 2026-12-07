#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1425968d0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"

void sub_1425968d0(uint32_t a1)
{
    sub_1425968f0(sub_144d9eda0(), a1); return;
}

void sub_1425968f0(struct s_1425968f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v6, v11;
    bool v2;
    uint64_t v3, v8, v10, v12, v13;
    void *v4, *v5, *v7, *v9;
    uint128_t v14;
    uint8_t local_3c[12];

    sub_1400e8f70(local_3c, 7);
    v1 = a2 & 0xfffffff;
    v2 = v1 != 0xfffffff;
    v3 = ((uint64_t)a1->f0x14_32 << 4) + ((uint64_t)(v2 ? v1 - (uint32_t)(((uint64_t)v1 * 0x104949cd) >> 37) * 503 : 189) * 160 + (uint64_t)a1);
    v4 = *(ptr_u *)(v3 + 40);
    v5 = (void *)(v3 + 36);
    v6 = *(uint32_u *)v5;
    if (v6 == 0) {
        v7 = v4;
    } else {
        v8 = (uint64_t)v6 * 9 + (uint64_t)v6 * 18;
        v9 = v4 + v6 + v8;
        v7 = v4;
        v10 = v8 + v6;
        while ((v11 = *(uint32_u *)v7 & 0xfffffff, (uint8_t)(v11 == 0xfffffff ? (uint32_t)(v1 == 0xfffffff) : (uint32_t)((v1 == v11) & v2)) == 0)) {
            if (v10 == 28) {
                v7 = v9;
                break;
            }
            v7 = v7 + 28;
            v10 = v10 - 28;
        }
    }
    v12 = v6 - 1;
    v13 = (uint64_t)v4 + v12 + (v12 * 9 + v12 * 18);
    if (v13 != (uint64_t)v7) {
        v14 = *(uint128_u *)v13;
        *(uint128_u *)(v7 + 12) = *(uint128_u *)(v13 + 12);
        *(uint128_u *)v7 = v14;
        v12 = *(uint32_u *)v5 - 1;
    }
    *(uint32_u *)v5 = v12;
    sub_1400e8c30(local_3c);
    return;
}
