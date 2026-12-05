#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400ea220.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140095710.h"

struct s_1400ea220_0 *sub_1400ea220(struct s_1400ea220_0 *a1, struct s_1400ea220_1 *a2)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;
    v256_t v4, v5, v6, v8, v9, v10;
    void *v7;
    struct s_1400ea220_33 *v11;
    uint128_t v12;

    v1 = *(uint8_t *)(a2->f0x0_64 + 30);
    if (v1 > 12) {
        return a1;
    }
    switch ((uint64_t)v1) {
    case 0: case 1: case 2:
        v2 = 1264;
        break;
    case 3:
        *(v256_u *)a1 = *(v256_u *)a2;
        a1->f0x20_64 = 256;
        v3 = a2->f0x24_32;
        if (v3 != 0) {
            if (v3 >= 257) {
                a1->f0x20_32 = v3;
            }
            memcpy((void *)a1 + 40, (void *)a2 + 40, (uint64_t)v3 << 2);
            a1->f0x24_32 = v3;
        }
        v4 = *(v256_u *)((void *)a2 + 1064);
        v5 = *(v256_u *)((void *)a2 + 1096);
        v6 = *(v256_u *)((void *)a2 + 1128);
        *(v256_u *)((void *)a1 + 1141) = *(v256_u *)((void *)a2 + 1141);
        *(v256_u *)((void *)a1 + 1128) = v6;
        *(v256_u *)((void *)a1 + 1096) = v5;
        *(v256_u *)((void *)a1 + 1064) = v4;
        v7 = (void *)a1 + 1184;
        *(v256_u *)v7 = *(v256_u *)((void *)a2 + 1184);
        a1->f0x4c0_64 = a2->f0x4c0_64;
        v8 = *(v256_u *)((void *)a2 + 1264);
        v9 = *(v256_u *)((void *)a2 + 1296);
        v10 = *(v256_u *)((void *)a2 + 1328);
        *(v256_u *)((void *)a1 + 1232) = *(v256_u *)((void *)a2 + 1232);
        *(v256_u *)((void *)a1 + 1264) = v8;
        *(v256_u *)((void *)a1 + 1296) = v9;
        *(v256_u *)((void *)a1 + 1328) = v10;
        memcpy((void *)a1 + 1360, (void *)a2 + 1360, 144);
        v11 = (struct s_1400ea220_33 *)a2->f0x5e0_64;
        a1->f0x5e0_64 = (uint64_t)v11;
        if (v11 != NULL) {
            v11->f0x3c_32 = v11->f0x3c_32 + 1;
        }
        v12 = *(uint128_u *)((void *)a2 + 1512);
        *(uint128_u *)((void *)a1 + 1527) = *(uint128_u *)((void *)a2 + 1527);
        *(uint128_u *)((void *)a1 + 1512) = v12;
        a1->f0x0_64 = (uint64_t)v7;
        return a1;
    case 4: case 8: case 9:
        v2 = 1280;
        break;
    case 5:
        v2 = 1424;
        break;
    case 6: case 7:
        v2 = 1296;
        break;
    case 10:
        v2 = 1376;
        break;
    case 11:
        v2 = 1456;
        break;
    case 12:
        v2 = 1312;
        break;
    default:
        __unreachable();
    }
    memcpy(a1, a2, v2);
    v7 = (void *)a1 + 1184;
    a1->f0x0_64 = (uint64_t)v7;
    return a1;
}
