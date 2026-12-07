#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1400ea220.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"

struct s_1400ea220_0 *sub_1400ea220(struct s_1400ea220_0 *a1, struct s_1400ea220_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v5;
    uint32_t v3, v14;
    void *v4, *v9;
    v256_t v6, v7, v8, v10, v11, v12;
    struct s_1400ea220_33 *v13;
    uint128_t v15;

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
            v4 = (void *)a2 + 40;
            v5 = (uint64_t)v3 << 2;
            if (v3 >= 257) {
                a1->f0x20_32 = v3;
            }
            memcpy((void *)a1 + 40, v4, v5);
            a1->f0x24_32 = v3;
        }
        v6 = *(v256_u *)((void *)a2 + 1064);
        v7 = *(v256_u *)((void *)a2 + 1096);
        v8 = *(v256_u *)((void *)a2 + 1128);
        *(v256_u *)((void *)a1 + 1141) = *(v256_u *)((void *)a2 + 1141);
        *(v256_u *)((void *)a1 + 1128) = v8;
        *(v256_u *)((void *)a1 + 1096) = v7;
        *(v256_u *)((void *)a1 + 1064) = v6;
        v9 = (void *)a1 + 1184;
        *(v256_u *)v9 = *(v256_u *)((void *)a2 + 1184);
        a1->f0x4c0_64 = a2->f0x4c0_64;
        v10 = *(v256_u *)((void *)a2 + 1264);
        v11 = *(v256_u *)((void *)a2 + 1296);
        v12 = *(v256_u *)((void *)a2 + 1328);
        *(v256_u *)((void *)a1 + 1232) = *(v256_u *)((void *)a2 + 1232);
        *(v256_u *)((void *)a1 + 1264) = v10;
        *(v256_u *)((void *)a1 + 1296) = v11;
        *(v256_u *)((void *)a1 + 1328) = v12;
        memcpy((void *)a1 + 1360, (void *)a2 + 1360, 144);
        v13 = (struct s_1400ea220_33 *)a2->f0x5e0_64;
        a1->f0x5e0_64 = (uint64_t)v13;
        if (v13 != NULL) {
            v14 = atomic_add32((uint64_t)&v13->f0x3c_32, 1);
        }
        v15 = *(uint128_u *)((void *)a2 + 1512);
        *(uint128_u *)((void *)a1 + 1527) = *(uint128_u *)((void *)a2 + 1527);
        *(uint128_u *)((void *)a1 + 1512) = v15;
        a1->f0x0_64 = (uint64_t)v9;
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
    v9 = (void *)a1 + 1184;
    a1->f0x0_64 = (uint64_t)v9;
    return a1;
}
