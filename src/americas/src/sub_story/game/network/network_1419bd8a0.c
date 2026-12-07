#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419bd8a0.h"

void sub_1419bd8a0(void *a1, uint32_t a2, uint128_t a3)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60;
    uint64_t v4, v13;
    v256_t v14, v15, v16, v17, v18, v19, v61, v62, v63, v64, v66, v67, v68, v69;
    void *v65;
    uint8_t local_398[32];
    uint8_t local_378[32];
    uint8_t local_358[32];

    v1 = (uint32_t)a3;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = v_shuffle32x4(v2, v2, 1, 1, 3, 3);
    v4 = ((uint64_t)a2 << 8) + (uint64_t)a1 + 60;
    v5 = u128(0x300000002, 0x100000000);
    v6 = u128(0x700000006, 0x500000004);
    v7 = u128(0xb0000000a, 0x900000008);
    v8 = u128(0xf0000000e, 0xd0000000c);
    v9 = u128(0x1300000012, 0x1100000010);
    v10 = u128(0x1700000016, 0x1500000014);
    v11 = u128(0x1b0000001a, 0x1900000018);
    v12 = u128(0x1f0000001e, 0x1d0000001c);
    v13 = 0;
    do {
        v14 = concat256_128(v6, v5);
        v15 = concat256_128(v8, v7);
        v16 = concat256_128(v10, v9);
        v17 = concat256_128(v12, v11);
        v18 = v_fmul32x8(v_fadd32x8(v_shuffle16x16(v14, v256(0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v_fsub32x8(v_shuffle16x16(v_lshr32x8(v14, 16), v256(0x5300000053000000, 0x5300000053000000, 0x5300000053000000, 0x5300000053000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v256(0x5300008053000080, 0x5300008053000080, 0x5300008053000080, 0x5300008053000080))), v256(0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081));
        *(v256_u *)local_398 = v_fmul32x8(v_fadd32x8(v_shuffle16x16(v15, v256(0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v_fsub32x8(v_shuffle16x16(v_lshr32x8(v15, 16), v256(0x5300000053000000, 0x5300000053000000, 0x5300000053000000, 0x5300000053000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v256(0x5300008053000080, 0x5300008053000080, 0x5300008053000080, 0x5300008053000080))), v256(0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081));
        *(v256_u *)local_358 = v18;
        *(v256_u *)local_378 = v_fmul32x8(v_fadd32x8(v_shuffle16x16(v16, v256(0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v_fsub32x8(v_shuffle16x16(v_lshr32x8(v16, 16), v256(0x5300000053000000, 0x5300000053000000, 0x5300000053000000, 0x5300000053000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v256(0x5300008053000080, 0x5300008053000080, 0x5300008053000080, 0x5300008053000080))), v256(0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081));
        v19 = v_fmul32x8(v_fadd32x8(v_shuffle16x16(v17, v256(0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v_fsub32x8(v_shuffle16x16(v_lshr32x8(v17, 16), v256(0x5300000053000000, 0x5300000053000000, 0x5300000053000000, 0x5300000053000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v256(0x5300008053000080, 0x5300008053000080, 0x5300008053000080, 0x5300008053000080))), v256(0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081));
        v20 = powf(trunc128_256(v18), a3);
        v21 = *(uint128_u *)local_358;
        v22 = powf(v_shuffle32x4(v21, v21, 1, 1, 3, 3), a3);
        v23 = *(uint128_u *)local_358;
        v24 = powf(v_shuffle64x2(v23, v23, 1, 0), a3);
        v25 = *(uint128_u *)local_358;
        v26 = powf(v_shuffle32x4(v25, v25, 3, 3, 3, 3), a3);
        v27 = extract128_256(*(v256_u *)local_358, 128);
        *(uint128_t *)local_358 = as_u128(powf(v27, a3));
        v28 = powf(v_shuffle32x4(v27, v27, 1, 1, 3, 3), a3);
        v29 = powf(v_shuffle64x2(v27, v27, 1, 2), a3);
        v30 = powf(v_shuffle32x4(v27, v27, 3, 3, 7, 7), a3);
        v31 = powf(trunc128_256(*(v256_u *)local_398), a3);
        v32 = *(uint128_u *)local_398;
        v33 = powf(v_shuffle32x4(v32, v32, 1, 1, 3, 3), a3);
        v34 = *(uint128_u *)local_398;
        v35 = powf(v_shuffle64x2(v34, v34, 1, 0), a3);
        v36 = *(uint128_u *)local_398;
        v37 = powf(v_shuffle32x4(v36, v36, 3, 3, 3, 3), a3);
        v38 = extract128_256(*(v256_u *)local_398, 128);
        *(uint128_t *)local_398 = as_u128(powf(v38, a3));
        v39 = powf(v_shuffle64x2(v38, v38, 1, 2), v3);
        v40 = powf(v_shuffle32x4(v38, v38, 1, 1, 3, 3), v2);
        v41 = powf(v_shuffle32x4(v38, v38, 3, 3, 7, 7), a3);
        v42 = powf(trunc128_256(*(v256_u *)local_378), a3);
        v43 = *(uint128_u *)local_378;
        v44 = powf(v_shuffle32x4(v43, v43, 1, 1, 3, 3), a3);
        v45 = *(uint128_u *)local_378;
        v46 = powf(v_shuffle64x2(v45, v45, 1, 0), a3);
        v47 = *(uint128_u *)local_378;
        v48 = powf(v_shuffle32x4(v47, v47, 3, 3, 3, 3), a3);
        v49 = extract128_256(*(v256_u *)local_378, 128);
        *(uint128_t *)local_378 = as_u128(powf(v49, a3));
        v50 = powf(v_shuffle64x2(v49, v49, 1, 2), v3);
        v51 = powf(v_shuffle32x4(v49, v49, 1, 1, 3, 3), v2);
        v52 = powf(v_shuffle32x4(v49, v49, 3, 3, 7, 7), a3);
        v53 = powf(trunc128_256(v19), a3);
        v54 = powf(v_shuffle32x4(trunc128_256(v19), trunc128_256(v19), 1, 1, 3, 3), a3);
        v55 = powf(v_shuffle64x2(trunc128_256(v19), trunc128_256(v19), 1, 0), a3);
        v56 = powf(v_shuffle32x4(trunc128_256(v19), trunc128_256(v19), 3, 3, 3, 3), a3);
        v57 = powf(extract128_256(v19, 128), a3);
        v58 = powf(v_shuffle64x2(extract128_256(v19, 128), extract128_256(v19, 128), 1, 2), v3);
        v59 = powf(v_shuffle32x4(extract128_256(v19, 128), extract128_256(v19, 128), 1, 1, 3, 3), v2);
        v60 = powf(v_shuffle32x4(extract128_256(v19, 128), extract128_256(v19, 128), 3, 3, 7, 7), a3);
        v61 = v_ftosi_rtz32x8(v_fmuladd32x8(v256(0x437f0000437f0000, 0x437f0000437f0000, 0x437f0000437f0000, 0x437f0000437f0000), concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_t *)local_378, (uint128_t)(uint32_t)v51, 0, 4, 2, 3), (uint128_t)(uint32_t)v50, 0, 1, 4, 3), (uint128_t)(uint32_t)v52, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v42, (uint128_t)(uint32_t)v44, 0, 4, 2, 3), (uint128_t)(uint32_t)v46, 0, 1, 4, 3), (uint128_t)(uint32_t)v48, 0, 1, 2, 4)), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)));
        v62 = v_ftosi_rtz32x8(v_fmuladd32x8(v256(0x437f0000437f0000, 0x437f0000437f0000, 0x437f0000437f0000, 0x437f0000437f0000), concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_t *)local_358, (uint128_t)(uint32_t)v28, 0, 4, 2, 3), (uint128_t)(uint32_t)v29, 0, 1, 4, 3), (uint128_t)(uint32_t)v30, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v20, (uint128_t)(uint32_t)v22, 0, 4, 2, 3), (uint128_t)(uint32_t)v24, 0, 1, 4, 3), (uint128_t)(uint32_t)v26, 0, 1, 2, 4)), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)));
        v63 = v_ftosi_rtz32x8(v_fmuladd32x8(v256(0x437f0000437f0000, 0x437f0000437f0000, 0x437f0000437f0000, 0x437f0000437f0000), concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_t *)local_398, (uint128_t)(uint32_t)v40, 0, 4, 2, 3), (uint128_t)(uint32_t)v39, 0, 1, 4, 3), (uint128_t)(uint32_t)v41, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v31, (uint128_t)(uint32_t)v33, 0, 4, 2, 3), (uint128_t)(uint32_t)v35, 0, 1, 4, 3), (uint128_t)(uint32_t)v37, 0, 1, 2, 4)), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)));
        v64 = v_ftosi_rtz32x8(v_fmuladd32x8(v256(0x437f0000437f0000, 0x437f0000437f0000, 0x437f0000437f0000, 0x437f0000437f0000), concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v57, v59, 0, 4, 2, 3), v58, 0, 1, 4, 3), v60, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v53, v54, 0, 4, 2, 3), v55, 0, 1, 4, 3), v56, 0, 1, 2, 4)), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)));
        v65 = (void *)(v4 + v13);
        *(uint64_u *)(v65 + 16) = v_truncsatsu16to8x8(((uint128_t)v_truncsats32to16x4(extract128_256(v61, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v61)));
        *(uint64_u *)(v65 + 24) = v_truncsatsu16to8x8(((uint128_t)v_truncsats32to16x4(extract128_256(v64, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v64)));
        *(uint64_u *)v65 = v_truncsatsu16to8x8(((uint128_t)v_truncsats32to16x4(extract128_256(v62, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v62)));
        *(uint64_u *)(v65 + 8) = v_truncsatsu16to8x8(((uint128_t)v_truncsats32to16x4(extract128_256(v63, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v63)));
        v66 = v_add32x8(v17, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
        v67 = v_add32x8(v16, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
        v68 = v_add32x8(v15, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
        v69 = v_add32x8(v14, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
        v5 = trunc128_256(v69);
        v6 = extract128_256(v69, 128);
        v7 = trunc128_256(v68);
        v8 = extract128_256(v68, 128);
        v9 = trunc128_256(v67);
        v10 = extract128_256(v67, 128);
        v11 = trunc128_256(v66);
        v12 = extract128_256(v66, 128);
        v13 = v13 + 32;
    } while (v13 != 256);
    return;
}
