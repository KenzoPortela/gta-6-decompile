#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455cc3a0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"

void class_1465f7020::vf10(void *a2)
{
    uint8_t v1, v2, v43;
    uint128_t v3, v4, v11, v12, v13, v15, v18, v19, v20, v25, v57;
    float v5, v22, v28, v29, v30, v31, v33, v37, v39, v40, v51, v52, v54, v56, v58, v59;
    void *v6, *v8, *v9, *v10, *v14, *v17, *v27, *v46, *v47, *v48, *v49, *v53, *v55;
    int64_t v7, v16, v21, v23, v24, v26, v34, v35, v36, v38, v44, v50;
    bool v32;
    v256_t v41, v42;
    uint32_t v45;

    if (this->f0x12_8 != 0) {
        return;
    }
    if (__builtin_expect(!!(this->f0x648_8 != 0), 0)) {
        v1 = this->f0x10_8;
        v2 = v1;
        if (v1 == 0) {
            return;
        }
        v3 = this->f0x640_32;
        v4 = this->f0x644_32;
        v5 = this->f0x634_f32;
        v6 = ((char *)((void *)this)) + 32;
        v7 = 0;
        do {
            if (*(uint16_u *)(((char *)(a2)) + (v7 << 1) + 288) == 0xffff) goto continue_b27;
            if (!((*(uint64_u *)(((char *)((void *)this)) + (v7 >> 6 << 3) + 8) >> (v7 & 0x3f)) & 1)) goto continue_b27;
            v8 = *(ptr_u *)(((char *)(a2)) + (v7 << 3));
            v9 = ((char *)(v6)) + v7 * 80;
            v10 = ((char *)(v9)) + 32;
            v11 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v9)) + 12), (uint128_t)*(uint32_u *)(((char *)(v9)) + 28), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v9)) + 44), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(v9)) + 60), 0, 1, 2, 4);
            v12 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v9)) + 8), (uint128_t)*(uint32_u *)(((char *)(v9)) + 24), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v9)) + 40), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(v9)) + 56), 0, 1, 2, 4);
            v13 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v9)) + 4), (uint128_t)*(uint32_u *)(((char *)(v9)) + 20), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v9)) + 36), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(v9)) + 52), 0, 1, 2, 4);
            v14 = ((char *)(v9)) + 48;
            v15 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)v9, (uint128_t)*(uint32_u *)(((char *)(v9)) + 16), 0, 4, 2, 3), (uint128_t)*(uint32_u *)v10, 0, 1, 4, 3), (uint128_t)*(uint32_u *)v14, 0, 1, 2, 4);
            *(uint128_t *)g_149c4e620 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v15 ^ u128(0x8000000080000000, 0x8000000080000000), v15), v_fmax_x86_32x4(v13 ^ u128(0x8000000080000000, 0x8000000080000000), v13)), v_fmax_x86_32x4(v_fmax_x86_32x4(v12 ^ u128(0x8000000080000000, 0x8000000080000000), v12), v_fmax_x86_32x4(v11 ^ u128(0x8000000080000000, 0x8000000080000000), v11)));
            v16 = 0;
            do {
                v17 = ((char *)(v8)) + (v16 << 2);
                v18 = v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v17)) + 4), (uint128_t)*(uint32_u *)(((char *)(v17)) + 12), 0, 4, 2, 3);
                v19 = v_shuffle32x4((uint128_t)*(uint32_u *)v17, (uint128_t)*(uint32_u *)(((char *)(v17)) + 8), 0, 4, 2, 3);
                v20 = v_fmax_x86_32x4(v_fmax_x86_32x4(v19 ^ u128(0x8000000080000000, 0x8000000080000000), v19), v_fmax_x86_32x4(v18 ^ u128(0x8000000080000000, 0x8000000080000000), v18));
                *(float_u *)(g_149c4e630 + v16) = f32_max_x86(as_f32((uint32_t)v20), as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 3, 3)));
                v16 = v16 + 4;
            } while (v16 != 252);
            v21 = (uint64_t)this + (v7 << 2) + 1312;
            v22 = this->f0x638_f32;
            v23 = 0;
            v24 = 0xffffffec;
            v25 = *(uint32_u *)v21;
            do {
                v26 = v23 << 2;
                v27 = ((char *)(v8)) + v26;
                v28 = *(float_u *)v27;
                v29 = as_f32((uint32_t)((uint128_t)as_u32(v28) ^ u128(0x8000000080000000, 0x8000000080000000)));
                v30 = f32_max_x86(v29, v28);
                v31 = v30;
                v32 = v23 > 19;
                v33 = *(float_u *)(v32 ? (uint64_t)v27 - 80 : (uint64_t)v9 + v26);
                if (v32) {
                    v34 = 0;
                } else {
                    v35 = (v23 & 0xfffffffffffffffc) + (uint64_t)g_149c4e620;
                    v36 = 0xfffffffffffffffc;
                    v34 = 0;
                    for (;;) {
                        v37 = f32_max_x86(v31, *(float_u *)(v35 + v36 + 4));
                        v31 = v37;
                        v34 = (uint32_t)v34 + 4;
                        v38 = v36 + 4;
                        if (v23 + v36 + 4 < 16) {
                            v36 = v38;
                        } else {
                            break;
                        }
                    }
                    if ((uint32_t)v38 > 15) goto L_b23;
                }
                for (;;) {
                    v37 = f32_max_x86(v31, *(float_u *)(g_149c4e620 + ((uint32_t)(v24 + v34) & 0xfffffffc)));
                    if ((uint32_t)v34 < 16) {
                        v34 = (uint32_t)(v34 + 4);
                        v31 = v37;
                    } else {
                        break;
                    }
                }
            L_b23:
                v39 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v30 - as_f32((uint32_t)v25)), v3, v4)), v37 - as_f32((uint32_t)v25), as_f32((uint32_t)v25));
                v25 = insert128(v25, as_u32(v39), 0, 32);
                v40 = v5 / as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -0.0001f + v39), v25, 0x3f800000));
                if (__builtin_expect(!!(((uint8_t)((uint32_t)v_fcmp_ole32x4(0, (uint128_t)as_u32(v5 - v39)) | (uint32_t)v_fcmp_olt32x4(0x3f800000, (uint128_t)as_u32(v40))) & 1) != 0), 0)) {
                    v40 = 1.0f;
                }
                *(float_u *)(g_149c4e220 + v26) = v40 * v33 * v22;
                v23 = v23 + 1;
                v24 = (uint32_t)v24 + 1;
            } while (v23 != 256);
            *(float_u *)v21 = v39;
            v41 = *(v256_u *)(((char *)(v8)) + 944);
            v42 = *(v256_u *)(((char *)(v8)) + 976);
            *(v256_u *)v14 = *(v256_u *)(((char *)(v8)) + 992);
            *(v256_u *)v10 = v42;
            *(v256_u *)v9 = v41;
            memcpy(v8, g_149c4e220, 1024);
            v2 = this->f0x10_8;
        continue_b27:
            v7 = v7 + 1;
        } while (v7 < v2);
    } else {
        v43 = this->f0x10_8;
        if (v43 == 0) {
            return;
        }
        v44 = 0;
        v45 = 0;
        do {
            if (*(uint16_u *)(((char *)(a2)) + (v44 << 1) + 288) == 0xffff) goto continue_b9;
            if (!((*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v44 >> 6) << 3) + 8) >> (v44 & 0x3f)) & 1)) goto continue_b9;
            v46 = *(ptr_u *)(((char *)(a2)) + (v44 << 3));
            v47 = ((char *)((void *)this)) + ((uint64_t)v45 << 2);
            v48 = ((char *)(v47)) + 1440;
            v49 = ((char *)(v47)) + 1504;
            v50 = 0;
            v51 = *(float_u *)v48;
            v52 = *(float_u *)v49;
            do {
                v53 = ((char *)(v46)) + (v50 << 2);
                v54 = *(float_u *)v53;
                v55 = ((char *)(v47)) + 1376;
                v56 = f32_fma(*(float_u *)v55, this->f0x630_f32, f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v54) ^ u128(0x8000000080000000, 0x8000000080000000))), v54)) * this->f0x62c_f32;
                *(float_u *)v55 = v56;
                v57 = powf(f32_max_x86(v56, 1e-14f), this->f0x628_32);
                v58 = f32_max_x86(as_f32((uint32_t)v57) * this->f0x63c_f32, 1.0f);
                v59 = f32_fma(v58 - v52, *(float_u *)(((char *)((void *)this)) + ((uint64_t)!(v58 - v51 >= 0.0f) << 2) + 1568), v52);
                *(float_u *)v53 = *(float_u *)v53 * this->f0x638_f32 / v59;
                v50 = v50 + 1;
                *(float_u *)v48 = v58;
                *(float_u *)v49 = v59;
                v51 = v58;
                v52 = v59;
            } while ((uint32_t)v50 != 256);
            v45 = v45 + 1;
        continue_b9:
            v44 = v44 + 1;
        } while (v44 != v43);
    }
    return;
}
