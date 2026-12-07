#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c46e90.h"
#include "americas/src/sub_story/game/audio/audio_1405b6780.h"
#include "americas/src/sub_story/game/audio/audio_14129d560.h"

void *sub_145c46e90(struct s_145c46eb0_0 *a1, struct s_145c46eb0_1 *a2)
{
    uint8_t local_4[4];

    return (void *)sub_145c46eb0(a1, a2, local_4);
}

uint64_t sub_145c46eb0(struct s_145c46eb0_0 *a1, struct s_145c46eb0_1 *a2, void *a3)
{
    uint32_t v1, v2, v13, v14, v25, v26, v27, v28, v35, v40, v42, v43, v46, v47;
    uint64_t v3, v20, v34, v37, v38;
    int32_t v4, v7, v9, v10, v12, v19, v21, v22, v23, v24, v30, v36, v41, v44, v45;
    uint8_t v5, v16;
    void *v6, *v8, *v18, *v31;
    int64_t v11, v39;
    struct s_145c46eb0_32 *v15;
    float v17, v29;
    uint128_t v32, v33;

    *(uint32_u *)a3 = 0xffffffff;
    v1 = a1->f0x114_32;
    if (__builtin_expect(!!(v1 < 1), 1)) {
        v2 = v1;
        v3 = 0xffffffff;
    } else {
        v4 = a2->f0x0_32;
        v5 = a2->f0x10_8;
        v6 = (void *)(a1->f0x130_64 + 16);
        v7 = f32_to_i64_trunc(f32_round_floor((float)(int64_t)(uint64_t)a2->f0x8_32 / (float)(int64_t)(uint64_t)a2->f0xc_32));
        v8 = v6;
        v3 = 0;
        do {
            if (v4 != *(uint32_u *)(v8 - 16) || a2->f0x4_32 != *(uint32_u *)(v8 - 12) || v5 != *(uint8_t *)v8) goto continue_b3;
            if (v7 == (uint32_t)f32_to_i64_trunc(f32_round_floor((float)(int64_t)(uint64_t)*(uint32_u *)(v8 - 8) / (float)(int64_t)(uint64_t)*(uint32_u *)(v8 - 4)))) {
                *(uint32_u *)a3 = v3;
                return (int32_t)v3 > -1 ? (uint64_t)(uint32_t)v3 * 44 + a1->f0x130_64 : 0;
            }
        continue_b3:
            v3 = v3 + 1;
            v8 = v8 + 44;
        } while ((uint64_t)v1 != v3);
        v9 = v4;
        v10 = 0x13880;
        v11 = 0;
        v2 = v1;
        v3 = 0xffffffff;
        do {
            if (*(uint32_u *)(v6 - 16) != v9 || *(uint32_u *)(v6 - 12) != a2->f0x4_32 || v5 != *(uint8_t *)v6) goto continue_b15;
            v12 = f32_to_i64_trunc(f32_round_floor((float)(int64_t)(uint64_t)*(uint32_u *)(v6 - 8) / (float)(int64_t)(uint64_t)*(uint32_u *)(v6 - 4)));
            v13 = v7 - v12;
            v14 = v7 - v10;
            if ((v13 < 0 ? v12 - v7 : (uint32_t)v13) < (v14 < 0 ? v10 - v7 : (uint32_t)v14)) {
                *(uint32_u *)a3 = v11;
                v2 = a1->f0x114_32;
                v9 = a2->f0x0_32;
                v10 = v12;
                v3 = (uint32_t)v11;
            }
        continue_b15:
            v11 = v11 + 1;
            v6 = v6 + 44;
        } while (v11 < v2);
        if ((int32_t)v3 > -1) {
            return (int32_t)v3 > -1 ? (uint64_t)(uint32_t)v3 * 44 + a1->f0x130_64 : 0;
        }
    }
    if (v2 == 0) {
        return (int32_t)v3 > -1 ? (uint64_t)(uint32_t)v3 * 44 + a1->f0x130_64 : 0;
    }
    v15 = (struct s_145c46eb0_32 *)a1->f0x130_64;
    v16 = a2->f0x10_8;
    v17 = (float)(int32_t)(a1->f0x48_32 - a1->f0x40_32) / (float)(int32_t)(a1->f0x4c_32 - a1->f0x44_32);
    v18 = (void *)v15 + 16;
    v19 = 0x80000000;
    v20 = 0;
    do {
        v21 = a2->f0x4_32;
        v22 = *(uint32_u *)(v18 - 12);
        v23 = a2->f0x0_32;
        v24 = *(uint32_u *)(v18 - 16);
        v25 = v22 - v21;
        v26 = v25 < 0 ? v21 - v22 : (uint32_t)v25;
        v27 = v24 - v23;
        v28 = v27 < 0 ? v23 - v24 : (uint32_t)v27;
        if (v16 != *(uint8_t *)v18 || (v29 = v17 - (float)(int64_t)(uint64_t)v24 / (float)(int64_t)(uint64_t)v22, !(0.1f >= f32_max_x86(as_f32(as_u32(v29) ^ 0x80000000), v29)))) goto continue_b23;
        v30 = v28 + v26;
        if (!(v30 >= v19)) {
            *(uint32_u *)a3 = v20;
            v3 = (uint32_t)v20;
            v19 = v30;
        } else {
            if (v30 > v19) goto continue_b23;
        }
        v31 = (void *)v15 + (int64_t)(int32_t)v3 * 44;
        v32 = v_fround_rdn32x4(v_fdiv32x4((uint128_t)v_fconvert64to32x2(v_fsub64x2(v_shuffle64x2((uint128_t)*(uint32_u *)(v18 - 8), (uint128_t)*(uint32_u *)(v31 + 8), 0, 2) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_shuffle64x2((uint128_t)*(uint32_u *)(v18 - 4), (uint128_t)*(uint32_u *)(v31 + 12), 0, 2) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)))));
        v33 = v_ftosi_rtz32x4(v32);
        v34 = v33 | (v_ftosi_rtz32x4(v_fsub32x4(v32, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v33, 31));
        if ((uint32_t)v34 > (uint32_t)(v34 >> 32)) {
            *(uint32_u *)a3 = v20;
            v19 = v30;
            v3 = (uint32_t)v20;
        }
    continue_b23:
        v35 = a1->f0x114_32;
        v20 = v20 + 1;
        v18 = v18 + 44;
    } while (v20 < (uint32_t)v35);
    if (((v35 < 1) | ((int32_t)v3 > -1)) != 0) {
        return (int32_t)v3 > -1 ? (uint64_t)(uint32_t)v3 * 44 + a1->f0x130_64 : 0;
    }
    v36 = a2->f0x0_32;
    v37 = 0xffffffff;
    v38 = 0xffffffff;
    v39 = 0;
    v40 = v35;
    do {
        v41 = v15->f0x0_32;
        v42 = v41 - v36;
        v43 = v42 < 0 ? v36 - v41 : (uint32_t)v42;
        v44 = a2->f0x4_32;
        v45 = v15->f0x4_32;
        v46 = v45 - v44;
        v47 = v46 < 0 ? v44 - v45 : (uint32_t)v46;
        if (v16 == v15->f0x10_8 && (uint32_t)(v47 + v43) <= (uint32_t)(v37 + v38)) {
            *(uint32_u *)a3 = v39;
            v40 = a1->f0x114_32;
            v36 = a2->f0x0_32;
            v37 = (uint32_t)v47;
            v38 = (uint32_t)v43;
            v3 = (uint32_t)v39;
        }
        v39 = v39 + 1;
        v15 = (void *)v15 + 44;
    } while (v39 < v40);
    return (int32_t)v3 > -1 ? (uint64_t)(uint32_t)v3 * 44 + a1->f0x130_64 : 0;
}
