#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ed58d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140194250.h"
#include "unsorted/1403099a0.h"
#include "unsorted/140350610.h"
#include "unsorted/140885a80.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ed0ab0.h"
#include "unsorted/144f58d40.h"
#include "unsorted/144f820f0.h"

int32_t sub_140ed58d0(struct s_140ed58d0_0 *a1, struct s_140ed5900_1 *a2)
{
    void *v1;
    struct s_140ed5900_2 *v2;

    v1 = (void *)a1->f0x20_64;
    v2 = (struct s_140ed5900_2 *)VCALL(v1, 4)(v1);
    return sub_140ed5900((void *)a1 + 48, a2, v2);
}

int32_t sub_140ed5900(struct s_140ed5900_0 *a1, struct s_140ed5900_1 *a2, struct s_140ed5900_2 *a3)
{
    uint64_t rbx;
    uint64_t v1, v9;
    int8_t v2, v12;
    uint8_t v3, v4, v5, v11, v13, v30, v31, v32, v37, v38, v39, v55, v56, v59, v62;
    uint32_t v6, v16, v33, v60, v61;
    float v7, v14, v15, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v34, v35, v36, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v51, v52, v57;
    struct s_140ed5900_32 *v8;
    struct s_140ed5900_33 *v10, *v18;
    void *v17;
    uint128_t v29, v50, v54, v58;
    int64_t v53;

    *(uint128_t *)((void *)a1 + 464) = *(uint128_t *)a2;
    v1 = sub_140350e10(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = a1->f0x270_8;
    if ((v2 & 1) == 0) {
        return (v1 & 0xffffffffffffff00) | (uint8_t)v2;
    }
    v3 = a1->f0x271_8;
    v4 = a1->f0x245_8;
    v5 = v3 & 0xfb;
    v6 = v4 == 1 ? 4 : (v2 > -1 ? 0 : (v4 != 0 ? 0 : (uint32_t)(v3 & 4)));
    a1->f0x271_8 = v6 + ((rbx & 0xffffffffffffff00) | v5);
    v7 = a2->f0x8_f32 - a1->f0x260_f32;
    v8 = (struct s_140ed5900_32 *)sub_144f820f0();
    if (*(uint8_t *)(a1->f0x0_64 + 1) != 0 || (v8->f0x33b_8 & 0x40) != 0) {
        a1->f0x271_8 = (uint8_t)(v7 >= 0.0f ? 4 : v6) | v5;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)((uint64_t)(uint8_t)sub_140885d90() * 3,   &v9);
    v10 = (struct s_140ed5900_33 *)a1->f0x0_64;
    v11 = a3->f0x30_8;
    v1 = (v9 & 0xffffffffffffff00) | v11;
    v12 = a1->f0x271_8;
    v13 = a1->f0x245_8;
    if ((v12 & 1) != 0) {
        v14 = *(float_u *)((v11 == 2 ? (uint64_t)v10 + 28 : (uint64_t)v10 + 16) + (v13 != 2 ? (uint64_t)((uint32_t)((~v12 & 0x18) == 0) << 3) : 4));
        v15 = *(float_u *)(g_14615eac0 + ((uint64_t)(v13 == 2) << 2));
        if (0.999999f > v7 * v15 / v14) {
            if ((a1->f0x270_8 & 8) == 0) {
                v16 = a2->f0x8_32;
                a1->f0x250_32 = v16;
                a1->f0x248_32 = v16;
                a1->f0x24c_32 = a1->f0x254_32;
                v1 = (v9 & 0xffffffffffffff00) | a3->f0x30_8;
            }
            if ((v12 & 0x48) != 8) {
                v17 = (void *)v10 + 8;
            } else if ((uint8_t)v1 != 3) {
                v17 = (void *)v10 + 8;
            } else {
                v1 = sub_144ead8e0(a3, 0);
                v18 = (struct s_140ed5900_33 *)a1->f0x0_64;
                if ((uint8_t)v1 == 0) {
                    v17 = (void *)v18 + 8;
                } else {
                    v17 = (void *)v18 + 12;
                }
            }
            if ((int8_t)a1->f0x271_8 > -1) {
                v19 = *(float_u *)v17;
            } else {
                v19 = 0.0f;
            }
            v20 = f32_fma(v15, v14, a1->f0x260_f32);
            v21 = *(float_u *)&g_14a958364;
            a1->f0x250_f32 = v20;
            a1->f0x258_f32 = v19;
            a1->f0x25c_32 = 0x3f800000;
            if (1e-6f >= f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19)) {
                a1->f0x248_f32 = v20;
                v22 = a1->f0x254_f32;
            } else {
                v23 = a1->f0x248_f32;
                v24 = a1->f0x24c_f32;
                v25 = f32_fma(v19 * v21, 2.0f, 1.0f);
                v26 = v19 * v19 * v21;
                v27 = v26 * v21;
                v28 = 1.0f / (v27 + v25);
                a1->f0x248_f32 = f32_fma(v24, v21, f32_fma(v23, v25, v27 * v20)) * v28;
                v22 = f32_fma(v26, v20 - v23, v24) * v28;
            }
            a1->f0x24c_f32 = v22;
            v29 = a1->f0x248_32;
            *(uint128_t *)a2 = v_shuffle32x4(*(uint128_t *)a2, v_shuffle32x4(v29, v29, 0, 0, 0, 0), 0, 1, 6, 3);
            v30 = a1->f0x270_8 | 0xc;
            a1->f0x270_8 = v30;
            a1->f0x238_32 = v9;
            a1->f0x268_32 = a1->f0x248_32;
            v31 = v30;
            goto L_b37;
        }
    }
    v32 = a1->f0x270_8;
    if ((v32 & 8) != 0) {
        v33 = v10->f0x3c_32;
        if (v33 == 0) {
            v34 = a1->f0x248_f32;
            v35 = a2->f0x8_f32 - v34;
            v36 = f32_max_x86(as_f32(as_u32(v35) ^ 0x80000000), v35);
            v37 = (v36 > 0.001f) << 2;
            v1 = ((uint64_t)v33 & 0xffffffffffffff00) | v37;
            v38 = (v32 & 0xfb) | v37;
            v39 = v38;
            a1->f0x270_8 = v38;
            if (v36 > 0.001f) {
                if (v12 < 0) {
                    v40 = 0.0f;
                } else {
                    v40 = v10->f0x8_f32;
                }
                v41 = *(float_u *)&g_14a958364;
                v42 = a2->f0x8_f32;
                a1->f0x250_f32 = v42;
                a1->f0x258_f32 = v40;
                a1->f0x25c_32 = 0x3f800000;
                if (1e-6f >= f32_max_x86(as_f32(as_u32(v40) ^ 0x80000000), v40)) {
                    a1->f0x248_f32 = v42;
                    v43 = a1->f0x254_f32;
                    a1->f0x24c_f32 = v43;
                } else {
                    v44 = a1->f0x24c_f32;
                    v45 = f32_fma(v40, v41 + v41, 1.0f);
                    v46 = v40 * v40 * v41;
                    v47 = v46 * v41;
                    v48 = 1.0f / (v47 + v45);
                    a1->f0x248_f32 = f32_fma(v44, v41, f32_fma(v42, v47, v45 * v34)) * v48;
                    v49 = f32_fma(v46, v42 - v34, v44) * v48;
                    a1->f0x24c_f32 = v49;
                }
            }
        } else {
            v50 = a2->f0x8_32;
            v51 = f32_min_x86(1.0f, (float)(int64_t)(uint64_t)((uint32_t)v9 - a1->f0x238_32) / (float)(int64_t)(uint64_t)v33);
            if (!(v51 > 0.0f)) {
                v52 = 0.5f;
                v53 = v33;
            } else if (!(1.0f > v51)) {
                v52 = -0.5f;
                v53 = v33;
            } else {
                v52 = as_f32((uint32_t)as_u128(cosf(v51 * 3.1415927f))) * 0.5f;
                v53 = __clobbered_rax;
            }
            v54 = sub_144f59040(0.5f - v52, a1->f0x268_32, v50);
            v55 = (0.999999f > v51) << 2;
            v56 = (v32 & 0xfb) | v55;
            a1->f0x270_8 = v56;
            a1->f0x250_32 = v54;
            a1->f0x248_32 = v54;
            v39 = v56;
            v1 = ((uint64_t)v53 & 0xffffffffffffff00) | v55;
            v57 = a1->f0x254_f32;
            a1->f0x24c_f32 = v57;
        }
        if ((v39 & 4) != 0) {
            v58 = a1->f0x248_32;
            *(uint128_t *)a2 = v_shuffle32x4(*(uint128_t *)a2, v_shuffle32x4(v58, v58, 0, 0, 0, 0), 0, 1, 6, 3);
            v31 = a1->f0x270_8;
        } else {
            v59 = v39 & 0xf3;
            a1->f0x260_32 = 0;
            a1->f0x271_8 = v12 & 0xfe;
            a1->f0x270_8 = v59;
            v60 = a2->f0x8_32;
            a1->f0x250_32 = v60;
            a1->f0x248_32 = v60;
            a1->f0x24c_32 = a1->f0x254_32;
            v31 = v59;
        }
    } else {
        a1->f0x260_32 = 0;
        a1->f0x271_8 = v12 & 0xfe;
        v31 = v32;
    }
L_b37:
    if ((v31 & 0x40) != 0 && a2->f0x8_f32 > a1->f0x260_f32) {
        v61 = *(uint32_u *)(a1->f0x0_64 + 64) + a1->f0x23c_32;
        v62 = ((uint32_t)v9 <= v61) << 6;
        a1->f0x270_8 = (v31 & 0xbf) | v62;
        v1 = ((uint64_t)v61 & 0xffffffffffffff00) | v62;
    }
    *(uint128_t *)((void *)a1 + 480) = *(uint128_t *)a2;
    return v1;
}
