#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140f92cf0.h"

void sub_140f92cf0(struct s_140f92cf0_0 *a1, void *a2, void *a3, void *a4, uint8_t a5, uint32_t a6)
{
    uint8_t v1, v4, v27, v35;
    uint32_t v2;
    uint64_t v3, v5;
    void *v6, *v8, *v10, *v34;
    uint128_t v7, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v28,
        v29, v30, v31, v32, v33, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53;
    bool v23;

    v1 = a5;
    v2 = a6;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 3;
        v4 = v1 << 3;
        v5 = 0;
        do {
            v6 = a2 + (uint64_t)*(uint16_u *)(a3 + ((uint64_t)(uint32_t)(v5 + 2) << 1)) * 112;
            v7 = v_zext8to32x4(*(uint32_u *)(v6 + 96));
            v8 = a2 + (uint64_t)*(uint16_u *)(a3 + ((uint64_t)(uint32_t)(v5 + 1) << 1)) * 112;
            v9 = *(uint128_u *)v8;
            v10 = a2 + (uint64_t)*(uint16_u *)(a3 + ((uint64_t)(uint32_t)v5 << 1)) * 112;
            v11 = *(uint128_u *)(v10 + 64);
            v12 = *(uint128_u *)v6;
            v13 = *(uint128_u *)(v10 + 16);
            v14 = v_zext8to32x4(*(uint32_u *)(v10 + 96));
            v15 = v_zext8to32x4(*(uint32_u *)(v8 + 96));
            v16 = *(uint128_u *)(v10 + 32);
            v17 = *(uint128_u *)(v10 + 48);
            v18 = *(uint128_u *)(v8 + 16);
            v19 = *(uint128_u *)(v6 + 16);
            v20 = *(uint128_u *)(v6 + 32);
            v21 = *(uint128_u *)(v6 + 48);
            v22 = *(uint128_u *)(v6 + 64);
            v23 = *(uint32_u *)(v8 + 92) + *(uint32_u *)(v10 + 92) + *(uint32_u *)(v6 + 92) > 2;
            v5 = v5 + 3;
            v24 = v_zext8to32x4(*(uint32_u *)(v10 + 100));
            __unknown("unlifted vcvtps2ph",   v9,   v9,   &v25);
            v26 = *(uint128_u *)(v8 + 32);
            v27 = v23 << 1;
            v28 = *(uint128_u *)v10;
            v29 = v_zext8to32x4(*(uint32_u *)(v8 + 100));
            __unknown("unlifted vcvtps2ph",   v28,   v28,   &v30);
            v31 = *(uint128_u *)(v8 + 48);
            v32 = *(uint128_u *)(v8 + 64);
            v33 = v_zext8to32x4(*(uint32_u *)(v10 + 104));
            v34 = a4 + 1;
            v35 = v27 | (*(uint8_t *)a4 | v4);
            v36 = v_zext8to32x4(*(uint32_u *)(v6 + 100));
            v37 = v_zext8to32x4(*(uint32_u *)(v8 + 104));
            v38 = v_zext8to32x4(*(uint32_u *)(v6 + 104));
            *(uint128_u *)a1 = insert128(v30, (uint64_t)v25, 64, 64);
            __unknown("unlifted vcvtps2ph",   v12,   v12,   &v39);
            __unknown("unlifted vcvtps2ph",   v13,   v13,   &v40);
            __unknown("unlifted vcvtps2ph",   v22,   v22,   &v41);
            *(uint128_u *)((void *)a1 + 16) = insert128(v39, (uint64_t)v40, 64, 64);
            __unknown("unlifted vcvtps2ph",   v16,   v16,   &v42);
            __unknown("unlifted vcvtps2ph",   v20,   v20,   &v43);
            a1->f0x30_64 = v42;
            __unknown("unlifted vcvtps2ph",   v17,   v17,   &v44);
            a1->f0x48_64 = v44;
            __unknown("unlifted vcvtps2ph",   v18,   v18,   &v45);
            __unknown("unlifted vcvtps2ph",   v19,   v19,   &v46);
            v47 = insert128(v45, (uint64_t)v46, 64, 64);
            __unknown("unlifted vcvtps2ph",   v11,   v11,   &v48);
            a1->f0x60_64 = v48;
            *(uint128_u *)((void *)a1 + 32) = v47;
            __unknown("unlifted vcvtps2ph",   v26,   v26,   &v49);
            __unknown("unlifted vcvtps2ph",   v31,   v31,   &v50);
            v51 = insert128(v49, (uint64_t)v43, 64, 64);
            __unknown("unlifted vcvtps2ph",   v21,   v21,   &v52);
            *(uint128_u *)((void *)a1 + 56) = v51;
            *(uint128_u *)((void *)a1 + 80) = insert128(v50, (uint64_t)v52, 64, 64);
            __unknown("unlifted vcvtps2ph",   v32,   v32,   &v53);
            *(uint128_u *)((void *)a1 + 104) = insert128(v53, (uint64_t)v41, 64, 64);
            *(uint128_u *)((void *)a1 + 120) = v_shuffle32x4(v_shuffle64x2(v_shuffle32x4(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), 0, 4, 1, 5), pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), 0, 2), pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), u128(0xc0804000c080400, 0xc0804000c080400)), 0, 1, 2, 7);
            *(uint128_u *)((void *)a1 + 136) = v_shuffle32x4(v_shuffle64x2(v_shuffle32x4(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), 0, 4, 1, 5), pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), 0, 2), pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), u128(0xc0804000c080400, 0xc0804000c080400)), 0, 1, 2, 7);
            a1->f0x98_32 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            a1->f0x9c_8 = v35 | (a1->f0x9c_8 & 0xf0);
            a4 = v34;
            a1 = (void *)a1 + 160;
        } while (v3 != v5);
    }
    return;
}
