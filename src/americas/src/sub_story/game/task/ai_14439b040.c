#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14439b040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/control/control_14044d9e0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"

int32_t sub_14439b040(void *a1)
{
    uint32_t v1, v24, v25;
    uint64_t v2, v10, v26, v29;
    v256_t v3, v4, v5, v6, v7, v8;
    uint16_t v9;
    struct s_14439b040_33 *v11, *v13;
    void *v12, *v23, *v28;
    struct s_14439b040_34 *v14;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22;
    struct s_14439b040_37 *v27;
    uint128_t local_df8;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1451ae520(local_db8);
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8c8, local_db8, 1264);
    } else {
        v1 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8c8[32] = v1;
            }
            memcpy(local_8a0, local_d90, v2);
            *(uint32_u *)&local_8c8[36] = v1;
        }
        v3 = *(v256_u *)&local_d90[1024];
        v4 = *(v256_u *)&local_d90[1101];
        v5 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
        v6 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_8a0[1101] = v4;
        *(v256_u *)&local_8a0[1088] = v5;
        *(v256_u *)&local_8a0[1024] = v3;
        v7 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_428 = v6;
        v8 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_428[32] = v7;
        *(v256_u *)&local_428[48] = v8;
    }
    *(uint64_u *)&local_db8[16] = 0;
    *(ptr_u *)local_8c8 = local_428;
    *(uint128_t *)local_db8 = 0;
    *(uint64_u *)&local_db8[24] = 0x1ffffffff;
    *(uint32_u *)&local_db8[32] = 0;
    *(uint8_t *)&local_db8[36] = 0;
    *(ptr_u *)&local_428[376] = local_db8;
    sub_144ec6720();
    v9 = *(uint16_u *)&local_db8[28];
    v10 = (uint32_t)v9 << 6;
    v11 = (struct s_14439b040_33 *)sub_144f97130(v10);
    if (v9 != 0 && v11 != NULL) {
        v12 = (void *)v11 + v10;
        v13 = v11;
        do {
            *(v256_u *)((void *)v13 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v13 = v256(0, 0, 0, 0);
            v13->f0x20_64 = 0xffffffff00000000;
            v13->f0x28_16 = 0xffff;
            v13 = (void *)v13 + 64;
        } while (v13 != v12);
    }
    *(ptr_u *)local_db8 = v11;
    sub_144ec6670();
    *(uint8_t *)&local_db8[36] = 1;
    sub_144f65500(*(uint64_u *)local_8c8, *(uint64_u *)local_db8, *(uint16_u *)&local_db8[28], 0);
    v14 = *(ptr_u *)local_8c8;
    v14->f0x10_64 = (uint64_t)local_db8;
    *(uint64_u *)&local_8a0[1096] = 0x2007fb3fc4;
    *(uint32_u *)&local_298[568] = 2;
    v14->f0x1f_8 = v14->f0x1f_8 & 0xfc;
    v14->f0x8_64 = sub_1452b3730(2);
    v15 = *(uint128_t *)&g_14a02cf70;
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v17 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15);
    v18 = v_fsub32x4(v17, *(uint128_u *)a1);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = (uint128_t)as_u32(as_f32(rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))))) + 5.0f);
    v22 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)&g_14a02cf50, v17);
    v23 = (void *)sub_144febb80(local_8c8);
    local_de8 = v22;
    local_dd8 = v17;
    sub_1451ae4b0(v23, &local_dd8, &local_de8);
    sub_1400d0610(local_8c8, 0);
    if (*(uint16_u *)&local_db8[30] == 0) {
        v24 = 0;
    } else {
        v25 = *(uint32_u *)(*(uint64_u *)local_db8 + 32);
        v26 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v25 << 4);
        if (*(uint16_u *)(v26 + 8) != (uint16_t)(v25 >> 16)) {
            v24 = 1;
        } else {
            v27 = *(ptr_u *)v26;
            if (v27 == NULL) {
                v24 = 1;
            } else if ((v27->f0x154_8 & 1) == 0) {
                v24 = 1;
            } else {
                v28 = (void *)v27->f0x48_64;
                if (v28 == NULL) {
                    v24 = 1;
                } else {
                    local_df8 = *(uint128_t *)(v28 + 112);
                    sub_144dc3790(&local_df8, &local_dc8);
                    v24 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)a1, local_dc8)) & 7) == 0;
                }
            }
        }
    }
    sub_144e510e0(local_db8);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v29 = *(uint64_u *)&local_428[392];
    if ((uint64_t)local_298 != v29 && v29 != 0) {
        sub_144d9c130(v29);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(local_8c8);
    return v24;
}
