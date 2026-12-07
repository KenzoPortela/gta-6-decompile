#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145520690.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"

void sub_145520690(struct s_145520690_0 *a1, float a2, float a3, float a4, uint32_t a5)
{
    float v1, v2, v3, v9;
    uint32_t v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v18, v19, v28, v29, v30, v33;
    uint64_t v17, v23, v34, v35, v40, v44, v49;
    void *v20, *v21, *v26, *v32;
    uint32_t v22, v31, v48;
    uint8_t v24, v25, v50;
    uint16_t v27;
    v256_t v36, v37, v41;
    uint128_t v38, v39, v42, v43, v45, v46, v47;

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
        sub_144e78af0(a1->f0x18_32, a1->f0x30_32, v17); return;
    }
    v18 = f32_to_i32_trunc(f32_round_floor((a3 - v9) * v3));
    v19 = v18 < 0 ? 0 : (v18 < v7 ? v18 : v7);
    if (v19 > v16 || v5 < 1 || v4 < 1) {
        v17 = 0;
        sub_144e78af0(a1->f0x18_32, a1->f0x30_32, v17); return;
    }
    v20 = (void *)a1->f0x48_64;
    v21 = (void *)a1->f0x58_64;
    v22 = v16 + 1;
    v23 = v19;
    v24 = 255;
    v25 = 0;
    do {
        v26 = v20 + (v23 << 3);
        v27 = *(uint16_u *)v26;
        v28 = v27 + (uint64_t)*(uint16_u *)(v26 + 2) - 1;
        v29 = v11 > v27 ? (uint32_t)v11 : (uint32_t)v27;
        v30 = v13 < v28 ? v13 : v28;
        v31 = v30 - v29;
        if (v30 < v29) goto continue_b16;
        v32 = v21 + (int32_t)(*(uint32_u *)(v26 + 4) + v29);
        if (v31 < 15) {
            v33 = v29;
        } else {
            v34 = (uint64_t)v31 + 1;
            if (__builtin_expect(!!(v31 < 31), 0)) {
                v35 = 0;
            } else {
                v35 = v34 & 0x1ffffffe0;
                v36 = zext256_8(v24);
                v37 = v_shuffle8x32(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v38 = trunc128_256(v37);
                v39 = extract128_256(v37, 128);
                v40 = 0;
                do {
                    v41 = v_umin8x32(concat256_128(v39, v38), *(v256_u *)(v32 + v40));
                    v40 = v40 + 32;
                    v38 = trunc128_256(v41);
                    v39 = extract128_256(v41, 128);
                } while (v35 != v40);
                v42 = v_umin8x16(trunc128_256(v41), extract128_256(v41, 128));
                __unknown("unlifted vphminposuw",   v_umin8x16(v42, v_lshr16x8(v42, 8)),   &v43);
                v24 = (uint32_t)v43;
                if (v34 == v35) {
                    v25 = 1;
                    goto continue_b16;
                }
                if (__builtin_expect(!!(((uint8_t)v34 & 0x10) == 0), 0)) {
                    v33 = v29 + (uint32_t)v35;
                    v32 = v32 + v35;
                    goto L_b13;
                }
            }
            v44 = v34 & 0x1fffffff0;
            v33 = v29 + (uint32_t)v44;
            v45 = v24;
            v46 = v_shuffle8x16(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            do {
                v46 = v_umin8x16(v46, *(uint128_u *)(v32 + v35));
                v35 = v35 + 16;
            } while (v44 != v35);
            __unknown("unlifted vphminposuw",   v_umin8x16(v46, v_lshr16x8(v46, 8)),   &v47);
            v24 = (uint32_t)v47;
            if (v34 == v44) {
                v25 = 1;
                goto continue_b16;
            }
            v32 = v32 + v44;
        }
    L_b13:
        v48 = (v33 > v30 ? v33 : v30) - v33 + 1;
        v49 = 0;
        do {
            v50 = *(uint8_t *)(v32 + v49);
            v24 = v50 < v24 ? (uint32_t)v50 : (uint32_t)v24;
            v49 = v49 + 1;
        } while (v48 != (uint32_t)v49);
        v25 = 1;
    continue_b16:
        v23 = v23 + 1;
    } while (v22 != (uint32_t)v23);
    v17 = (v25 & 1) != 0 ? (uint32_t)v24 : 0;
    sub_144e78af0(a1->f0x18_32, a1->f0x30_32, v17); return;
}
