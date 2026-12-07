#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455ccd40.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_1465f7260::vf10(void *a2, uint64_t a3, uint128_t a4)
{
    uint64_t v1, v5, v11, v25, v29, v39, v43, v44, v69, v71, v74, v83;
    uint8_t v2, v41, v85;
    bool v3;
    uint128_t v4, v8, v10, v12, v13, v14, v15, v19;
    v256_t v6, v7, v9, v16, v17, v18, v20, v21, v22, v23, v24, v26;
    void *v27, *v67, *v76, *v84, *v86;
    int32_t v28, v31, v50, v53, v55, v65, v73, v75;
    uint32_t v30, v32, v51, v52, v54, v63, v64, v66, v70, v79, v80, v81, v82;
    float v33, v34, v35, v36, v37, v38, v40, v42, v45, v46, v47, v48, v49, v56, v57, v58, v59, v60, v61,
        v62, v68, v72, v77, v78;
    uint8_t local_4178[16592];

    __chkstk();
    v1 = (uint64_t)local_4178 & 0xffffffffffffff80;
    if (__builtin_expect(!!(this->f0x12_8 != 0), 0)) {
        return 0x4140;
    }
    v2 = this->f0x11_8;
    v3 = v2 == 0;
    if (!v3) {
        v4 = v_eq32x4(a4, a4);
        v5 = (uint32_t)((uint64_t)v2 + 3) & 0xfffffffc;
        v6 = zext256_64((uint64_t)v2 - 1);
        v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
        v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
        v9 = xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = u128(0x1, 0x0);
        v11 = 0;
        v12 = u128(0x3, 0x2);
        do {
            v13 = v_sgt64x2(v10 ^ u128(0x8000000000000000, 0x8000000000000000), v8);
            if (((uint8_t)~(uint32_t)v13 & 1) == 0) {
                v14 = v13;
            } else {
                v14 = *(uint64_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v11 >> 6) << 3) + 8);
            }
            if (__builtin_expect(!!(((uint8_t)((v_shuffle32x4(v13, v13, 2, 2, 2, 2) ^ v4) >> 32) & 1) == 0), 0)) {
                v15 = 0;
            } else {
                v16 = v_shuffle32x8(zext256_128(v14), zext256_128(insert128(v14, *(uint64_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v11 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                v14 = trunc128_256(v16);
                v15 = extract128_256(v16, 128);
            }
            v17 = concat256_128(v12, v10);
            v18 = v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
            v19 = extract64_256(v18, 128);
            if (((uint8_t)((v_shuffle64x2(v19, v19, 0, 0) ^ v4) >> 64) & 1) != 0) {
                v20 = zext256_64(*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v11 >> 6) << 3) + 8));
                v21 = v_shuffle32x8(concat256_128(v15, v14), v_shuffle64x4(v20, v20, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                v14 = trunc128_256(v21);
                v15 = extract128_256(v21, 128);
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v18, 128), extract128_256(v18, 128), 2, 2, 2, 2) ^ v4) >> 96) & 1) != 0) {
                v22 = zext256_64(*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v11 >> 6) << 3) + 8));
                v23 = v_shuffle32x8(concat256_128(v15, v14), v_shuffle64x4(v22, v22, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                v14 = trunc128_256(v23);
                v15 = extract128_256(v23, 128);
            }
            v24 = and256(not256(v18), v_slt64x4(v_shl64x4(v_lshrv64x4(concat256_128(v15, v14), and256(v17, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63), v256(0, 0, 0, 0)));
            if ((trunc8_256(v24) & 1) != 0) {
                *(uint8_t *)(v1 + v11 + 112) = v11;
            }
            v25 = v_truncsats32to16x4(extract128_256(v24, 128));
            if (((uint8_t)(v_truncsats32to16x4(trunc128_256(v24)) >> 32) & 1) != 0) {
                *(uint8_t *)(v1 + v11 + 113) = v11 + 1;
            }
            if (((uint8_t)v25 & 1) != 0) {
                *(uint8_t *)(v1 + v11 + 114) = v11 + 2;
            }
            if (((uint8_t)(v25 >> 32) & 1) != 0) {
                *(uint8_t *)(v1 + v11 + 115) = v11 + 3;
            }
            v11 = v11 + 4;
            v26 = v_add64x4(v17, v256(0x4, 0x4, 0x4, 0x4));
            v10 = trunc128_256(v26);
            v12 = extract128_256(v26, 128);
        } while (v5 != v11);
    }
    v27 = ((char *)((void *)this)) + 32;
    v28 = this->f0x1254_32;
    v29 = 0;
    do {
        if (__builtin_expect(!!(v28 != 0), 0)) {
            v30 = this->f0x1250_32;
            v31 = v30 == 63 ? 0 : v30 + 1;
            if (this->f0x1020_32 == *(uint32_u *)(((char *)((void *)this)) + ((int64_t)v31 << 3) + 4176)) {
                v32 = v28 - 1;
                this->f0x1040_32 = this->f0x1044_32;
                this->f0x1254_32 = v32;
                this->f0x1250_32 = v31;
                v28 = v32;
                goto L_b28;
            }
        }
        v33 = this->f0x1048_f32;
        if (__builtin_expect(!!(!(v33 > 0.0f)), 0)) {
            if (0.0f > v33) {
                v34 = v33 + this->f0x1040_f32;
                this->f0x1040_f32 = v34;
                v35 = this->f0x1044_f32;
                if (v35 >= v34) {
                    this->f0x1040_f32 = v35;
                }
            }
        } else {
            v36 = v33 + this->f0x1040_f32;
            this->f0x1040_f32 = v36;
            v37 = this->f0x1044_f32;
            if (v36 >= v37) {
                this->f0x1040_f32 = v37;
            }
        }
    L_b28:
        if (v3) {
            v38 = 0.0f;
        } else {
            v39 = 0;
            v40 = 0.0f;
            do {
                v41 = *(uint8_t *)(v1 + v39 + 112);
                if (*(uint16_u *)(((char *)(a2)) + ((uint64_t)v41 << 1) + 288) == 0xffff) goto continue_b35;
                v42 = this->f0x1034_f32;
                v43 = v29 << 2;
                v44 = *(uint64_u *)(((char *)(a2)) + ((uint64_t)v41 << 3)) + v43;
                v45 = *(float_u *)v44;
                if (v45 > v42) {
                    v46 = v42;
                } else {
                    v46 = v45;
                }
                v47 = as_f32(as_u32(v42) ^ 0x80000000);
                if (__builtin_expect(!!(v47 > v45), 0)) {
                    v46 = v47;
                }
                *(float_u *)v44 = v46;
                *(float_u *)(v1 + ((uint32_t)v41 << 10) + 128 + v43) = this->f0x1040_f32 * *(float_u *)(v29 > 63 ? v44 - 256 : ((uint32_t)v41 << 8) + (uint64_t)v27 + v43) * this->f0x103c_f32 / this->f0x1038_f32;
                v40 = f32_max_x86(v40, f32_max_x86(as_f32(as_u32(v45) ^ 0x80000000), v45));
            continue_b35:
                v39 = v39 + 1;
            } while (v2 != v39);
            v38 = v40;
        }
        v48 = v38 * 0.00041666668f;
        v49 = v48 + this->f0x127c_f32;
        this->f0x127c_f32 = v49;
        v50 = this->f0x3808_32;
        if (v50 > 2399) {
            v51 = v50;
        } else {
            v52 = this->f0x3800_32;
            if (v52 == 2399) {
                v53 = 0;
            } else {
                v53 = v52 + 1;
            }
            *(float_u *)(((char *)((void *)this)) + ((int64_t)v53 << 2) + 4736) = v48;
            this->f0x3800_32 = v53;
            v51 = v50 + 1;
            v49 = this->f0x127c_f32;
        }
        this->f0x3808_32 = v51 - 1;
        v54 = this->f0x3804_32;
        if (v54 == 2399) {
            v55 = 0;
        } else {
            v55 = v54 + 1;
        }
        this->f0x3804_32 = v55;
        v56 = v49 - *(float_u *)(((char *)((void *)this)) + ((int64_t)v55 << 2) + 4736);
        this->f0x127c_f32 = v56;
        if (this->f0x1278_8 == 0) {
            v57 = this->f0x1038_f32;
            v58 = this->f0x1024_f32;
        } else {
            v59 = this->f0x1264_f32;
            v60 = (v56 - this->f0x1028_f32) * this->f0x1030_f32;
            v61 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v60 < 0.0f) & as_u32(f32_min_x86(1.0f, v60))), this->f0x1268_f32 - v59, v59);
            this->f0x1260_f32 = v61;
            v57 = this->f0x1038_f32;
            v62 = f32_fma(-v57, 0.020833334f, 0.020833334f);
            this->f0x1024_f32 = v62 / v61;
            v58 = v62 / v59;
        }
        if (__builtin_expect(!!(v38 > v57), 0)) {
            if (v28 > 63) {
                this->f0x1048_f32 = v58;
                goto L_b44;
            }
            v63 = this->f0x124c_32;
            v64 = this->f0x1020_32 + 64;
            v65 = v63 == 63 ? 0 : v63 + 1;
            v66 = v28 + 1;
            v67 = ((char *)((void *)this)) + ((int64_t)v65 << 3);
            *(float_u *)(((char *)(v67)) + 4172) = v57 / v38;
            *(uint32_u *)(((char *)(v67)) + 4176) = v64;
            this->f0x124c_32 = v65;
            this->f0x1254_32 = v66;
            v28 = v66;
        }
        this->f0x1048_f32 = v58;
        if (v28 < 1) {
            if (f32_unordered(v58, v58)) goto continue_b23;
            goto L_1455ccf86;
        }
    L_b44:
        v68 = this->f0x1040_f32;
        v69 = this->f0x1250_32;
        v70 = this->f0x1020_32;
        v71 = 0;
        v72 = v58;
        v73 = 0;
        do {
            v74 = v69 + v71;
            v75 = v74 + 1;
            v76 = ((char *)((void *)this)) + ((int64_t)(int32_t)(v75 - ((v75 > -1 ? (uint32_t)v75 : (uint32_t)(v74 + 64)) & 0xffffffc0)) << 3);
            v77 = *(float_u *)(((char *)(v76)) + 4172);
            v78 = (v77 - v68) / (float)(int64_t)(uint64_t)(*(uint32_u *)(((char *)(v76)) + 4176) - v70);
            if (v72 >= v78) {
                this->f0x1048_f32 = v78;
                this->f0x1044_f32 = v77;
                v72 = v78;
                v73 = v71;
            }
            v79 = (uint32_t)v71 + 1;
            v71 = v79;
        } while ((uint32_t)v28 != v79);
        if (__builtin_expect(!!(v72 != v58), 0)) {
            if (v73 < 1) goto continue_b23;
            v80 = v73;
            do {
                v81 = (uint32_t)v69 == 63 ? 0 : (uint32_t)v69 + 1;
                v69 = v81;
                v80 = v80 - 1;
            } while (v80 != 0);
            v82 = v28 - v73;
            this->f0x1254_32 = v82;
            this->f0x1250_32 = v81;
            v28 = v82;
            goto continue_b23;
        }
    L_1455ccf86:
        this->f0x1254_32 = 0;
        this->f0x124c_64 = 0;
        this->f0x1048_32 = this->f0x1024_32;
        this->f0x1044_32 = 0x3f800000;
        v28 = 0;
    continue_b23:
        this->f0x1020_32 = this->f0x1020_32 + 1;
        v29 = v29 + 1;
    } while (v29 != 256);
    if (v3) {
        return 0;
    }
    v83 = 0;
    v84 = NULL;
    do {
        v85 = *(uint8_t *)(v1 + v83 + 112);
        if (*(uint16_u *)(((char *)(a2)) + ((uint64_t)v85 << 1) + 288) != 0xffff) {
            v86 = *(ptr_u *)(((char *)(a2)) + ((uint64_t)v85 << 3));
            memcpy(((char *)(v27)) + ((uint32_t)v85 << 8), ((char *)(v86)) + 768, 256);
            v84 = (void *)memcpy(v86, ((void *)(v1 + ((uint32_t)v85 << 10) + 128)), 1024);
        }
        v83 = v83 + 1;
    } while (v2 != v83);
    return (uint64_t)v84;
}
