#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1421356c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"

uint64_t sub_1421356c0(void *a1, void *a2, void *a3)
{
    struct s_1421356c0_32 *v1;
    struct s_1421356c0_33 *v2;
    struct s_1421356c0_34 *v3;
    void *v4, *v23;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v20, v21, v22, v25, v26, v27;
    uint32_t v12;
    uint64_t v13, v24, v29;
    v256_t v14, v15, v16, v17, v18, v19;
    uint8_t v28;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    *(uint8_t *)a3 = 0;
    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_1421356c0_32 *)VCALL(a2, 4)(a2);
    if (v1 == NULL) {
        v1 = (struct s_1421356c0_32 *)VCALL(a2, 5)(a2);
        if (v1 == NULL) {
            return 0;
        }
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (struct s_1421356c0_33 *)sub_144e29d40(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14a02cf00;
    if (v3 != NULL) {
        v4 = (void *)v3->f0x7b0_64;
        if (v4 != NULL) {
            v5 = *(uint128_t *)(v4 + 64);
            v6 = *(uint128_t *)((void *)v2 + 64);
            v7 = v_fsub32x4(v6, v5);
            v8 = v_fadd32x4(v6, v5);
            v9 = v_fmul32x4(v8, v8);
            v10 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), v_shuffle32x4(v9, v9, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return (uint64_t)v1;
            }
        }
    }
    if ((v2->f0x68_8 & 1) != 0) {
        return 0;
    }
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
        v12 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v12 != 0) {
            v13 = (uint64_t)v12 << 2;
            if (v12 >= 257) {
                *(uint32_u *)&local_8c8[32] = v12;
            }
            memcpy(local_8a0, local_d90, v13);
            *(uint32_u *)&local_8c8[36] = v12;
        }
        v14 = *(v256_u *)&local_d90[1024];
        v15 = *(v256_u *)&local_d90[1101];
        v16 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
        v17 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_8a0[1101] = v15;
        *(v256_u *)&local_8a0[1088] = v16;
        *(v256_u *)&local_8a0[1024] = v14;
        v18 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_428 = v17;
        v19 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_428[32] = v18;
        *(v256_u *)&local_428[48] = v19;
    }
    *(ptr_u *)local_8c8 = local_428;
    *(uint64_u *)&local_8a0[1096] = 4;
    *(uint64_u *)&local_8a0[1104] = 0x400000;
    sub_144f64030(local_8c8, v1, 224);
    v20 = *(uint128_t *)(a1 + 48);
    v21 = *(uint128_t *)((void *)v2 + 48);
    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v23 = (void *)sub_144febb80(local_8c8);
    local_dd8 = v21;
    local_dc8 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v20);
    sub_1451ae4b0(v23, &local_dc8, &local_dd8);
    v24 = sub_144febb80(local_8c8);
    v25 = v_fsub32x4(*(uint128_t *)(v24 + 48), *(uint128_u *)(v24 + 64));
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    if (!(40000.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))))) {
        v1 = NULL;
    } else {
        v28 = (uint8_t)sub_1400d0610(local_8c8, 0);
        *(uint8_t *)a3 = v28;
        v1 = v28 != 0 ? NULL : v1;
    }
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v29 = *(uint64_u *)&local_428[392];
    if ((uint64_t)local_298 != v29 && v29 != 0) {
        sub_144d9c130(v29);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(local_8c8);
    return (uint64_t)v1;
}
