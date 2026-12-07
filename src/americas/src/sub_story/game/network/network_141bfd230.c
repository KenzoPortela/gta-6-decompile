#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141bfd230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_14554f680.h"

struct s_141bfd230_0 *sub_141bfd230(struct s_141bfd230_0 *a1, uint64_t a2, int32_t a3, int32_t a4, uint32_t a5, uint32_t a6)
{
    uint128_t xmm10;
    uint128_t xmm7;
    uint32_t v1, v2, v86;
    uint64_t v3, v4, v5, v8, v9, v10, v11, v13, v18, v25, v29, v35, v43, v44, v45, v49, v50, v51, v53,
        v62, v63, v64, v65, v69, v70, v71, v73, v81, v89, v90;
    struct s_141bfd990_0 *v6, *v7;
    uint128_t v12, v16, v22, v24, v26, v32, v34, v36, v37, v38, v39, v40, v41, v42, v48, v52, v55, v68,
        v72;
    v256_t v14, v15, v17, v20, v21, v23, v27, v28, v30, v31, v33, v46, v47, v54, v56, v57, v58, v59, v60,
        v61, v66, v67, v74, v75, v76, v77, v78, v79, v80, v82, v83, v84, v85;
    void *v19;
    int32_t v87, v88;
    uint64_t local_d0;

    v1 = a6;
    v2 = a5;
    v3 = (int32_t)a2;
    local_d0 = a2;
    a1->f0xb4_32 = a2;
    a1->f0xb8_32 = a4;
    v4 = v3 * 720;
    a1->f0xbc_32 = v2;
    a1->f0xc0_32 = v1;
    v5 = ((uint64_t (*)(FD_ANYARGS))sub_144f97130)(mulhi_u64(v3, 720) != 0 ? 0xffffffffffffffff : (v4 > 0xffffffffffffffef ? 0xffffffffffffffff : v4 + 16), (uint8_t)v1, (uint8_t)v2);
    if (v5 == 0) {
        v6 = NULL;
    } else {
        *(uint64_u *)v5 = v3;
        v6 = (struct s_141bfd990_0 *)(v5 + 16);
        if ((uint32_t)a2 != 0) {
            v7 = v6;
            do {
                sub_141bfd990(v7);
                v7 = (void *)v7 + 720;
                v4 = v4 - 720;
            } while (v4 != 0);
        }
    }
    v8 = a4;
    a1->f0x70_64 = (uint64_t)v6;
    v9 = v8 * 48;
    v10 = sub_144f97130(mulhi_u64(v8, 48) == 0 ? v9 : 0xffffffffffffffff);
    if (a4 != 0 && v10 != 0) {
        v11 = v9 - 48;
        v12 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v13 = (v11 / 48 + 4) & 0xfffffffffffffffc;
        v14 = zext256_64(mulhi_u64(v11, 0xaaaaaaaaaaaaaaab));
        v15 = v_lshr64x4(v_shuffle64x4(v14, v14, 0, 0, 0, 0), 5);
        v16 = trunc128_256(v15) | u128(0x8000000000000000, 0x8000000000000000);
        v17 = or256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v18 = 0;
        v19 = (void *)(v10 + 176);
        do {
            v20 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000), v16) & 1) != 0) {
                *(uint64_u *)(v19 - 144) = 0;
            }
            v21 = or256(v20, v256(0x3, 0x2, 0x1, 0x0));
            v22 = v_sgt64x2(trunc128_256(v21) ^ u128(0x8000000000000000, 0x8000000000000000), v16);
            if (((uint8_t)((v_shuffle32x4(v22, v22, 2, 2, 2, 2) ^ v12) >> 32) & 1) != 0) {
                *(uint64_u *)(v19 - 96) = 0;
            }
            v23 = v_sgt64x4(xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
            v24 = extract64_256(v23, 128);
            xmm7 = v_shuffle64x2(v24, v24, 0, 0) ^ v12;
            if (((uint8_t)(xmm7 >> 64) & 1) != 0) {
                *(uint64_u *)(v19 - 48) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v23, 128), extract128_256(v23, 128), 2, 2, 2, 2) ^ v12) >> 96) & 1) != 0) {
                *(uint64_u *)v19 = 0;
            }
            v18 = v18 + 4;
            v19 = v19 + 192;
        } while (v13 != v18);
    }
    a1->f0x80_64 = v10;
    v25 = sub_144f97130((int32_t)a2 < 0 ? 0xffffffffffffffff : v3 << 1);
    a1->f0x78_64 = v25;
    a1->f0xac_32 = 0;
    a1->f0xb0_32 = a2;
    a1->f0xa4_64 = 0xffffffff;
    if ((int32_t)a2 >= 1) {
        v26 = v_eq32x4(xmm7, xmm7);
        v27 = concat256_128(__clobbered_ymm10h, xmm10);
        v28 = v_eq32x8(v27, v27);
        v29 = (uint32_t)(a2 + 15) & 0xfffffff0;
        v30 = zext256_64((uint64_t)(uint32_t)a2 - 1);
        v31 = v_shuffle64x4(v30, v30, 0, 0, 0, 0);
        v32 = trunc128_256(v31) ^ u128(0x8000000000000000, 0x8000000000000000);
        v33 = xor256(v31, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v34 = u128(0x1, 0x0);
        v35 = 0;
        v36 = u128(0x3, 0x2);
        v37 = u128(0x5, 0x4);
        v38 = u128(0x7, 0x6);
        v39 = u128(0x9, 0x8);
        v40 = u128(0xb, 0xa);
        v41 = u128(0xd, 0xc);
        v42 = u128(0xf, 0xe);
        do {
            v43 = v_truncsats32to16x4(v_sgt64x2(v34 ^ u128(0x8000000000000000, 0x8000000000000000), v32));
            v44 = v_truncsats32to16x4((((uint128_t)v43 << 64) | v43) ^ v26);
            v45 = v_truncsats16to8x8(((uint128_t)v44 << 64) | v44);
            if (((uint8_t)v45 & 1) != 0) {
                *(uint16_u *)(v25 + (v35 << 1)) = v35;
            }
            if (((uint8_t)(v45 >> 8) & 1) != 0) {
                *(uint16_u *)(v25 + (v35 << 1) + 2) = v35 + 1;
            }
            v46 = concat256_128(v36, v34);
            v47 = v_sgt64x4(xor256(v46, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33);
            v48 = extract32_256(v_shuffle16x16(v47, v47, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v49 = v_truncsats32to16x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0) ^ v26);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v49 << 64) | v49) >> 16) & 1) != 0) {
                *(uint16_u *)(v25 + (v35 << 1) + 4) = v35 + 2;
            }
            v50 = v_truncsats32to16x4(extract128_256(v47, 128));
            v51 = v_truncsats32to16x4((((uint128_t)v50 << 64) | v50) ^ v26);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v51 << 64) | v51) >> 24) & 1) != 0) {
                *(uint16_u *)(v25 + (v35 << 1) + 6) = v35 + 3;
            }
            v52 = v_sgt64x2(v37 ^ u128(0x8000000000000000, 0x8000000000000000), v32);
            v53 = v_truncsats32to16x4(v52);
            v54 = zext256_128((((uint128_t)v53 << 64) | v53) ^ v26);
            v55 = v_truncsats32to16x8(v31);
            v56 = concat256_128(v55, v_truncsats32to16x8(v_shuffle64x4(v54, v54, 1, 1, 1, 1)));
            if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v56, v56, 0, 2, 1, 3), 128)) & 1) != 0) {
                *(uint16_u *)(v25 + (v35 << 1) + 8) = v35 + 4;
            }
            v57 = zext256_128(v_shuffle16x8(v52, v52, 0, 1, 2, 3, 4, 5, 4, 6) ^ v26);
            v58 = concat256_128(v55, v_truncsats32to16x8(v_shuffle64x4(v57, v57, 1, 1, 1, 1)));
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                *(uint16_u *)(v25 + (v35 << 1) + 10) = v35 + 5;
            }
            v59 = concat256_128(v38, v37);
            v60 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v59, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33)), v55);
            v61 = concat256_128(v55, v_truncsats32to16x8(xor256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), v28)));
            v62 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128));
            if (((uint8_t)(v62 >> 16) & 1) != 0) {
                *(uint16_u *)(v25 + (v35 << 1) + 12) = v35 + 6;
            }
            if (((uint8_t)(v62 >> 24) & 1) != 0) {
                *(uint16_u *)(v25 + (v35 << 1) + 14) = v35 + 7;
            }
            v63 = v_truncsats32to16x4(v_sgt64x2(v39 ^ u128(0x8000000000000000, 0x8000000000000000), v32));
            v64 = v_truncsats32to16x4((((uint128_t)v63 << 64) | v63) ^ v26);
            v65 = v_truncsats16to8x8(((uint128_t)v64 << 64) | v64);
            if (((uint8_t)(v65 >> 32) & 1) != 0) {
                *(uint16_u *)(v25 + (v35 << 1) + 16) = v35 + 8;
            }
            if (((uint8_t)(v65 >> 40) & 1) != 0) {
                *(uint16_u *)(v25 + (v35 << 1) + 18) = v35 + 9;
            }
            v66 = concat256_128(v40, v39);
            v67 = v_sgt64x4(xor256(v66, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33);
            v68 = extract32_256(v_shuffle16x16(v67, v67, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v69 = v_truncsats32to16x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0) ^ v26);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v69 << 64) | v69) >> 48) & 1) != 0) {
                *(uint16_u *)(v25 + (v35 << 1) + 20) = v35 + 10;
            }
            v70 = v_truncsats32to16x4(extract128_256(v67, 128));
            v71 = v_truncsats32to16x4((((uint128_t)v70 << 64) | v70) ^ v26);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v71 << 64) | v71) >> 56) & 1) != 0) {
                *(uint16_u *)(v25 + (v35 << 1) + 22) = v35 + 11;
            }
            v72 = v_sgt64x2(v41 ^ u128(0x8000000000000000, 0x8000000000000000), v32);
            v73 = v_truncsats32to16x4(v72);
            v74 = zext256_128((((uint128_t)v73 << 64) | v73) ^ v26);
            v75 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v74, v74, 1, 1, 1, 1)), v55);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v75, v75, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                *(uint16_u *)(v25 + (v35 << 1) + 24) = v35 + 12;
            }
            v76 = zext256_128(v_shuffle16x8(v72, v72, 0, 1, 2, 3, 4, 5, 4, 6) ^ v26);
            v77 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v76, v76, 1, 1, 1, 1)), v55);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v77, v77, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                *(uint16_u *)(v25 + (v35 << 1) + 26) = v35 + 13;
            }
            v78 = concat256_128(v42, v41);
            v79 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v78, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33)), v55);
            v80 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v79, v79, 0, 2, 1, 3), v28)), v55);
            v81 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v80, v80, 0, 2, 1, 3), 128));
            if (((uint8_t)(v81 >> 48) & 1) != 0) {
                *(uint16_u *)(v25 + (v35 << 1) + 28) = v35 + 14;
            }
            if (((uint8_t)(v81 >> 56) & 1) != 0) {
                *(uint16_u *)(v25 + (v35 << 1) + 30) = v35 + 15;
            }
            v35 = v35 + 16;
            v82 = v_add64x4(v46, v256(0x10, 0x10, 0x10, 0x10));
            v83 = v_add64x4(v59, v256(0x10, 0x10, 0x10, 0x10));
            v84 = v_add64x4(v66, v256(0x10, 0x10, 0x10, 0x10));
            v85 = v_add64x4(v78, v256(0x10, 0x10, 0x10, 0x10));
            v34 = trunc128_256(v82);
            v36 = extract128_256(v82, 128);
            v37 = trunc128_256(v83);
            v38 = extract128_256(v83, 128);
            v39 = trunc128_256(v84);
            v40 = extract128_256(v84, 128);
            v41 = trunc128_256(v85);
            v42 = extract128_256(v85, 128);
        } while (v29 != v35);
    }
    v86 = ((int32_t)a2 >> 2) + (uint32_t)a2;
    v87 = (uint32_t)a3 + (uint64_t)-((uint32_t)(((uint64_t)(v86 * 5) << 2) + 4095) & 0xfffffff0) - 16;
    v88 = a3 >> 4;
    *(uint64_u *)((void *)a1 + 136) = 0x3c23d70a3e4ccccd;
    *(uint64_u *)((void *)a1 + 144) = 0x42b400003fc00000;
    a1->f0xa0_32 = 64;
    a1->f0x98_64 = 0x3f800000;
    v89 = sub_144f97130(v88 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v88 << 4);
    v90 = v87;
    a1->f0x68_64 = v89;
    sub_14554f680((void *)a1 + 8, v90, v86, v89 + v90);
    return a1;
}

struct s_141bfd990_0 *sub_141bfd990(struct s_141bfd990_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0xc_8 = 0;
    a1->f0x210_32 = 0;
    a1->f0x270_64 = 0;
    a1->f0x2b0_64 = 0;
    *(uint128_u *)((void *)a1 + 536) = 0;
    *(uint128_u *)((void *)a1 + 548) = 0;
    a1->f0x2c0_32 = 0xffff;
    return a1;
}
