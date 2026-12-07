#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14142e6f0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_1405e53a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14142ea80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_145326a80.h"

int32_t sub_14142e6f0(struct s_14142e6f0_0 *a1, struct s_14142e6f0_1 *a2)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10;
    uint32_t v4, v11, v12, v14, v15, v16, v22, v23, v29, v31, v39, v40;
    uint16_t v13;
    uint64_t v17, v30;
    float v18, v20, v21, v25, v26, v27, v33, v35, v36, v37, v42, v43;
    void *v19, *v24, *v34, *v41;
    bool v28, v38;
    struct s_14142e6f0_33 *v32;
    uint32_t local_c4;
    uint64_t local_c0;
    uint8_t local_b8[12];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x1dcc_32;
    v2 = v_fsub32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 7808));
    v3 = sub_14142ea80();
    v4 = a1->f0x217c_32;
    v5 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)v3));
    v6 = v_ftosi_rtz32x4(v_fmul32x4(v_fadd32x4((uint128_t)a2->f0x0_64, v2), v_shuffle32x4(v5, v5, 0, 0, 0, 0)));
    v7 = v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0);
    v8 = v_umin32x4(v7, v6);
    v9 = v_eq32x4(v8, v8);
    v10 = v_sext32to64x2((uint64_t)v_eq32x4(v7, v8) ^ (uint64_t)v9);
    if ((~v10 & v9 & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        v11 = 0xffffffff;
    } else {
        v12 = a1->f0x2180_32;
        v13 = a1->f0x2170_16;
        local_c4 = v13;
        v14 = v12 * (uint32_t)(v6 >> 32) + (uint32_t)v6;
        if (v14 >= v13) {
            v15 = v12;
            v16 = v4;
            v17 = v14;
            v11 = 0xffffffff;
            v18 = 0.0f;
        } else {
            v19 = (void *)(a1->f0x2168_64 + (uint64_t)v14 * 240);
            local_78 = *(uint128_t *)(v19 + 112);
            if ((uint8_t)sub_145326a80(&local_78) == 0) {
                return v14;
            }
            v20 = a2->f0x8_f32;
            sub_144fa06a0(VCALL(v19, 5)(v19, v13, v9), local_b8);
            v21 = v20 - *(float_u *)&local_b8[8];
            v22 = a1->f0x2180_32;
            v10 = (uint128_t)as_u32(v21) ^ u128(0x8000000080000000, 0x8000000080000000);
            v15 = v22;
            v16 = a1->f0x217c_32;
            v17 = v22 * (uint32_t)(v6 >> 32) + (uint32_t)v6;
            v11 = v14;
            v18 = f32_max_x86(as_f32((uint32_t)v10), v21);
        }
        local_c0 = (uint64_t)a2;
        v23 = v15 * v16 + (uint32_t)v17;
        if (v23 < local_c4) {
            v24 = (void *)(a1->f0x2168_64 + (uint64_t)v23 * 240);
            local_88 = *(uint128_t *)(v24 + 112);
            if ((uint8_t)sub_145326a80(&local_88) == 0) {
                if (v11 != -1) {
                    return v11;
                }
                return v17;
            }
            v25 = *(float_u *)(local_c0 + 8);
            sub_144fa06a0(VCALL(v24, 5)(v24, v10), local_b8);
            v26 = v25 - *(float_u *)&local_b8[8];
            v10 = (uint128_t)as_u32(v26) ^ u128(0x8000000080000000, 0x8000000080000000);
            v27 = f32_max_x86(as_f32((uint32_t)v10), v26);
            v28 = ((v11 == -1) | (v18 > v27)) != 0;
            if (v28) {
                v18 = v27;
            }
            v29 = a1->f0x2180_32;
            v15 = v29;
            v16 = a1->f0x217c_32;
            v17 = v29 * (uint32_t)(v6 >> 32) + (uint32_t)v6;
            v11 = v28 ? v23 : v11;
        }
        v30 = v15 * v16;
        v31 = v17 + (v30 << 1);
        if (v31 >= local_c4) {
            v32 = (struct s_14142e6f0_33 *)local_c0;
            v33 = v18;
        } else {
            v34 = (void *)(a1->f0x2168_64 + (uint64_t)v31 * 240);
            local_98 = *(uint128_t *)(v34 + 112);
            if ((uint8_t)sub_145326a80(&local_98) == 0) {
                if (v11 != -1) {
                    return v11;
                }
                return v17;
            }
            v32 = (struct s_14142e6f0_33 *)local_c0;
            v35 = v32->f0x8_f32;
            sub_144fa06a0(VCALL(v34, 5)(v34, v30), local_b8);
            v36 = v35 - *(float_u *)&local_b8[8];
            v10 = (uint128_t)as_u32(v36) ^ u128(0x8000000080000000, 0x8000000080000000);
            v37 = f32_max_x86(as_f32((uint32_t)v10), v36);
            v38 = ((v11 == -1) | (v18 > v37)) != 0;
            if (v38) {
                v18 = v37;
            }
            v39 = a1->f0x2180_32;
            v16 = a1->f0x217c_32;
            v15 = v39;
            v17 = (uint32_t)(v6 >> 32) * v39 + (uint32_t)v6;
            v11 = v38 ? v31 : v11;
            v33 = v18;
        }
        v40 = v16 * v15 * 3 + (uint32_t)v17;
        if (v40 < local_c4) {
            v41 = (void *)(a1->f0x2168_64 + (uint64_t)v40 * 240);
            local_a8 = *(uint128_t *)(v41 + 112);
            if ((uint8_t)sub_145326a80(&local_a8) == 0) {
                if (v11 == -1) {
                    v11 = v17;
                }
            } else {
                v42 = v32->f0x8_f32;
                sub_144fa06a0(VCALL(v41, 5)(v41, v10), local_b8);
                v43 = v42 - *(float_u *)&local_b8[8];
                v11 = v33 > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v43) ^ u128(0x8000000080000000, 0x8000000080000000))), v43) ? v40 : (v11 == -1 ? v40 : v11);
            }
        }
    }
    return v11;
}
