#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14006dfe0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140013900.h"
#include "unsorted/140034eb0.h"
#include "unsorted/140051bc0.h"
#include "unsorted/1435a1af0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/1450e52e0.h"

void sub_14006dfe0(struct s_14006dfe0_0 *a1, struct s_14006dfe0_1 *a2, struct s_14006dfe0_2 *a3, float a4, uint64_t a5)
{
    uint32_t v1, v16, v20, v22, v23, v24, v26, v27, v32, v36, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v54, v57;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v28, v29, v30, v31, v37, v38, v42, v43,
        v55, v56;
    float v10, v15;
    uint64_t v17, v19;
    uint8_t v18;
    void *v21;
    v256_t v25, v33, v34, v35, v39, v40, v41, v53, v58, v59, v60;
    uint128_t local_78;

    v1 = (uint32_t)a1->f0x127_8 & 3;
    if (v1 == 0) {
        return;
    }
    sub_144f2b0e0(&local_78);
    v2 = *(uint128_t *)((void *)a1 + 336);
    v3 = *(uint128_t *)((void *)a1 + 320);
    v4 = local_78;
    v5 = v_fmul32x4(v_fadd32x4(v3, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v6 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v3, v2), v_fsub32x4(v4, v5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32(rsqrtss((uint32_t)v9));
    v11 = v_fsub32x4(v4, v_select32x4(v_fcmp_olt32x4(v4, v5), v2, v3));
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = as_f32(rsqrtss((uint32_t)v14));
    v16 = (uint32_t)sub_1435a4bf0(a3, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v9)), 0, 32) & insert128(v9, as_u32(f32_fma(f32_fma(-0.5f, v10 * v10 * as_f32((uint32_t)v9), 0.5f), v10, v10) * as_f32((uint32_t)v9)), 0, 32), a1->f0x8_64, (uint32_t)a1->f0x14_16 & 0x7fff, v1, a4);
    v17 = sub_1435a4bf0(a3, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v14)), 0, 32) & insert128(v14, as_u32(f32_fma(f32_fma(-0.5f, v15 * v15 * as_f32((uint32_t)v14), 0.5f), v15, v15) * as_f32((uint32_t)v14)), 0, 32), a1->f0x8_64, (uint32_t)a1->f0x14_16 & 0x7fff, (uint32_t)a1->f0x127_8 & 3, a4);
    if ((a2->f0x94_8 & 3) != 0) {
        v18 = 0;
    } else {
        v19 = sub_1450e52e0(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312), a3->f0x8_32);
        v20 = (uint32_t)a1->f0x14_16 & 0x7fff;
        if (((uint8_t)~(v20 >> ((uint8_t)v19 & 0x1f)) & 7) != 0) {
            v18 = 0;
        } else {
            v18 = a1->f0x218_64 != 0;
        }
    }
    v21 = (void *)a5;
    if (v16 > (uint32_t)v17) {
        v22 = 0;
        *(uint16_u *)v21 = ((uint32_t)*(uint16_u *)v21 & 0xffff8000) | (v22 & 0x1f);
        return;
    }
    if (v18 == 0) {
        v23 = v16 + 1;
        v24 = (uint32_t)v17 + 1;
        v25 = v_add32x8(v_shuffle32x8(zext256_32(v16), zext256_32(v16), 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_145f43820);
        v26 = (v23 > v24 ? v23 : v24) - v16;
        v27 = v26 - 1;
        v28 = 0;
        v29 = 0;
        v30 = trunc128_256(v25);
        v31 = extract128_256(v25, 128);
        v32 = (v26 + 7) & 0xfffffff8;
        for (;;) {
            v33 = concat256_128(v31, v30);
            v34 = v_add32x8(v33, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v35 = or256(v_shlv32x8(v256(0x100000001, 0x100000001, 0x100000001, 0x100000001), v33), concat256_128(v29, v28));
            if (v32 == 8) {
                v36 = v27 & 0xfffffff8;
                v37 = trunc128_256(v35);
                v38 = extract128_256(v35, 128);
                v39 = zext256_32(v36);
                v40 = or256(v_shuffle32x8(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_145f43820);
                v41 = v_select32x8(v_eq32x8(v40, v_umin32x8(v40, v_shuffle32x8(zext256_32(v27), zext256_32(v27), 0, 0, 0, 0, 0, 0, 0, 0))), concat256_128(v38, v37), concat256_128(v29, v28));
                v42 = trunc128_256(v41) | extract128_256(v41, 128);
                v43 = v42 | v_shuffle32x4(v42, v42, 2, 3, 6, 7);
                v22 = v43 | v_shuffle32x4(v43, v43, 1, 1, 5, 5);
                *(uint16_u *)v21 = ((uint32_t)*(uint16_u *)v21 & 0xffff8000) | (v22 & 0x1f);
                return;
            }
            v28 = trunc128_256(v35);
            v29 = extract128_256(v35, 128);
            v30 = trunc128_256(v34);
            v31 = extract128_256(v34, 128);
            v32 = v32 - 8;
        }
    }
    v44 = a3->f0x8_32;
    if (v44 == 83 || v44 == 35) {
        v45 = v16;
        v22 = 0;
        do {
            v46 = v45 + 1;
            v22 = v22 | (((uint32_t)*(uint8_t *)((void *)a1 + (v45 >> 3) + 722) >> (v45 & 7)) & 1 ? (uint32_t)1 << ((uint8_t)v45 & 0x1f) : 0);
            v45 = v46;
        } while (v45 <= (uint32_t)v17);
        *(uint16_u *)v21 = ((uint32_t)*(uint16_u *)v21 & 0xffff8000) | (v22 & 0x1f);
        return;
    }
    if (v44 - 65 <= 17) {
        v47 = v16;
        v22 = 0;
        do {
            v48 = v47 + 1;
            v22 = v22 | (((uint32_t)*(uint8_t *)((void *)a1 + (v47 >> 3) + 722) >> (v47 & 7)) & 1 ? (uint32_t)1 << ((uint8_t)v47 & 0x1f) : 0);
            v47 = v48;
        } while (v47 <= (uint32_t)v17);
        *(uint16_u *)v21 = ((uint32_t)*(uint16_u *)v21 & 0xffff8000) | (v22 & 0x1f);
        return;
    }
    if (v44 - 22 <= 6 || v44 == 85 || v44 == 48) {
        v49 = v16;
        v22 = 0;
        do {
            v50 = v49 + 1;
            v22 = v22 | (((uint32_t)*(uint8_t *)((void *)a1 + (v49 >> 3) + 721) >> (v49 & 7)) & 1 ? (uint32_t)1 << ((uint8_t)v49 & 0x1f) : 0);
            v49 = v50;
        } while (v49 <= (uint32_t)v17);
        *(uint16_u *)v21 = ((uint32_t)*(uint16_u *)v21 & 0xffff8000) | (v22 & 0x1f);
        return;
    }
    v51 = v16 + 1;
    v52 = (uint32_t)v17 + 1;
    v53 = v_add32x8(v_shuffle32x8(zext256_32(v16), zext256_32(v16), 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_145f43820);
    v54 = (v51 > v52 ? v51 : v52) - v16;
    v27 = v54 - 1;
    v28 = 0;
    v29 = 0;
    v55 = trunc128_256(v53);
    v56 = extract128_256(v53, 128);
    v57 = (v54 + 7) & 0xfffffff8;
    for (;;) {
        v58 = concat256_128(v56, v55);
        v59 = v_add32x8(v58, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v60 = or256(v_shlv32x8(v256(0x100000001, 0x100000001, 0x100000001, 0x100000001), v58), concat256_128(v29, v28));
        if (v57 != 8) {
            v28 = trunc128_256(v60);
            v29 = extract128_256(v60, 128);
            v55 = trunc128_256(v59);
            v56 = extract128_256(v59, 128);
            v57 = v57 - 8;
        } else {
            break;
        }
    }
    v36 = v27 & 0xfffffff8;
    v37 = trunc128_256(v60);
    v38 = extract128_256(v60, 128);
    v39 = zext256_32(v36);
    v40 = or256(v_shuffle32x8(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_145f43820);
    v41 = v_select32x8(v_eq32x8(v40, v_umin32x8(v40, v_shuffle32x8(zext256_32(v27), zext256_32(v27), 0, 0, 0, 0, 0, 0, 0, 0))), concat256_128(v38, v37), concat256_128(v29, v28));
    v42 = trunc128_256(v41) | extract128_256(v41, 128);
    v43 = v42 | v_shuffle32x4(v42, v42, 2, 3, 6, 7);
    v22 = v43 | v_shuffle32x4(v43, v43, 1, 1, 5, 5);
    *(uint16_u *)v21 = ((uint32_t)*(uint16_u *)v21 & 0xffff8000) | (v22 & 0x1f);
    return;
}
