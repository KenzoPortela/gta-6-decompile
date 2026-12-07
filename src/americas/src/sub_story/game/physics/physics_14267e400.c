#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14267e400.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/physics/physics_14267e020.h"

void sub_14267e400(struct s_14267e400_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint16_t v1, v6;
    uint128_t v2, v4, v9, v10, v11;
    void *v3;
    bool v5;
    uint32_t v7;
    float v8, v12, v13;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint128_t *)a4;
    v3 = (void *)a6;
    v4 = *(uint128_t *)a5;
    v5 = v3 == NULL;
    if (v5) {
        v6 = v1;
    } else {
        *(uint128_t *)v3 = *(uint128_t *)a1->f0x0_64;
        v6 = a1->f0x8_16;
    }
    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    if (v6 == 1) {
        return;
    }
    local_38 = v_fsub32x4(v2, v4);
    v7 = (uint32_t)sub_14267e020(a1->f0x0_64, a1->f0x8_16, &local_38, &local_48, local_28, &local_58, 0xffffffff);
    *(uint32_u *)a2 = v7;
    if (v7 == -1) {
        return;
    }
    if (v5) {
        v8 = 0.0f;
    } else {
        *(uint128_t *)v3 = local_58;
        v8 = *(float_u *)a3;
    }
    v9 = v_fsub32x4(local_58, local_48);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    v13 = as_f32(rsqrtss(as_u32(v12)));
    *(float_u *)a3 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32))) + v8;
    return;
}
