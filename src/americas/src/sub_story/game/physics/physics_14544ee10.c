#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14544ee10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/stats/stats_14544efc0.h"

void sub_14544ee10(struct s_14544ee10_0 *a1)
{
    uint32_t v1, v10;
    uint64_t v2;
    v256_t v3, v4, v5, v6, v7, v8;
    struct s_14544ee10_33 *v9;
    uint128_t v11;
    struct s_14017dc60_0 *v12;
    uint8_t local_628[40];
    uint8_t local_600[1320];
    uint8_t local_d8[183];

    sub_14544efc0(local_628);
    if (*(uint8_t *)(*(uint64_u *)local_628 + 30) != 3) {
        memcpy(a1, local_628, 1552);
    } else {
        *(v256_u *)a1 = *(v256_u *)local_628;
        a1->f0x20_64 = 256;
        v1 = *(uint32_u *)&local_628[36];
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                a1->f0x20_32 = v1;
            }
            memcpy((void *)a1 + 40, local_600, v2);
            a1->f0x24_32 = v1;
        }
        v3 = *(v256_u *)&local_600[1024];
        v4 = *(v256_u *)&local_600[1056];
        v5 = *(v256_u *)&local_600[1088];
        *(v256_u *)((void *)a1 + 1141) = *(v256_u *)&local_600[1101];
        *(v256_u *)((void *)a1 + 1128) = v5;
        *(v256_u *)((void *)a1 + 1096) = v4;
        *(v256_u *)((void *)a1 + 1064) = v3;
        *(v256_u *)((void *)a1 + 1184) = *(v256_u *)&local_600[1144];
        a1->f0x4c0_64 = *(uint64_u *)&local_600[1176];
        v6 = *(v256_u *)&local_600[1224];
        v7 = *(v256_u *)&local_600[1256];
        v8 = *(v256_u *)&local_600[1288];
        *(v256_u *)((void *)a1 + 1232) = *(v256_u *)&local_600[1192];
        *(v256_u *)((void *)a1 + 1264) = v6;
        *(v256_u *)((void *)a1 + 1296) = v7;
        *(v256_u *)((void *)a1 + 1328) = v8;
        memcpy((void *)a1 + 1360, local_d8, 144);
        v9 = *(ptr_u *)&local_d8[144];
        a1->f0x5e0_64 = (uint64_t)v9;
        if (v9 != NULL) {
            v10 = atomic_add32((uint64_t)&v9->f0x3c_32, 1);
        }
        v11 = *(uint128_u *)&local_d8[152];
        *(uint128_u *)((void *)a1 + 1527) = *(uint128_u *)&local_d8[167];
        *(uint128_u *)((void *)a1 + 1512) = v11;
    }
    a1->f0x0_64 = (uint64_t)a1 + 1184;
    v12 = *(ptr_u *)&local_d8[144];
    if (v12 != NULL) {
        sub_14017dc60(v12, 1);
    }
    return;
}
