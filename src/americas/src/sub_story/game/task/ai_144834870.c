#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144834870.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1453b2460.h"
#include "americas/src/sub_story/game/peds/peds_1455d33e0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_144834870(struct s_144834870_0 *a1)
{
    uint128_t v1;
    uint64_t v2, v3, v4, v14, v17, v21, v23;
    void *v5, *v7, *v18, *v19;
    struct s_1455d33e0_0 *v6;
    int32_t v8, v9, v10, v11, v13, v16;
    int64_t v12, v20;
    bool v15;
    uint16_t v22;
    v256_t v24;
    struct s_144834870_33 *v25;
    uint32_t v26;
    uint8_t local_8ab8[80];
    uint128_t local_8a68;
    uint8_t local_8a58[512];
    uint8_t local_8858[2048];
    uint8_t local_8058[32768];

    __chkstk();
    v1 = a1->f0xe4_32;
    v2 = a1->f0xd0_64;
    v3 = a1->f0xc8_64;
    v4 = (int32_t)a1->f0x88_32;
    v5 = (void *)a1->f0x80_64;
    v6 = (struct s_1455d33e0_0 *)a1->f0x90_64;
    v7 = (void *)a1->f0xd8_64;
    v8 = a1->f0xe0_32;
    *(ptr_u *)&local_8ab8[56] = a1;
    *(uint64_u *)&local_8ab8[64] = v2;
    *(uint64_u *)&local_8ab8[72] = v3;
    memset(local_8a58, 0, 512);
    memset(local_8858, 0, 2048);
    local_8a68 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v9 = (uint32_t)sub_1455d33e0(v6, v5, local_8058, local_8a58, v4, &local_8a68, local_8858);
    sub_1453b2460(local_8858, local_8ab8 + ((int64_t)v9 << 2) + 608, (int64_t)v9);
    v10 = v9 / v8;
    v11 = v9 % v8;
    if (v8 >= 1) {
        v12 = 0;
        v13 = 0;
        do {
            v14 = v13;
            v15 = v12 < v11;
            v16 = v15 + (uint64_t)(uint32_t)v10;
            v17 = *(uint64_u *)&local_8ab8[64] + v14;
            v18 = (void *)((v14 << 6) + *(uint64_u *)&local_8ab8[72]);
            v19 = v7 + (v12 << 5);
            *(uint64_u *)v19 = v17;
            *(ptr_u *)(v19 + 8) = v18;
            *(uint32_u *)(v19 + 16) = v16 > 0 ? v16 : 0;
            if (v16 < 1) goto continue_144834a10;
            v20 = v12;
            v21 = 0;
            do {
                if (v20 >= v9) {
                    *(uint8_t *)(v17 + v21) = 0;
                    *(v256_u *)(v18 + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)v18 = v256(0, 0, 0, 0);
                } else {
                    v22 = *(uint16_u *)(local_8ab8 + (v20 << 2) + 608);
                    *(uint8_t *)(v17 + v21) = *(uint8_t *)(local_8ab8 + v22 + 96);
                    v23 = (uint64_t)local_8ab8 + ((uint32_t)v22 << 6);
                    v24 = *(v256_u *)(v23 + 2656);
                    *(v256_u *)(v18 + 32) = *(v256_u *)(v23 + 2688);
                    *(v256_u *)v18 = v24;
                }
                v21 = v21 + 1;
                v20 = v20 + v8;
                v18 = v18 + 64;
            } while ((uint32_t)v16 != v21);
        continue_144834a10:
            v12 = v12 + 1;
            v13 = v13 + v10 + (uint32_t)v15;
        } while (v12 != v8);
    }
    v25 = *(ptr_u *)(*(uint64_u *)&local_8ab8[56] + 120);
    v26 = atomic_add32((uint64_t)v25, 0xffffffff);
    if (v26 == 0x80000001) {
        SetEvent(v25->f0x8_64);
    }
    return 1;
}
