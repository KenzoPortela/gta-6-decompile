#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141434390.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/task/ai_140fe71a0.h"
#include "americas/src/sub_story/game/audio/audio_1413ad420.h"

void sub_141434390(struct s_141434390_0 *a1, uint64_t a2)
{
    int32_t v1, v4;
    struct s_140fe71a0_0 *v2;
    int64_t v3;
    uint64_t v5, v7;
    void *v6, *v8, *v9, *v15, *v21, *v22, *v23, *v24, *v27;
    uint128_t v10, v11, v12, v14, v16, v17, v18, v20, v26;
    float v13, v19;
    uint8_t v25;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0x34_32;
    local_d0 = a2;
    if (v1 < 1) {
        return;
    }
    v2 = (struct s_140fe71a0_0 *)local_d0;
    v3 = 0;
    v4 = v1;
    do {
        v5 = a1->f0x38_64 + (v3 << 2);
        v6 = (void *)(v5 + 1);
        if ((*(uint8_t *)v6 & 9) != 1) goto continue_b3;
        v7 = a1->f0x48_64 + (uint64_t)*(uint8_t *)v5 * 608;
        v8 = (void *)(v7 + 2);
        if (*(uint16_u *)v8 == 0) goto continue_b3;
        v9 = (void *)(v7 + 480);
        v10 = *(uint128_t *)v9;
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        if (v13 > 1.0f) {
            v14 = (uint128_t)as_u32(f32_sqrt(1.0f / v13));
            v10 = v_fmul32x4(v10, v_shuffle32x4(v14, v14, 0, 0, 0, 0));
            *(uint128_t *)v9 = v10;
        }
        v15 = (void *)(v7 + 496);
        v16 = *(uint128_t *)v15;
        local_d8 = (uint64_t)v9;
        local_e0 = (uint64_t)v15;
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
        if (v19 > 1.0f) {
            v20 = (uint128_t)as_u32(f32_sqrt(1.0f / v19));
            v16 = v_fmul32x4(v16, v_shuffle32x4(v20, v20, 0, 0, 0, 0));
            *(uint128_t *)v15 = v16;
        }
        v21 = (void *)(v7 + 336);
        *(uint128_t *)v21 = v_fadd32x4(v10, *(uint128_u *)v21);
        v22 = (void *)(v7 + 352);
        *(uint128_t *)v22 = v_fadd32x4(v16, *(uint128_u *)v22);
        v23 = (void *)(v7 + 176);
        *(uint128_t *)v23 = v_fadd32x4(v10, *(uint128_u *)v23);
        v24 = (void *)(v7 + 192);
        *(uint128_t *)v24 = v_fadd32x4(v16, *(uint128_u *)v24);
        if ((~*(uint8_t *)v6 & 5) != 0) {
            v25 = *(uint8_t *)(v5 + 2);
            sub_140fe71a0(v2, v25, &local_98, &local_a8);
            v26 = v_fadd32x4(v10, local_98);
            local_b8 = v_fadd32x4(v16, local_a8);
            local_c8 = v26;
            sub_1414345c0(v2, v25, &local_c8, &local_b8);
        }
        v27 = (void *)local_e0;
        *(uint128_t *)v15 = 0;
        *(uint128_t *)local_d8 = *(uint128_t *)v27;
        *(uint16_u *)v8 = 0;
        v4 = a1->f0x34_32;
    continue_b3:
        v3 = v3 + 1;
    } while (v3 < v4);
    return;
}

void sub_1414345c0(struct s_1414345c0_0 *a1, uint8_t a2, void *a3, void *a4)
{
    uint128_t local_28;
    uint128_t local_18;

    if ((a1->f0x26e_8 & 2) != 0) {
        local_18 = *(uint128_t *)a4;
        local_28 = *(uint128_t *)a3;
        sub_1413ad420(a1, a2, &local_28, &local_18);
    } else {
        *(uint128_t *)((void *)a1 + 240) = *(uint128_t *)a3;
        *(uint128_t *)((void *)a1 + 256) = *(uint128_t *)a4;
    }
    return;
}
