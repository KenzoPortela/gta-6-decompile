#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cdb30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/physics/UNNAMED.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef42f0.h"
#include "americas/src/sub_story/game/system/system_14428ba90.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/task/ai_1453da9b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1401cdb30(struct s_1401cdb30_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    struct s_1401cdb30_33 *v1, *v26, *v32;
    uint32_t v2, v11, v19, v25;
    v256_t v3, v12, v13, v14, v15, v16;
    int32_t v4, v20, v27;
    void *v5, *v21, *v24, *v28;
    uint64_t v6, v7, v8, v9, v10, v17, v22, v23, v29, v30, v31;
    struct s_145088850_2 *v18;
    uint8_t local_354[28];
    uint8_t local_338[64];
    uint8_t local_2f8[96];
    uint8_t local_298[503];

    v1 = (struct s_1401cdb30_33 *)a1->f0x128_64;
    *(uint64_u *)&local_354[4] = a2;
    *(uint64_u *)&local_354[20] = a4;
    *(ptr_u *)&local_354[12] = a3;
    v2 = v1->f0x340_32;
    if (*(int32_u *)&g_149a9d630 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149a9d630);
        if (*(uint32_u *)&g_149a9d630 == -1) {
            v3 = *(v256_u *)&g_1465c3640;
            *(uint64_u *)&g_149a9d608 = 0x200000002;
            *(v256_u *)g_149a9d610 = v3;
            atexit(sub_1442a5930);
            sub_1455db934(&g_149a9d630);
        }
    }
    sub_140869730(a1->f0x128_64, 2.0f);
    v4 = a1->f0x8c_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x90_64;
        v6 = ((int64_t)v4 << 6) + ((int64_t)v4 << 8);
        v7 = 0;
        do {
            v8 = (uint64_t)v5 + v7 + 308;
            *(uint8_t *)v8 = *(uint8_t *)v8 & 0xdf;
            v7 = v7 + 320;
        } while (v6 != v7);
    }
    if (*(uint32_u *)&g_149a9d60c != 0) {
        v9 = 0;
        do {
            v10 = v9 << 4;
            memcpy(local_298, *(uint64_u *)&local_354[20], 512);
            *(uint64_u *)local_338 = 0x3f800000;
            *(uint64_u *)&local_338[8] = 0;
            *(uint64_u *)&local_338[16] = 0x3f80000000000000;
            *(uint64_u *)&local_338[24] = 0;
            *(uint64_u *)&local_338[32] = 0;
            *(uint64_u *)&local_338[40] = 0x3f800000;
            *(uint128_t *)&local_338[48] = 0;
            v11 = *(uint32_u *)(g_149a9d618 + v10);
            *(uint32_u *)&local_298[24] = *(uint32_u *)(g_149a9d614 + v10);
            *(uint32_u *)&local_298[32] = v11;
            sub_1453da9b0(local_2f8, local_338);
            v12 = *(v256_u *)local_2f8;
            v13 = *(v256_u *)&local_2f8[32];
            v14 = *(v256_u *)&local_2f8[64];
            *(uint64_u *)local_338 = 0x3f800000;
            *(uint64_u *)&local_338[8] = 0;
            *(uint64_u *)&local_338[16] = 0x3f80000000000000;
            *(uint64_u *)&local_338[24] = 0;
            *(uint64_u *)&local_338[32] = 0;
            *(uint64_u *)&local_338[40] = 0x3f800000;
            *(uint128_t *)&local_338[48] = 0;
            *(v256_u *)&local_298[128] = v12;
            *(v256_u *)&local_298[160] = v13;
            *(v256_u *)&local_298[192] = v14;
            sub_1453da9b0(local_2f8, local_338);
            v15 = *(v256_u *)local_2f8;
            v16 = *(v256_u *)&local_2f8[64];
            v17 = *(uint64_u *)&local_354[4];
            v18 = *(ptr_u *)&local_354[12];
            *(v256_u *)&local_298[256] = *(v256_u *)&local_2f8[32];
            v19 = *(uint32_u *)(g_149a9d610 + v10);
            *(v256_u *)&local_298[224] = v15;
            *(v256_u *)&local_298[288] = v16;
            *(v256_u *)&local_298[432] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_298[500] = 257;
            *(uint8_t *)&local_298[502] = v9 == 0;
            *(uint32_u *)&local_298[496] = v19;
            sub_145088850(a1, v17, v18, local_298);
            if (*(uint8_t *)(g_149a9d61c + v10) != 1) goto continue_b12;
            v20 = a1->f0x8c_32;
            if (v20 == 0) goto continue_b12;
            v21 = (void *)a1->f0x90_64;
            v22 = ((int64_t)v20 << 6) + ((int64_t)v20 << 8);
            v23 = 0;
            do {
                v24 = v21 + v23;
                v25 = *(uint32_u *)(v24 + 184);
                if ((uint8_t)sub_14508bf20(*(uint64_u *)(*(uint64_u *)(v24 + 176) + 760), v25) != 0) {
                    v26 = (struct s_1401cdb30_33 *)a1->f0x128_64;
                    sub_140019da0(v25, local_354);
                    sub_140ef42f0(v26, *(uint32_u *)local_354, 0x7fffffff);
                }
                v23 = v23 + 320;
            } while (v22 != v23);
        continue_b12:
            v9 = v9 + 1;
        } while (v9 < *(uint32_u *)&g_149a9d60c);
    }
    sub_140869730(a1->f0x128_64, v2);
    v27 = a1->f0x8c_32;
    if (v27 != 0) {
        v28 = (void *)a1->f0x90_64;
        v29 = ((int64_t)v27 << 6) + ((int64_t)v27 << 8);
        v30 = 0;
        do {
            v31 = (uint64_t)v28 + v30 + 308;
            *(uint8_t *)v31 = *(uint8_t *)v31 | 0x28;
            v30 = v30 + 320;
        } while (v29 != v30);
    }
    v32 = (struct s_1401cdb30_33 *)a1->f0x128_64;
    *(uint64_u *)local_298 = 0x3f800000;
    *(uint64_u *)&local_298[8] = 0;
    *(uint64_u *)&local_298[16] = 0x3f80000000000000;
    *(uint64_u *)&local_298[24] = 0;
    *(uint64_u *)&local_298[32] = 0;
    *(uint64_u *)&local_298[40] = 0x3f800000;
    *(uint128_t *)&local_298[48] = 0;
    sub_1408698d0(v32, local_298);
    return;
}
