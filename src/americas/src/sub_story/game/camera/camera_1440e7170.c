#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440e7170.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_14190a140.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"

int32_t sub_1440e7170(struct class_1465a60d0 *a1, void *a2, void *a3, struct s_1440e7170_3 *a4)
{
    uint128_t v1, v2, v9, v10, v11;
    float v3, v4, v5, v6, v7;
    uint32_t v8;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_58 = *(uint128_t *)a2;
    sub_144dc3790(&local_58, &local_48);
    v1 = v_fsub32x4(*(uint128_t *)a3, local_48);
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    v5 = a1->f0x2a8_f32;
    v6 = v5 + 0.2f;
    v7 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v3) & as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3));
    a1->f0x2a8_f32 = f32_min_x86(v5, v7);
    v8 = ((uint64_t)&local_48 & 0xffffffffffffff00) | (uint8_t)(v7 > v6);
    if (v7 > v6) {
        v9 = (uint32_t)as_u128(atan2f((uint128_t)a4->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), a4->f0x4_32));
        v10 = v_fsub32x4(*(uint128_t *)((void *)a1 + 496), *(uint128_u *)a3);
        v11 = sub_144f7b090(v10, v_shuffle32x4(v10, v10, 1, 1, 3, 3));
        local_68 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), 0xbec90fdb3ec90fdb);
        if ((uint8_t)sub_14190b540(&local_68, v11) != 0) {
            v8 = 0;
        }
    }
    return v8;
}
