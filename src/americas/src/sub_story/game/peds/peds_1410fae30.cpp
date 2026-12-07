#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1410fae30.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2070.h"

int8_t class_1463e25d0::vf4()
{
    sub_1410fae40(this);
    return 1;
}

void sub_1410fae40(struct class_1463e25d0 *a1)
{
    uint128_t xmm3;
    struct s_1410fae40_32 *v1;
    int32_t v2, v15, v16, v17, v18, v19, v20, v21, v22, v25, v39, v40, v41, v42, v43, v44, v45, v46, v48,
        v61, v62, v63, v64, v65, v66, v67, v68;
    uint8_t v3;
    uint32_t v4, v5, v23, v27, v29, v47, v50, v51, v69;
    float v6, v7, v8, v9, v10, v11, v12, v13, v14, v30, v31, v32, v33, v34, v35, v36, v37, v38, v52, v53,
        v54, v55, v56, v57, v58, v59;
    uint64_t v24;
    uint16_t v26, v49;
    void *v28, *v70;
    uint128_t v60;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;

    v1 = (struct s_1410fae40_32 *)a1->f0x10_64;
    v2 = (uint32_t)sub_1400b2070(v1->f0x10_8);
    v3 = v1->f0xc_8;
    v4 = (v2 > 8 ? 0 : (uint32_t)(uint16_t)(v2 << 8)) | v3;
    a1->f0x28_32 = v4;
    ((void (*)(FD_ANYARGS))sub_140019da0)(v1->f0x14_32, &local_ec, v3);
    v5 = local_ec;
    v6 = (float)(int32_t)((v5 >> 16) & 0xff);
    v7 = v6 * 0.003921569f;
    if (0.0f >= v7) {
        v8 = 0.0f;
    } else if (0.04045f >= v7) {
        v8 = v6 * 0.000303527f;
    } else if (!(1.0f >= v7)) {
        v8 = 1.0f;
    } else {
        v8 = as_f32((uint32_t)as_u128(powf(f32_fma(v6, 0.003717127f, 0.052132703f), 2.4f)));
        xmm3 = __clobbered_xmm3;
    }
    v9 = (float)(int32_t)(uint32_t)(uint8_t)(v5 >> 8);
    v10 = v9 * 0.003921569f;
    if (0.0f >= v10) {
        v11 = 0.0f;
    } else if (0.04045f >= v10) {
        v11 = v9 * 0.000303527f;
    } else if (!(1.0f >= v10)) {
        v11 = 1.0f;
    } else {
        v11 = as_f32((uint32_t)as_u128(powf(f32_fma(v9, 0.003717127f, 0.052132703f), 2.4f)));
        xmm3 = __clobbered_xmm3;
    }
    v12 = (float)(int32_t)(uint32_t)(uint8_t)v5;
    v13 = v12 * 0.003921569f;
    if (0.0f >= v13) {
        v14 = 0.0f;
    } else if (0.04045f >= v13) {
        v14 = v12 * 0.000303527f;
    } else if (!(1.0f >= v13)) {
        v14 = 1.0f;
    } else {
        v14 = as_f32((uint32_t)as_u128(powf(f32_fma(v12, 0.003717127f, 0.052132703f), 2.4f)));
        xmm3 = __clobbered_xmm3;
    }
    v15 = f32_to_i32_trunc(0.5f + (float)(int32_t)(v5 >> 24));
    v16 = f32_to_i32_trunc(f32_fma(255.0f, v8, 0.5f));
    v17 = f32_to_i32_trunc(f32_fma(255.0f, v11, 0.5f));
    v18 = f32_to_i32_trunc(f32_fma(255.0f, v14, 0.5f));
    v21 = v17 > 254 ? 255 : v17;
    v19 = v15 > 254 ? 255 : v15;
    v20 = v16 > 254 ? 255 : v16;
    v22 = v18 < 255 ? v18 : 255;
    v23 = ((~(v19 >> 31) & v19) << 24) | (~(v22 >> 31) & v22) | (((~(v20 >> 31) & v20) << 16) | ((~(v21 >> 31) & v21) << 8));
    a1->f0x2c_32 = v23;
    a1->f0x60_32 = v23;
    a1->f0x64_32 = v4;
    v24 = 0;
    do {
        v25 = (uint32_t)sub_1410fb590(((struct s_1410fb530_0 *)(v1)), 1, (uint8_t)v24);
        v26 = v25 << 8;
        v27 = (v25 > 8 ? 0 : (uint32_t)v26) | (uint8_t)sub_1410fb530(((struct s_1410fb530_0 *)(v1)), 1, (uint8_t)v24);
        v28 = ((char *)((void *)a1)) + (v24 << 2);
        *(uint32_u *)(((char *)(v28)) + 48) = v27;
        sub_1410fb600(((struct s_1410fb530_0 *)(v1)), &local_f0, 1, (uint8_t)v24);
        v29 = local_f0;
        v30 = (float)(int32_t)((v29 >> 16) & 0xff);
        v31 = 0.003921569f * v30;
        if (0.0f >= v31) {
            v32 = 0.0f;
        } else if (0.04045f >= v31) {
            v32 = v30 * 0.000303527f;
        } else if (!(1.0f >= v31)) {
            v32 = 1.0f;
        } else {
            v32 = as_f32((uint32_t)as_u128(powf(f32_fma(0.003717127f, v30, 0.052132703f), 2.4f)));
            xmm3 = __clobbered_xmm3;
        }
        v33 = (float)(int32_t)(uint32_t)(uint8_t)(v29 >> 8);
        v34 = 0.003921569f * v33;
        if (0.0f >= v34) {
            v35 = 0.0f;
        } else if (0.04045f >= v34) {
            v35 = v33 * 0.000303527f;
        } else if (!(1.0f >= v34)) {
            v35 = 1.0f;
        } else {
            v35 = as_f32((uint32_t)as_u128(powf(f32_fma(0.003717127f, v33, 0.052132703f), 2.4f)));
            xmm3 = __clobbered_xmm3;
        }
        v36 = (float)(int32_t)(uint32_t)(uint8_t)v29;
        v37 = 0.003921569f * v36;
        if (0.0f >= v37) {
            v38 = 0.0f;
        } else if (0.04045f >= v37) {
            v38 = v36 * 0.000303527f;
        } else if (!(1.0f >= v37)) {
            v38 = 1.0f;
        } else {
            v38 = as_f32((uint32_t)as_u128(powf(f32_fma(0.003717127f, v36, 0.052132703f), 2.4f)));
            xmm3 = __clobbered_xmm3;
        }
        v39 = f32_to_i32_trunc(f32_fma(255.0f, v32, 0.5f));
        v40 = f32_to_i32_trunc(0.5f + (float)(int32_t)(v29 >> 24));
        v41 = v40 > 254 ? 255 : v40;
        if (v39 < 255) {
            v42 = v39;
        } else {
            v42 = 255;
        }
        v43 = f32_to_i32_trunc(f32_fma(255.0f, v35, 0.5f));
        if (v43 < 255) {
            v44 = v43;
        } else {
            v44 = 255;
        }
        v45 = f32_to_i32_trunc(f32_fma(255.0f, v38, 0.5f));
        if (__builtin_expect(!!(v45 < 255), 1)) {
            v46 = v45;
        } else {
            v46 = 255;
        }
        v47 = ((~(v41 >> 31) & v41) << 24) | (~(v46 >> 31) & v46) | (((~(v42 >> 31) & v42) << 16) | ((~(v44 >> 31) & v44) << 8));
        *(uint32_u *)(((char *)(v28)) + 60) = v47;
        v48 = (uint32_t)sub_1410fb590(((struct s_1410fb530_0 *)(v1)), 0, (uint8_t)v24);
        v49 = v48 << 8;
        v50 = (v48 > 8 ? 0 : (uint32_t)v49) | ((uint32_t)sub_1410fb530(((struct s_1410fb530_0 *)(v1)), 0, (uint8_t)v24) & 0xff);
        *(uint32_u *)(((char *)(v28)) + 72) = v50;
        sub_1410fb600(((struct s_1410fb530_0 *)(v1)), &local_f4, 0, (uint8_t)v24);
        v51 = local_f4;
        v52 = (float)(int32_t)((v51 >> 16) & 0xff);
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
        v55 = (float)(int32_t)(uint32_t)(uint8_t)(v51 >> 8);
        v56 = 0.003921569f * v55;
        if (0.0f >= v56) {
            v57 = 0.0f;
        } else if (0.04045f >= v56) {
            v57 = v55 * 0.000303527f;
        } else if (!(1.0f >= v56)) {
            v57 = 1.0f;
        } else {
            v57 = as_f32((uint32_t)as_u128(powf(f32_fma(0.003717127f, v55, 0.052132703f), 2.4f)));
            xmm3 = __clobbered_xmm3;
        }
        v58 = (float)(int32_t)(uint32_t)(uint8_t)v51;
        v59 = 0.003921569f * v58;
        if (0.0f >= v59) {
            v60 = 0;
        } else if (0.04045f >= v59) {
            v60 = insert128(xmm3, as_u32(v58 * 0.000303527f), 0, 32);
        } else if (!(1.0f >= v59)) {
            v60 = 0x3f800000;
        } else {
            v60 = powf(f32_fma(0.003717127f, v58, 0.052132703f), 2.4f);
            xmm3 = __clobbered_xmm3;
        }
        v61 = f32_to_i32_trunc(f32_fma(255.0f, v54, 0.5f));
        v62 = f32_to_i32_trunc(0.5f + (float)(int32_t)(v51 >> 24));
        v63 = v62 > 254 ? 255 : v62;
        if (v61 < 255) {
            v64 = v61;
        } else {
            v64 = 255;
        }
        v65 = f32_to_i32_trunc(f32_fma(255.0f, v57, 0.5f));
        if (v65 < 255) {
            v66 = v65;
        } else {
            v66 = 255;
        }
        v67 = f32_to_i32_trunc(f32_fma(255.0f, as_f32((uint32_t)v60), 0.5f));
        if (__builtin_expect(!!(v67 < 255), 1)) {
            v68 = v67;
        } else {
            v68 = 255;
        }
        v69 = ((~(v63 >> 31) & v63) << 24) | (~(v68 >> 31) & v68) | (((~(v64 >> 31) & v64) << 16) | ((~(v66 >> 31) & v66) << 8));
        *(uint32_u *)(((char *)(v28)) + 84) = v69;
        v70 = ((char *)((void *)a1)) + (v24 << 3);
        *(uint32_u *)(((char *)(v70)) + 104) = v69;
        *(uint32_u *)(((char *)(v70)) + 108) = v50;
        *(uint32_u *)(((char *)(v70)) + 128) = v47;
        *(uint32_u *)(((char *)(v70)) + 132) = v27;
        v24 = v24 + 1;
    } while (v24 != 3);
    return;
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
