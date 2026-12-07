#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140fcc2b0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/system/system_14034b360.h"
#include "americas/src/sub_story/game/audio/audio_1407f9430.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/task/ai_1453b8750.h"

int32_t class_146324a90::vf15(struct s_1400044d0_16 *a2, struct s_1400044d0_16 *a3, uint64_t a4)
{
    float v1;

    v1 = this->f0x28_f32;
    return sub_140fcc2e0(this, a2, a3, v1 + this->f0x2c_f32, v1, a4);
}

int32_t sub_140fcc2e0(struct s_140fcc2e0_0 *a1, struct s_140fcc2e0_1 *a2, struct s_140fcc2e0_2 *a3, uint128_t a4, uint32_t a5, uint64_t a6)
{
    struct s_140fcc2e0_0 *rsi;
    float v1, v2, v4, v8, v9, v10, v12, v13, v14, v15, v16, v32, v36, v39;
    uint64_t v3, v26, v28, v29, v35, v38, v40;
    bool v5, v6, v11;
    uint8_t v7;
    uint128_t v17, v19, v20, v21, v27, v37;
    void *v18, *v23, *v25, *v31, *v34;
    uint16_t v22, v30;
    uint32_t v24, v33;
    uint32_t local_114;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_fc[4];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a2->f0x8_f32;
    v2 = a3->f0x8_f32;
    if (v1 > as_f32((uint32_t)a4) && v2 > as_f32((uint32_t)a4)) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = as_f32(a5);
    v5 = !(v4 > v1);
    if (!v5 && v4 > v2) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v6 = !(v4 > v2);
    v7 = v5 & v6 & ~(uint8_t)((uint32_t)v_fcmp_olt32x4(a4, (uint128_t)as_u32(v1)) | (uint32_t)v_fcmp_olt32x4(a4, (uint128_t)as_u32(v2)));
    if (v7 != 0) {
        v8 = 0.0f;
        v9 = 1.0f;
    } else {
        v10 = v2 - v1;
        v11 = f32_unordered(v10, 0.0f);
        if (f32_lessgreater(v10, 0.0f) || v11) {
            v12 = 1.0f / v10;
            if (v1 > as_f32((uint32_t)a4)) {
                v13 = as_f32((uint32_t)a4) - v1;
                v8 = v12 * v13;
            } else if (v5) {
                v8 = 0.0f;
            } else {
                v14 = v4 - v1;
                v8 = v12 * v14;
            }
            if (v2 > as_f32((uint32_t)a4)) {
                v15 = as_f32((uint32_t)a4) - v1;
                v9 = v12 * v15;
            } else if (v6) {
                v9 = 1.0f;
            } else {
                v16 = v4 - v1;
                v9 = v12 * v16;
            }
        } else {
            v8 = 0.0f;
            v9 = 1.0f;
        }
    }
    v17 = *(uint128_t *)a2;
    v18 = (void *)a6;
    v19 = v_fsub32x4(*(uint128_t *)a3, v17);
    v20 = v_fmuladd32x4(v19, v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0), v17);
    local_b8 = v20;
    if (v7 == 0) {
        if ((uint8_t)sub_144ea88f0(a1, ((struct s_140025f40_2 *)(&local_b8))) != 0) {
            v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            if (v18 == NULL) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            *(float_u *)v18 = v8;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        rsi = a1;
    }
    v21 = v_fmuladd32x4(v19, v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), v17);
    if (v18 == NULL) {
        v22 = a1->f0x10_16;
        if (v22 == 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v23 = (void *)a1->f0x8_64;
        v24 = (uint64_t)v22 + 0xffffffff;
        v25 = v23;
        v26 = 0;
        v3 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
        do {
            v27 = *(uint128_t *)v25;
            v28 = *(uint64_u *)(((char *)(v23)) + ((uint64_t)v24 << 4));
            local_110 = v20;
            local_108 = v28;
            local_e8 = v21;
            local_f8 = v27;
            if ((uint8_t)sub_1453b8750(&local_114, local_fc, ((struct s_140089a50_32 *)(&local_110)), &local_e8, ((uint64_t)(&local_108)), ((uint64_t)(&local_f8)), 0) != 0) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v29 = v26 + 1;
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v29 < v22);
            v24 = v26;
            v25 = ((char *)(v25)) + 16;
            v26 = v29;
        } while (v22 != v26);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    *(uint32_u *)v18 = 0x3f800000;
    v30 = a1->f0x10_16;
    if (v30 == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v31 = (void *)a1->f0x8_64;
    v32 = v9 - v8;
    v33 = (uint64_t)v30 + 0xffffffff;
    v34 = v31;
    v35 = 0;
    v3 = 0;
    v36 = 1.0f;
    for (;;) {
        v37 = *(uint128_t *)v34;
        v38 = *(uint64_u *)(((char *)(v31)) + ((uint64_t)v33 << 4));
        local_110 = v20;
        local_108 = v38;
        local_c8 = v21;
        local_d8 = v37;
        if ((uint8_t)sub_1453b8750(&local_114, local_fc, ((struct s_140089a50_32 *)(&local_110)), &local_c8, ((uint64_t)(&local_108)), ((uint64_t)(&local_d8)), 0) != 0) {
            v39 = f32_min_x86(v36, f32_fma(as_f32(local_114), v32, v8));
            *(float_u *)a6 = v39;
            v3 = (v3 & 0xffffffffffffff00) | 1;
            v36 = v39;
        }
        v40 = v35 + 1;
        if (v30 == v40) {
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v33 = v35;
        v34 = ((char *)(v34)) + 16;
        v35 = v40;
    }
}
