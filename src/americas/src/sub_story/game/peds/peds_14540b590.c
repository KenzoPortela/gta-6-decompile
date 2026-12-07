#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14540b590.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"

uint64_t sub_14540b590(struct s_14540b590_0 *a1, float a2, uint128_t a3, float a4, uint32_t a5)
{
    float v1, v2, v3, v9, v18;
    uint32_t v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v20, v21, v29, v30, v31, v34;
    uint64_t v17, v26, v35, v36, v41, v45, v51;
    uint128_t v19, v25, v39, v40, v43, v44, v46, v47, v48, v49;
    void *v22, *v23, *v27, *v33;
    uint32_t v24, v32, v50;
    uint16_t v28;
    v256_t v37, v38, v42;
    uint8_t v52;

    v1 = a1->f0x10_f32;
    v2 = a1->f0x40_f32;
    v3 = a1->f0x44_f32;
    v4 = a1->f0x0_32;
    v5 = a1->f0x4_32;
    v6 = v4 - 1;
    v7 = v5 - 1;
    v8 = f32_to_i32_trunc(f32_round_floor((a2 - v1) * v2));
    v9 = a1->f0x14_f32;
    v10 = f32_to_i32_trunc(f32_round_ceil((a4 - v1) * v2));
    v11 = v8 < 0 ? 0 : (v8 < v6 ? v8 : v6);
    v12 = v10 - 1;
    v13 = v10 < 1 ? 0 : (v12 < v6 ? v12 : v6);
    v14 = f32_to_i32_trunc(f32_round_ceil((as_f32(a5) - v9) * v3));
    v15 = v14 - 1;
    v16 = v14 < 1 ? 0 : (v15 >= v7 ? v7 : v15);
    if (v11 > v13) {
        v17 = 0;
        return sub_144e78af0(a1->f0x18_32, a1->f0x30_32, v17);
    }
    v18 = f32_round_floor((as_f32((uint32_t)a3) - v9) * v3);
    v19 = insert128(a3, as_u32(v18), 0, 32);
    v20 = f32_to_i32_trunc(v18);
    v21 = v20 < 0 ? 0 : (v20 < v7 ? v20 : v7);
    if (v21 > v16 || v5 < 1 || v4 < 1) {
        v17 = 0;
        return sub_144e78af0(a1->f0x18_32, a1->f0x30_32, v17);
    }
    v22 = (void *)a1->f0x48_64;
    v23 = (void *)a1->f0x50_64;
    v24 = v16 + 1;
    v25 = v_eq32x4(v19, v19);
    v26 = v21;
    v17 = 0;
    do {
        v27 = v22 + (v26 << 3);
        v28 = *(uint16_u *)v27;
        v29 = v28 + (uint64_t)*(uint16_u *)(v27 + 2) - 1;
        v30 = v11 > v28 ? (uint32_t)v11 : (uint32_t)v28;
        v31 = v13 < v29 ? v13 : v29;
        v32 = v31 - v30;
        if (v31 < v30) goto continue_b15;
        v33 = v23 + (int32_t)(*(uint32_u *)(v27 + 4) + v30);
        if (v32 < 15) {
            v34 = v30;
        } else {
            v35 = (uint64_t)v32 + 1;
            if (__builtin_expect(!!(v32 < 31), 0)) {
                v36 = 0;
            } else {
                v36 = v35 & 0x1ffffffe0;
                v37 = zext256_8((uint8_t)v17);
                v38 = v_shuffle8x32(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v39 = trunc128_256(v38);
                v40 = extract128_256(v38, 128);
                v41 = 0;
                do {
                    v42 = v_umax8x32(concat256_128(v40, v39), *(v256_u *)(v33 + v41));
                    v41 = v41 + 32;
                    v39 = trunc128_256(v42);
                    v40 = extract128_256(v42, 128);
                } while (v36 != v41);
                v43 = v_umax8x16(trunc128_256(v42), extract128_256(v42, 128)) ^ v25;
                __unknown("unlifted vphminposuw",   v_umin8x16(v43, v_lshr16x8(v43, 8)),   &v44);
                v17 = ((uint64_t)(uint32_t)v44 & 0xffffffffffffff00) | (uint8_t)~(uint8_t)v44;
                if (v35 == v36) goto continue_b15;
                if (__builtin_expect(!!(((uint8_t)v35 & 0x10) == 0), 0)) {
                    v34 = v30 + (uint32_t)v36;
                    v33 = v33 + v36;
                    goto L_b13;
                }
            }
            v45 = v35 & 0x1fffffff0;
            v34 = v30 + (uint32_t)v45;
            v46 = (uint8_t)v17;
            v47 = v_shuffle8x16(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            do {
                v47 = v_umax8x16(v47, *(uint128_u *)(v33 + v36));
                v36 = v36 + 16;
            } while (v45 != v36);
            v48 = v47 ^ v25;
            __unknown("unlifted vphminposuw",   v_umin8x16(v48, v_lshr16x8(v48, 8)),   &v49);
            v17 = ((uint64_t)(uint32_t)v49 & 0xffffffffffffff00) | (uint8_t)~(uint8_t)v49;
            if (v35 == v45) goto continue_b15;
            v33 = v33 + v45;
        }
    L_b13:
        v50 = (v34 > v31 ? v34 : v31) - v34 + 1;
        v51 = 0;
        do {
            v52 = *(uint8_t *)(v33 + v51);
            v17 = v52 > (uint8_t)v17 ? (uint32_t)v52 : (uint32_t)(uint8_t)v17;
            v51 = v51 + 1;
        } while (v50 != (uint32_t)v51);
    continue_b15:
        v26 = v26 + 1;
    } while (v24 != (uint32_t)v26);
    return sub_144e78af0(a1->f0x18_32, a1->f0x30_32, v17);
}
