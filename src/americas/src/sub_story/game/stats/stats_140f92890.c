#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140f92890.h"

void sub_140f92890(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v6, v7, v8, v9;
    void *v2, *v16, *v23, *v38, *v44, *v45;
    uint32_t v3, v4, v5, v11, v12, v13, v14, v15, v43;
    uint8_t v10;
    uint128_t v17, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v39, v40, v41, v42;
    uint8_t local_188[48];
    uint128_t local_108;

    *(uint64_u *)&local_188[8] = a4;
    v1 = a7;
    v2 = (void *)a6;
    *(ptr_u *)&local_188[16] = a2;
    v3 = 0;
    v4 = 1;
    v5 = 2;
    v6 = 3;
    v7 = 0;
    for (;;) {
        v2 = v2 + 1;
        v8 = v1;
        v9 = v7;
        for (;;) {
            v10 = *(uint8_t *)(v2 - 1);
            if (v10 > 253) break;
            *(uint64_u *)&local_188[32] = v1;
            *(uint64_u *)&local_188[24] = v8;
            *(ptr_u *)&local_188[40] = a3;
            v11 = (uint32_t)v10 & 1;
            v12 = v11 - 1;
            v13 = -v11;
            local_108 = *(uint128_t *)(v8 & 0xfffffffffffffff0);
            v14 = (int32_t)((uint64_t)v10 - 1) >> 1;
            v15 = (int32_t)((uint32_t)v10 << 30) >> 31;
            v16 = a1 + (uint64_t)((v15 & v5) | ((v4 & v13) | (v14 & v3))) * 112;
            v17 = *(uint128_t *)(v16 + 16);
            v18 = *(uint128_t *)(v16 + 32);
            v19 = *(uint128_t *)(v16 + 48);
            v20 = (uint128_t)as_u32(as_f32((uint32_t)v_sitof32x4(*(uint128_u *)((void *)&local_108 + ((uint32_t)v8 & 0xf)))) * 5.9604645e-8f);
            v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
            v22 = *(uint128_t *)v16;
            v23 = a1 + (uint64_t)((v15 & v3) | ((v5 & v13) | (v14 & v4))) * 112;
            v24 = *(uint128_t *)(v23 + 64);
            v25 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)(v16 + 96))), u128(0x3b8080813b808081, 0x3b8080813b808081));
            v26 = v_fmuladd32x4(v21, v_fsub32x4(*(uint128_t *)(v23 + 16), v17), v17);
            v27 = v_fmuladd32x4(v21, v_fsub32x4(*(uint128_t *)(v23 + 48), v19), v19);
            v28 = v_fmuladd32x4(v21, v_fsub32x4(*(uint128_t *)(v23 + 32), v18), v18);
            v29 = v_fmuladd32x4(v21, v_fsub32x4(v24, *(uint128_u *)(v16 + 64)), v24);
            v30 = v_fneg32x4(v21);
            v31 = v_fmuladd32x4(v30, v_fmuladd32x4(u128(0xbb808081bb808081, 0xbb808081bb808081), v_sitof32x4(v_zext8to32x4(*(uint32_u *)(v23 + 96))), v25), v25);
            v32 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)(v16 + 100))), u128(0x3b8080813b808081, 0x3b8080813b808081));
            v33 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)(v16 + 104))), u128(0x3b8080813b808081, 0x3b8080813b808081));
            v34 = v_fmuladd32x4(v30, v_fmuladd32x4(u128(0xbb808081bb808081, 0xbb808081bb808081), v_sitof32x4(v_zext8to32x4(*(uint32_u *)(v23 + 100))), v32), v32);
            v35 = *(uint128_t *)(v16 + 80);
            v36 = v_fmuladd32x4(v30, v_fmuladd32x4(u128(0xbb808081bb808081, 0xbb808081bb808081), v_sitof32x4(v_zext8to32x4(*(uint32_u *)(v23 + 104))), v33), v33);
            v37 = *(uint128_t *)(v23 + 80);
            v38 = a1 + (uint64_t)(uint32_t)v6 * 112;
            *(uint128_t *)v38 = v_fmuladd32x4(v21, v_fsub32x4(*(uint128_t *)v23, v22), v22);
            *(uint128_t *)(v38 + 16) = v26;
            *(uint128_t *)(v38 + 32) = v28;
            a3 = *(ptr_u *)&local_188[40];
            v1 = *(uint64_u *)&local_188[32] + 4;
            v39 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            *(uint128_t *)(v38 + 48) = v_fmul32x4(v27, rsqrtps(v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))));
            *(uint128_t *)(v38 + 64) = v_fmul32x4(v29, rsqrtps(v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))));
            *(uint64_u *)(v38 + 96) = v_shuffle32x4(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v31, u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v34, u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), 0, 4, 1, 5);
            *(uint32_u *)(v38 + 104) = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v36, u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            *(uint128_t *)(v38 + 80) = v_fmuladd32x4(v21, v_fsub32x4(v37, v35), v35);
            *(uint16_u *)(local_188 + ((uint64_t)(uint32_t)v9 << 1) + 48) = ((uint32_t)v6 & v13) | (v12 & v4);
            *(uint16_u *)(local_188 + ((uint64_t)(uint32_t)(v9 + 1) << 1) + 48) = v5;
            *(uint16_u *)(local_188 + ((uint64_t)(uint32_t)(v9 + 2) << 1) + 48) = (v13 & v3) | (v12 & (uint32_t)v6);
            v43 = ~v14;
            v2 = v2 + 1;
            v8 = *(uint64_u *)&local_188[24] + 4;
            v3 = v3;
            v4 = (v14 & (uint32_t)v6) | (v43 & v4);
            v5 = (v14 & v5) | (v43 & (uint32_t)v6);
            v6 = (uint32_t)(v6 + 1);
            v9 = (uint32_t)v9 + 3;
        }
        *(uint16_u *)a2 = v3;
        *(uint16_u *)(a2 + 2) = v4;
        *(uint16_u *)(a2 + 4) = v5;
        a2 = a2 + 6;
        *(uint8_t *)a3 = v10 & 1;
        if ((uint32_t)v9 == 0) {
            v44 = a2 - *(uint64_u *)&local_188[16];
            v45 = (void *)a5;
            *(uint32_u *)*(uint64_u *)&local_188[8] = v6;
            *(uint32_u *)v45 = (uint32_t)((uint64_t)v44 >> 1);
            return;
        }
        v7 = (uint32_t)(v9 - 3);
        a3 = a3 + 1;
        v3 = *(uint16_u *)(local_188 + (v7 << 1) + 48);
        v4 = *(uint16_u *)(local_188 + ((uint64_t)(uint32_t)(v9 - 2) << 1) + 48);
        v5 = *(uint16_u *)(local_188 + ((uint64_t)((uint32_t)v9 - 1) << 1) + 48);
    }
}
