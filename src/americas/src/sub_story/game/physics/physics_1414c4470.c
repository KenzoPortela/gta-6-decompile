#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1414c4470.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"

void sub_1414c4470(struct s_1414c4470_0 *a1)
{
    uint128_t xmm11;
    uint128_t xmm7;
    uint128_t v1, v13, v20, v30, v35, v38, v50, v55;
    uint32_t v2, v5, v8, v11, v65;
    void *v3, *v7, *v10, *v23, *v64, *v66, *v69, *v74, *v75, *v76, *v77, *v78, *v80, *v81, *v83, *v86,
        *v88;
    uint64_t v4, v6, v9, v16, v17, v22, v26, v27, v28, v31, v32, v33, v36, v44, v46, v47, v48, v51, v52,
        v53, v56, v63, v67, v68, v70, v71, v73, v79, v84, v85, v89;
    bool v12;
    v256_t v14, v15, v18, v19, v21, v24, v25, v29, v34, v37, v39, v40, v41, v42, v43, v45, v49, v54, v57,
        v58, v59, v60, v61, v62;
    uint16_t v72, v82, v87;
    uint64_t local_d8;
    uint64_t local_d0;

    a1->f0x360_32 = 2;
    sub_144daa2b0(&local_d8);
    v1 = v_umax16x8((uint128_t)a1->f0x388_64, *(uint128_u *)((void *)a1 + 1040));
    a1->f0x388_32 = v1;
    v2 = a1->f0x41c_32;
    ((fn_t)*(uint64_u *)(a1->f0x0_64 + 128))(v1);
    if (a1->f0x43c_32 >= v2) {
        v3 = (void *)a1->f0x440_64;
        v4 = (uint64_t)v2 << 4;
    } else if (a1->f0x438_32 >= v2) {
        v3 = (void *)a1->f0x440_64;
        v4 = (uint64_t)v2 << 4;
    } else {
        v4 = (uint64_t)v2 << 4;
        v3 = (void *)sub_144d9c140(16, v4);
        v5 = a1->f0x43c_32;
        if (v5 != 0) {
            memcpy(v3, a1->f0x440_64, (uint64_t)v5 << 4);
        }
        v6 = a1->f0x440_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x440_64 = (uint64_t)v3;
        a1->f0x438_32 = v2;
    }
    a1->f0x43c_32 = v2;
    memset(v3, 0, v4);
    if (a1->f0x42c_32 < v2) {
        if (a1->f0x428_32 < v2) {
            v7 = (void *)sub_144d9c140(2, (uint64_t)v2 << 1);
            v8 = a1->f0x42c_32;
            if (v8 != 0) {
                memcpy(v7, a1->f0x430_64, (uint64_t)v8 << 1);
            }
            v9 = a1->f0x430_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            a1->f0x430_64 = (uint64_t)v7;
            a1->f0x428_32 = v2;
        }
    }
    a1->f0x42c_32 = v2;
    v10 = (void *)a1->f0x48_64;
    v11 = a1->f0x44_32;
    v12 = v11 == 0;
    if (!v12) {
        v13 = v_eq32x4(xmm7, xmm7);
        v14 = concat256_128(__clobbered_ymm11h, xmm11);
        v15 = v_eq32x8(v14, v14);
        v16 = (uint64_t)v11 * 608 - 608;
        v17 = (v16 / 608 + 16) & 0xfffffffffffffff0;
        v18 = zext256_64(mulhi_u64(v16, 0xd79435e50d79435f));
        v19 = v_lshr64x4(v_shuffle64x4(v18, v18, 0, 0, 0, 0), 9);
        v20 = trunc128_256(v19) | u128(0x8000000000000000, 0x8000000000000000);
        v21 = or256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v22 = 0;
        v23 = v10 + 9126;
        do {
            v24 = v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0);
            v25 = or256(v24, v256(0x3, 0x2, 0x1, 0x0));
            v26 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000), v20));
            v27 = v_truncsats32to16x4((((uint128_t)v26 << 64) | v26) ^ v13);
            v28 = v_truncsats16to8x8(((uint128_t)v27 << 64) | v27);
            if (((uint8_t)v28 & 1) != 0) {
                *(uint16_u *)(v23 - 9120) = 0;
            }
            if (((uint8_t)(v28 >> 8) & 1) != 0) {
                *(uint16_u *)(v23 - 8512) = 0;
            }
            v29 = v_sgt64x4(xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21);
            v30 = extract32_256(v_shuffle16x16(v29, v29, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v31 = v_truncsats32to16x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0) ^ v13);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v31 << 64) | v31) >> 16) & 1) != 0) {
                *(uint16_u *)(v23 - 7904) = 0;
            }
            v32 = v_truncsats32to16x4(extract128_256(v29, 128));
            v33 = v_truncsats32to16x4((((uint128_t)v32 << 64) | v32) ^ v13);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v33 << 64) | v33) >> 24) & 1) != 0) {
                *(uint16_u *)(v23 - 7296) = 0;
            }
            v34 = or256(v24, v256(0x7, 0x6, 0x5, 0x4));
            v35 = v_sgt64x2(trunc128_256(v34) ^ u128(0x8000000000000000, 0x8000000000000000), v20);
            v36 = v_truncsats32to16x4(v35);
            v37 = zext256_128((((uint128_t)v36 << 64) | v36) ^ v13);
            v38 = v_truncsats32to16x8(v19);
            v39 = concat256_128(v38, v_truncsats32to16x8(v_shuffle64x4(v37, v37, 1, 1, 1, 1)));
            if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128)) & 1) != 0) {
                *(uint16_u *)(v23 - 6688) = 0;
            }
            v40 = zext256_128(v_shuffle16x8(v35, v35, 0, 1, 2, 3, 4, 5, 4, 6) ^ v13);
            v41 = concat256_128(v38, v_truncsats32to16x8(v_shuffle64x4(v40, v40, 1, 1, 1, 1)));
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                *(uint16_u *)(v23 - 6080) = 0;
            }
            v42 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v34, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)), v38);
            v43 = concat256_128(v38, v_truncsats32to16x8(xor256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), v15)));
            v44 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), 128));
            if (((uint8_t)(v44 >> 16) & 1) != 0) {
                *(uint16_u *)(v23 - 5472) = 0;
            }
            if (((uint8_t)(v44 >> 24) & 1) != 0) {
                *(uint16_u *)(v23 - 4864) = 0;
            }
            v45 = or256(v24, v256(0xb, 0xa, 0x9, 0x8));
            v46 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v45) ^ u128(0x8000000000000000, 0x8000000000000000), v20));
            v47 = v_truncsats32to16x4((((uint128_t)v46 << 64) | v46) ^ v13);
            v48 = v_truncsats16to8x8(((uint128_t)v47 << 64) | v47);
            if (((uint8_t)(v48 >> 32) & 1) != 0) {
                *(uint16_u *)(v23 - 4256) = 0;
            }
            if (((uint8_t)(v48 >> 40) & 1) != 0) {
                *(uint16_u *)(v23 - 3648) = 0;
            }
            v49 = v_sgt64x4(xor256(v45, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21);
            v50 = extract32_256(v_shuffle16x16(v49, v49, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v51 = v_truncsats32to16x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0) ^ v13);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v51 << 64) | v51) >> 48) & 1) != 0) {
                *(uint16_u *)(v23 - 3040) = 0;
            }
            v52 = v_truncsats32to16x4(extract128_256(v49, 128));
            v53 = v_truncsats32to16x4((((uint128_t)v52 << 64) | v52) ^ v13);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v53 << 64) | v53) >> 56) & 1) != 0) {
                *(uint16_u *)(v23 - 2432) = 0;
            }
            v54 = or256(v24, v256(0xf, 0xe, 0xd, 0xc));
            v55 = v_sgt64x2(trunc128_256(v54) ^ u128(0x8000000000000000, 0x8000000000000000), v20);
            v56 = v_truncsats32to16x4(v55);
            v57 = zext256_128((((uint128_t)v56 << 64) | v56) ^ v13);
            v58 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v57, v57, 1, 1, 1, 1)), v38);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                *(uint16_u *)(v23 - 1824) = 0;
            }
            v59 = zext256_128(v_shuffle16x8(v55, v55, 0, 1, 2, 3, 4, 5, 4, 6) ^ v13);
            v60 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v59, v59, 1, 1, 1, 1)), v38);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                *(uint16_u *)(v23 - 1216) = 0;
            }
            v61 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v54, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)), v38);
            v62 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), v15)), v38);
            v63 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v62, v62, 0, 2, 1, 3), 128));
            if (((uint8_t)(v63 >> 48) & 1) != 0) {
                *(uint16_u *)(v23 - 608) = 0;
            }
            if (((uint8_t)(v63 >> 56) & 1) != 0) {
                *(uint16_u *)v23 = 0;
            }
            v22 = v22 + 16;
            v23 = v23 + 9728;
        } while (v17 != v22);
    }
    v64 = (void *)a1->f0x420_64;
    v65 = a1->f0x41c_32;
    if (v65 != 0) {
        v66 = (void *)a1->f0x38_64;
        v67 = ((uint64_t)v65 << 4) + ((uint64_t)v65 << 7);
        v68 = 0;
        do {
            v69 = v64 + v68;
            if ((*(uint8_t *)(v69 + 12) & 1) != 0) {
                v70 = (uint64_t)v10 + (uint64_t)*(uint8_t *)(v66 + ((uint64_t)*(uint16_u *)(v69 + 14) << 2)) * 608 + 6;
                *(uint16_u *)v70 = *(uint16_u *)v70 + 1;
            }
            v68 = v68 + 144;
        } while (v67 != v68);
    }
    if (!v12) {
        v71 = (uint64_t)v11 * 608;
        v72 = 0;
        v73 = 0;
        do {
            v74 = v10 + v73;
            *(uint16_u *)(v74 + 4) = v72;
            v75 = v74 + 6;
            v72 = v72 + *(uint16_u *)v75;
            *(uint16_u *)v75 = 0;
            v73 = v73 + 608;
        } while (v71 != v73);
    }
    if (v2 != 0) {
        v76 = (void *)a1->f0x38_64;
        v77 = (void *)a1->f0x430_64;
        v78 = v64 + 14;
        v79 = 0;
        do {
            if ((*(uint8_t *)(v78 - 2) & 1) != 0) {
                v80 = v10 + (uint64_t)*(uint8_t *)(v76 + ((uint64_t)*(uint16_u *)v78 << 2)) * 608;
                v81 = v80 + 6;
                v82 = *(uint16_u *)v81;
                v83 = v77 + ((uint64_t)*(uint16_u *)(v80 + 4) << 1);
                *(uint16_u *)v81 = v82 + 1;
                *(uint16_u *)(v83 + ((uint64_t)v82 << 1)) = v79;
            }
            v79 = v79 + 1;
            v78 = v78 + 144;
        } while (v2 != v79);
    }
    if (!v12) {
        v84 = (uint64_t)v11 * 608;
        v85 = 0;
        do {
            v86 = v10 + v85;
            v87 = *(uint16_u *)(v86 + 6);
            if (v87 != 0) {
                v88 = (void *)(((uint64_t)*(uint16_u *)(v86 + 4) << 1) + a1->f0x430_64);
                sub_1447fc120(v88, v88 + ((uint64_t)v87 << 1), v87, a1);
            }
            v85 = v85 + 608;
        } while (v84 != v85);
    }
    ((fn_t)*(uint64_u *)(a1->f0x0_64 + 136))();
    QueryPerformanceCounter(&local_d0);
    v89 = a1->f0x0_64 + 28;
    *(float_u *)v89 = f32_fma((float)(int64_t)(local_d0 - local_d8), *(float_u *)&g_149e4f5c4, *(float_u *)v89);
    return;
}
