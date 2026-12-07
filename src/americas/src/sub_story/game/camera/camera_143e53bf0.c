#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e53bf0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/audio/audio_141f8b6d0.h"
#include "americas/src/sub_story/game/audio/audio_14259bdb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"

void sub_143e53bf0(struct s_143e53bf0_0 *a1, uint32_t a2)
{
    uint16_t v1, v8;
    uint32_t v2, v3, v7, v9, v10;
    uint64_t v4, v5, v6, v11, v12, v13, v27, v29;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    void *v28;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[48];

    v1 = a1->f0x178_16;
    if (v1 != 0) {
        v2 = a2 & 0x3fffff;
        v3 = v2 != 0x3fffff ? v2 : 0xffffffff;
        v4 = (uint64_t)((uint32_t)v1 << 4) * 9;
        v5 = 0;
        do {
            v6 = a1->f0x170_64 + v5;
            *(v256_u *)local_a8 = *(v256_u *)(v6 + 16);
            v7 = (uint32_t)sub_1401df0b0(v6 + 128);
            sub_14259bdb0(local_a8, *(uint32_u *)v6, *(uint32_u *)(v6 + 48), *(uint32_u *)(v6 + 52), *(uint32_u *)(v6 + 56), *(uint32_u *)(v6 + 60), v6 + 64, v3, 0, 0, v7);
            v5 = v5 + 144;
        } while (v4 != v5);
    }
    v8 = a1->f0x188_16;
    if (v8 == 0) {
        return;
    }
    v9 = a2 & 0x3fffff;
    v10 = v9 != 0x3fffff ? v9 : 0xffffffff;
    v11 = (uint64_t)v8 * 112;
    v12 = 0;
    do {
        v13 = a1->f0x180_64 + v12;
        v14 = *(uint128_t *)(v13 + 96);
        v15 = *(uint32_u *)(v13 + 108);
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v17 = *(uint128_t *)(v13 + 16);
        v18 = v_fadd32x4(v14, v14);
        v19 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
        v20 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
        v21 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
        v22 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
        v23 = v_fmuladd32x4(v20, v18, v_fmul32x4(v21, v16));
        v24 = v_fmuladd32x4(v_fneg32x4(v16), v22, v_fmul32x4(v19, v18));
        v25 = v_fmuladd32x4(v_fneg32x4(v22), v20, v_fneg32x4(v_fmuladd32x4(v19, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_a8 = v_shuffle32x4(v24, v_shuffle32x4(v25, v23, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_a8[16] = v_shuffle32x4(v23, v_shuffle32x4(v24, v25, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_a8[32] = v_shuffle32x4(v25, v_shuffle32x4(v23, v24, 0, 5, 2, 3), 4, 5, 2, 3);
        v26 = *(uint128_t *)(v13 + 48);
        v27 = sub_1401df0b0(v13 + 84);
        local_b8 = v26;
        local_c8 = v17;
        v28 = (void *)sub_142663200(*(uint32_u *)(v13 + 64), &local_c8, local_a8, &local_b8);
        v29 = sub_141f8b6d0(v28, *(uint32_u *)v13, *(uint32_u *)(v13 + 68), *(uint32_u *)(v13 + 72), *(uint32_u *)(v13 + 76), *(uint32_u *)(v13 + 80), v10, 0, (uint32_t)v27);
        if (v28 != NULL && v29 == 0) {
            VCALL(v28, 0)(v28, 1);
        }
        v12 = v12 + 112;
    } while (v11 != v12);
    return;
}
