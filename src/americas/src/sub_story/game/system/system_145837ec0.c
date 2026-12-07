#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145837ec0.h"
#include "americas/src/sub_story/game/system/system_141af5440.h"

int32_t sub_145837ec0(struct s_145837ec0_0 *a1)
{
    uint8_t v1, v3;
    uint64_t v2, v5;
    uint32_t v4;
    uint8_t local_10[14];

    v1 = a1->f0x7_8;
    if (v1 > 55 || !(((uint64_t)0x80010000100000 >> ((uint64_t)v1 & 0x3f)) & 1)) {
        if (v1 == 118) {
            v2 = (uint32_t)((v1 == 118) | (v1 == 20)) + 1;
        } else {
            v2 = 1;
        }
    } else {
        v2 = (uint32_t)((v1 == 118) | (v1 == 20)) + 1;
    }
    v3 = a1->f0xa_8;
    v4 = a1->f0x6_8 != 3 ? (uint32_t)a1->f0x4_16 : 1;
    v5 = a1->f0x0_64;
    *(uint64_u *)&local_10[6] = a1->f0x6_64;
    *(uint64_u *)local_10 = v5;
    return sub_145837f40(local_10, v3, v4, v2);
}

int32_t sub_145837f40(struct s_145837f40_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1, v5;
    uint64_t v2, v3, v4, v7, v8;
    uint16_t v6;
    uint32_t v9, v10, v11;
    uint8_t local_70[14];
    uint8_t local_60[14];
    uint8_t local_50[14];

    v1 = a1->f0xa_8;
    v2 = a1->f0x0_64;
    *(uint64_u *)&local_50[6] = a1->f0x6_64;
    *(uint64_u *)local_50 = v2;
    v3 = sub_141af5440(local_50, v1, 0);
    v4 = a1->f0x0_64;
    v5 = a1->f0x6_8;
    v6 = a1->f0x4_16;
    *(uint64_u *)&local_60[6] = a1->f0x6_64;
    *(uint64_u *)local_60 = v4;
    v7 = sub_141af5440(local_60, v1, a4);
    v8 = a1->f0x6_64;
    v9 = (uint32_t)v7 * a3;
    v10 = (v5 != 3 ? (uint32_t)v6 : 1) * (uint32_t)v3;
    *(uint64_u *)local_70 = a1->f0x0_64;
    *(uint64_u *)&local_70[6] = v8;
    v11 = (uint32_t)sub_141af5440(local_70, a2, a4) + v9 + v10;
    return v11;
}
