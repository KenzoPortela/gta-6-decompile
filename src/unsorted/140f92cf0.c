#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f92cf0.h"

void sub_140f92cf0(struct s_140f92cf0_0 *a1, void *a2, void *a3, void *a4, uint8_t a5, uint32_t a6)
{
    uint8_t v1, v31;
    uint32_t v2;
    uint64_t v3;
    void *v4, *v6, *v8;
    uint128_t v5, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47;
    bool v21;

    v1 = a5;
    v2 = a6;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = a2 + (uint64_t)*(uint16_u *)(a3 + ((uint64_t)(uint32_t)(v3 + 2) << 1)) * 112;
            v5 = v_zext8to32x4(*(uint32_u *)(v4 + 96));
            v6 = a2 + (uint64_t)*(uint16_u *)(a3 + ((uint64_t)(uint32_t)(v3 + 1) << 1)) * 112;
            v7 = *(uint128_u *)v6;
            v8 = a2 + (uint64_t)*(uint16_u *)(a3 + ((uint64_t)(uint32_t)v3 << 1)) * 112;
            v9 = *(uint128_u *)(v8 + 64);
            v10 = *(uint128_u *)v4;
            v11 = *(uint128_u *)(v8 + 16);
            v12 = v_zext8to32x4(*(uint32_u *)(v8 + 96));
            v13 = v_zext8to32x4(*(uint32_u *)(v6 + 96));
            v14 = *(uint128_u *)(v8 + 32);
            v15 = *(uint128_u *)(v8 + 48);
            v16 = *(uint128_u *)(v6 + 16);
            v17 = *(uint128_u *)(v4 + 16);
            v18 = *(uint128_u *)(v4 + 32);
            v19 = *(uint128_u *)(v4 + 48);
            v20 = *(uint128_u *)(v4 + 64);
            v21 = *(uint32_u *)(v6 + 92) + *(uint32_u *)(v8 + 92) + *(uint32_u *)(v4 + 92) > 2;
            v3 = v3 + 3;
            v22 = v_zext8to32x4(*(uint32_u *)(v8 + 100));
            __unknown("unlifted vcvtps2ph",   v7,   v7,   &v23);
            v24 = *(uint128_u *)(v6 + 32);
            v25 = *(uint128_u *)v8;
            v26 = v_zext8to32x4(*(uint32_u *)(v6 + 100));
            __unknown("unlifted vcvtps2ph",   v25,   v25,   &v27);
            v28 = *(uint128_u *)(v6 + 48);
            v29 = *(uint128_u *)(v6 + 64);
            v30 = v_zext8to32x4(*(uint32_u *)(v8 + 104));
            v31 = (v21 << 1) | (*(uint8_t *)a4 | (v1 << 3));
            v32 = v_zext8to32x4(*(uint32_u *)(v4 + 100));
            v33 = v_zext8to32x4(*(uint32_u *)(v6 + 104));
            v34 = v_zext8to32x4(*(uint32_u *)(v4 + 104));
            *(uint128_u *)a1 = insert128(v27, (uint64_t)v23, 64, 64);
            __unknown("unlifted vcvtps2ph",   v10,   v10,   &v35);
            __unknown("unlifted vcvtps2ph",   v11,   v11,   &v36);
            __unknown("unlifted vcvtps2ph",   v20,   v20,   &v37);
            *(uint128_u *)((void *)a1 + 16) = insert128(v35, (uint64_t)v36, 64, 64);
            __unknown("unlifted vcvtps2ph",   v14,   v14,   &v38);
            __unknown("unlifted vcvtps2ph",   v18,   v18,   &v39);
            a1->f0x30_64 = v38;
            __unknown("unlifted vcvtps2ph",   v15,   v15,   &v40);
            a1->f0x48_64 = v40;
            __unknown("unlifted vcvtps2ph",   v16,   v16,   &v41);
            __unknown("unlifted vcvtps2ph",   v17,   v17,   &v42);
            __unknown("unlifted vcvtps2ph",   v9,   v9,   &v43);
            a1->f0x60_64 = v43;
            *(uint128_u *)((void *)a1 + 32) = insert128(v41, (uint64_t)v42, 64, 64);
            __unknown("unlifted vcvtps2ph",   v24,   v24,   &v44);
            __unknown("unlifted vcvtps2ph",   v28,   v28,   &v45);
            __unknown("unlifted vcvtps2ph",   v19,   v19,   &v46);
            *(uint128_u *)((void *)a1 + 56) = insert128(v44, (uint64_t)v39, 64, 64);
            *(uint128_u *)((void *)a1 + 80) = insert128(v45, (uint64_t)v46, 64, 64);
            __unknown("unlifted vcvtps2ph",   v29,   v29,   &v47);
            *(uint128_u *)((void *)a1 + 104) = insert128(v47, (uint64_t)v37, 64, 64);
            *(uint128_u *)((void *)a1 + 120) = v_shuffle32x4(v_shuffle64x2(v_shuffle32x4(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), 0, 4, 1, 5), pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), 0, 2), pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), u128(0xc0804000c080400, 0xc0804000c080400)), 0, 1, 2, 7);
            *(uint128_u *)((void *)a1 + 136) = v_shuffle32x4(v_shuffle64x2(v_shuffle32x4(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), 0, 4, 1, 5), pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), 0, 2), pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), u128(0xc0804000c080400, 0xc0804000c080400)), 0, 1, 2, 7);
            a1->f0x98_32 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            a1->f0x9c_8 = v31 | (a1->f0x9c_8 & 0xf0);
            a4 = a4 + 1;
            a1 = (void *)a1 + 160;
        } while ((uint64_t)v2 * 3 != v3);
    }
    return;
}
