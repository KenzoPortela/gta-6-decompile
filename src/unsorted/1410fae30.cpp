#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410fae30.h"
#include "unsorted/140019da0.h"
#include "unsorted/1400b2070.h"

int8_t class_1463e25d0::vf4()
{
    sub_1410fae40(this);
    return 1;
}

float sub_1410fae40(struct class_1463e25d0 *a1)
{
    uint128_t xmm3;
    struct s_1410fae40_32 *v1;
    int32_t v2, v14, v15, v16, v17, v18, v19, v20, v21, v24, v37, v38, v39, v40, v41, v42, v43, v44, v46,
        v58, v59, v60, v61, v62, v63, v65, v66;
    uint32_t v3, v4, v22, v25, v27, v45, v47, v48, v67;
    float v5, v6, v7, v8, v9, v10, v11, v12, v13, v28, v29, v30, v31, v32, v33, v34, v35, v36, v49, v50,
        v51, v52, v53, v54, v55, v56, v64;
    uint64_t v23;
    void *v26, *v68;
    uint128_t v57;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;

    v1 = (struct s_1410fae40_32 *)a1->f0x10_64;
    v2 = (uint32_t)sub_1400b2070(v1->f0x10_8);
    v3 = (v2 > 8 ? 0 : (uint32_t)(uint16_t)(v2 << 8)) | v1->f0xc_8;
    a1->f0x28_32 = v3;
    sub_140019da0(v1->f0x14_32, &local_ec);
    v4 = local_ec;
    v5 = (float)(int32_t)((v4 >> 16) & 0xff);
    v6 = v5 * 0.003921569f;
    if (0.0f >= v6) {
        v7 = 0.0f;
    } else if (0.04045f >= v6) {
        v7 = v5 * 0.000303527f;
    } else if (!(1.0f >= v6)) {
        v7 = 1.0f;
    } else {
        v7 = as_f32((uint32_t)as_u128(powf(f32_fma(v5, 0.003717127f, 0.052132703f), 2.4f)));
        xmm3 = __clobbered_xmm3;
    }
    v8 = (float)(int32_t)(uint32_t)(uint8_t)(v4 >> 8);
    v9 = v8 * 0.003921569f;
    if (0.0f >= v9) {
        v10 = 0.0f;
    } else if (0.04045f >= v9) {
        v10 = v8 * 0.000303527f;
    } else if (!(1.0f >= v9)) {
        v10 = 1.0f;
    } else {
        v10 = as_f32((uint32_t)as_u128(powf(f32_fma(v8, 0.003717127f, 0.052132703f), 2.4f)));
        xmm3 = __clobbered_xmm3;
    }
    v11 = (float)(int32_t)(uint32_t)(uint8_t)v4;
    v12 = v11 * 0.003921569f;
    if (0.0f >= v12) {
        v13 = 0.0f;
    } else if (0.04045f >= v12) {
        v13 = v11 * 0.000303527f;
    } else if (!(1.0f >= v12)) {
        v13 = 1.0f;
    } else {
        v13 = as_f32((uint32_t)as_u128(powf(f32_fma(v11, 0.003717127f, 0.052132703f), 2.4f)));
        xmm3 = __clobbered_xmm3;
    }
    v14 = f32_to_i32_trunc(0.5f + (float)(int32_t)(v4 >> 24));
    v15 = f32_to_i32_trunc(f32_fma(255.0f, v7, 0.5f));
    v16 = f32_to_i32_trunc(f32_fma(255.0f, v10, 0.5f));
    v17 = f32_to_i32_trunc(f32_fma(255.0f, v13, 0.5f));
    v18 = v14 > 254 ? 255 : v14;
    v19 = v15 > 254 ? 255 : v15;
    v20 = v16 > 254 ? 255 : v16;
    v21 = v17 < 255 ? v17 : 255;
    v22 = ((~(v18 >> 31) & v18) << 24) | (~(v21 >> 31) & v21) | (((~(v19 >> 31) & v19) << 16) | ((~(v20 >> 31) & v20) << 8));
    a1->f0x2c_32 = v22;
    a1->f0x60_32 = v22;
    a1->f0x64_32 = v3;
    v23 = 0;
    do {
        v24 = (uint32_t)sub_1410fb590(((struct s_1410fb530_0 *)(v1)), 1, (uint8_t)v23);
        v25 = (v24 > 8 ? 0 : (uint32_t)(uint16_t)(v24 << 8)) | (uint8_t)sub_1410fb530(((struct s_1410fb530_0 *)(v1)), 1, (uint8_t)v23);
        v26 = ((char *)((void *)a1)) + (v23 << 2);
        *(uint32_u *)(((char *)(v26)) + 48) = v25;
        sub_1410fb600(((struct s_1410fb530_0 *)(v1)), &local_f0, 1, (uint8_t)v23);
        v27 = local_f0;
        v28 = (float)(int32_t)((v27 >> 16) & 0xff);
        v29 = 0.003921569f * v28;
        if (0.0f >= v29) {
            v30 = 0.0f;
        } else if (0.04045f >= v29) {
            v30 = v28 * 0.000303527f;
        } else if (!(1.0f >= v29)) {
            v30 = 1.0f;
        } else {
            v30 = as_f32((uint32_t)as_u128(powf(f32_fma(0.003717127f, v28, 0.052132703f), 2.4f)));
            xmm3 = __clobbered_xmm3;
        }
        v31 = (float)(int32_t)(uint32_t)(uint8_t)(v27 >> 8);
        v32 = 0.003921569f * v31;
        if (0.0f >= v32) {
            v33 = 0.0f;
        } else if (0.04045f >= v32) {
            v33 = v31 * 0.000303527f;
        } else if (!(1.0f >= v32)) {
            v33 = 1.0f;
        } else {
            v33 = as_f32((uint32_t)as_u128(powf(f32_fma(0.003717127f, v31, 0.052132703f), 2.4f)));
            xmm3 = __clobbered_xmm3;
        }
        v34 = (float)(int32_t)(uint32_t)(uint8_t)v27;
        v35 = 0.003921569f * v34;
        if (0.0f >= v35) {
            v36 = 0.0f;
        } else if (0.04045f >= v35) {
            v36 = v34 * 0.000303527f;
        } else if (!(1.0f >= v35)) {
            v36 = 1.0f;
        } else {
            v36 = as_f32((uint32_t)as_u128(powf(f32_fma(0.003717127f, v34, 0.052132703f), 2.4f)));
            xmm3 = __clobbered_xmm3;
        }
        v37 = f32_to_i32_trunc(f32_fma(255.0f, v30, 0.5f));
        v38 = f32_to_i32_trunc(0.5f + (float)(int32_t)(v27 >> 24));
        v39 = v38 > 254 ? 255 : v38;
        if (v37 < 255) {
            v40 = v37;
        } else {
            v40 = 255;
        }
        v41 = f32_to_i32_trunc(f32_fma(255.0f, v33, 0.5f));
        if (v41 < 255) {
            v42 = v41;
        } else {
            v42 = 255;
        }
        v43 = f32_to_i32_trunc(f32_fma(255.0f, v36, 0.5f));
        if (__builtin_expect(!!(v43 < 255), 1)) {
            v44 = v43;
        } else {
            v44 = 255;
        }
        v45 = ((~(v39 >> 31) & v39) << 24) | (~(v44 >> 31) & v44) | (((~(v40 >> 31) & v40) << 16) | ((~(v42 >> 31) & v42) << 8));
        *(uint32_u *)(((char *)(v26)) + 60) = v45;
        v46 = (uint32_t)sub_1410fb590(((struct s_1410fb530_0 *)(v1)), 0, (uint8_t)v23);
        v47 = (v46 > 8 ? 0 : (uint32_t)(uint16_t)(v46 << 8)) | ((uint32_t)sub_1410fb530(((struct s_1410fb530_0 *)(v1)), 0, (uint8_t)v23) & 0xff);
        *(uint32_u *)(((char *)(v26)) + 72) = v47;
        sub_1410fb600(((struct s_1410fb530_0 *)(v1)), &local_f4, 0, (uint8_t)v23);
        v48 = local_f4;
        v49 = (float)(int32_t)((v48 >> 16) & 0xff);
        v50 = 0.003921569f * v49;
        if (0.0f >= v50) {
            v51 = 0.0f;
        } else if (0.04045f >= v50) {
            v51 = v49 * 0.000303527f;
        } else if (!(1.0f >= v50)) {
            v51 = 1.0f;
        } else {
            v51 = as_f32((uint32_t)as_u128(powf(f32_fma(0.003717127f, v49, 0.052132703f), 2.4f)));
            xmm3 = __clobbered_xmm3;
        }
        v52 = (float)(int32_t)(uint32_t)(uint8_t)(v48 >> 8);
        v53 = 0.003921569f * v52;
        if (0.0f >= v53) {
            v54 = 0.0f;
        } else if (0.04045f >= v53) {
            v54 = v52 * 0.000303527f;
        } else if (!(1.0f >= v53)) {
            v54 = 1.0f;
        } else {
            v54 = as_f32((uint32_t)as_u128(powf(f32_fma(0.003717127f, v52, 0.052132703f), 2.4f)));
            xmm3 = __clobbered_xmm3;
        }
        v55 = (float)(int32_t)(uint32_t)(uint8_t)v48;
        v56 = 0.003921569f * v55;
        if (0.0f >= v56) {
            v57 = 0;
        } else if (0.04045f >= v56) {
            v57 = insert128(xmm3, as_u32(v55 * 0.000303527f), 0, 32);
        } else if (!(1.0f >= v56)) {
            v57 = 0x3f800000;
        } else {
            v57 = powf(f32_fma(0.003717127f, v55, 0.052132703f), 2.4f);
            xmm3 = __clobbered_xmm3;
        }
        v58 = f32_to_i32_trunc(f32_fma(255.0f, v51, 0.5f));
        v59 = f32_to_i32_trunc(0.5f + (float)(int32_t)(v48 >> 24));
        v60 = v59 > 254 ? 255 : v59;
        if (v58 < 255) {
            v61 = v58;
        } else {
            v61 = 255;
        }
        v62 = f32_to_i32_trunc(f32_fma(255.0f, v54, 0.5f));
        if (v62 < 255) {
            v63 = v62;
        } else {
            v63 = 255;
        }
        v64 = f32_fma(255.0f, as_f32((uint32_t)v57), 0.5f);
        v65 = f32_to_i32_trunc(v64);
        if (__builtin_expect(!!(v65 < 255), 1)) {
            v66 = v65;
        } else {
            v66 = 255;
        }
        v67 = ((~(v60 >> 31) & v60) << 24) | (~(v66 >> 31) & v66) | (((~(v61 >> 31) & v61) << 16) | ((~(v63 >> 31) & v63) << 8));
        *(uint32_u *)(((char *)(v26)) + 84) = v67;
        v68 = ((char *)((void *)a1)) + (v23 << 3);
        *(uint32_u *)(((char *)(v68)) + 104) = v67;
        *(uint32_u *)(((char *)(v68)) + 108) = v47;
        *(uint32_u *)(((char *)(v68)) + 128) = v45;
        *(uint32_u *)(((char *)(v68)) + 132) = v25;
        v23 = v23 + 1;
    } while (v23 != 3);
    return v64;
}

int32_t sub_1410fb530(struct s_1410fb530_0 *a1, uint8_t a2, uint8_t a3)
{
    void *v1;

    if (a2 != 0) {
        if (__builtin_expect(!!(a3 == 1), 1)) {
            if (a1->f0x34_32 != -1) {
                return a1->f0x34_32;
            }
        } else if (a3 == 2) {
            if (a1->f0x38_32 != -1) {
                return a1->f0x38_32;
            }
        }
        v1 = ((char *)((void *)a1)) + 48;
    } else {
        if (__builtin_expect(!!(a3 == 1), 1)) {
            if (a1->f0x24_32 != -1) {
                return a1->f0x24_32;
            }
        } else if (a3 == 2) {
            if (a1->f0x28_32 != -1) {
                return a1->f0x28_32;
            }
        }
        v1 = ((char *)((void *)a1)) + 32;
    }
    return *(uint32_u *)v1;
}

int32_t sub_1410fb590(struct s_1410fb590_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1;

    if (a2 != 0) {
        if (a3 == 1) {
            if (a1->f0x34_32 != -1) {
                return (int32_t)*(int8_t *)(((char *)((void *)a1)) + 61);
            }
        } else if (a3 == 2 && a1->f0x38_32 != -1) {
            return (int32_t)*(int8_t *)(((char *)((void *)a1)) + 62);
        }
        v1 = 60;
    } else {
        if (a3 == 1) {
            if (a1->f0x24_32 != -1) {
                return (int32_t)*(int8_t *)(((char *)((void *)a1)) + 45);
            }
        } else if (a3 == 2) {
            if (a1->f0x28_32 != -1) {
                return (int32_t)*(int8_t *)(((char *)((void *)a1)) + 46);
            }
        }
        v1 = 44;
    }
    return (int32_t)*(int8_t *)(((char *)((void *)a1)) + v1);
}

void sub_1410fb600(struct s_1410fb600_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1;

    if (a3 != 0) {
        if (__builtin_expect(!!(a4 == 1), 1)) {
            if (a1->f0x34_32 != -1) {
                v1 = 80;
                *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)a1)) + v1);
                return;
            }
        } else if (a4 == 2 && a1->f0x38_32 != -1) {
            v1 = 84;
            *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)a1)) + v1);
            return;
        }
        v1 = 76;
    } else {
        if (a4 == 1) {
            if (a1->f0x24_32 != -1) {
                v1 = 68;
                *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)a1)) + v1);
                return;
            }
        } else if (a4 == 2) {
            if (a1->f0x28_32 != -1) {
                v1 = 72;
                *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)a1)) + v1);
                return;
            }
        }
        v1 = 64;
    }
    *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)a1)) + v1);
    return;
}
