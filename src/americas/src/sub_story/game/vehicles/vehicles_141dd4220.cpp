#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd4220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/network/network_1409ea760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd4bf0.h"
#include "americas/src/sub_story/game/network/network_1452d1e30.h"

void class_146384d40::sub_141dd4220()
{
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t ymm10h;
    int32_t v1;
    void *v2, *v3, *v4, *v10, *v11, *v13, *v19, *v24, *v26;
    uint64_t v5, v12, v15, v16, v17, v23, v27, v31, v48, v49, v50, v55, v56, v57, v59, v71, v72, v73,
        v74, v82, v85, v86, v90, v104, v105, v106, v110, v111, v112, v114, v124, v125, v126, v127, v134,
        v137, v138, v142;
    uint32_t v6, v8, v9, v18, v25;
    struct s_141dd4220_32 *v7;
    v256_t v14, v21, v22, v28, v29, v51, v52, v53, v60, v61, v63, v65, v66, v68, v69, v70, v77, v78, v79,
        v80, v83, v84, v87, v88, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v107, v108, v115, v116, v118, v119, v121, v122, v123, v129, v130, v131, v132, v135, v136, v139,
        v140, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157,
        v158, v159, v160, v161, v162;
    uint128_t v20, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v54, v58, v62, v64, v67, v75, v76, v81, v89, v109, v113, v117, v120, v128, v133, v141;

    this->f0xe04_32 = 0;
    this->f0xdc0_32 = 0;
    this->f0x10_32 = 0;
    v1 = this->f0xb30_32;
    if (v1 >= 1) {
        v2 = ((char *)((void *)this)) + 48;
        v3 = ((char *)((void *)this)) + 3624;
        v4 = ((char *)((void *)this)) + (int64_t)v1 * 44 + 4;
        v5 = (int64_t)v1 + 1;
        do {
            v6 = *(uint32_u *)v4;
            if (v6 == 0x1ffff) goto continue_b8;
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) goto continue_b8;
            if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b8;
            v10 = (void *)v7->f0x0_64;
            if (v10 == NULL) goto continue_b8;
            v11 = ((char *)(v10)) + v8 * v7->f0x8_32;
            if ((uint8_t)sub_1452d1fd0(((struct s_1400016d0_33 *)(v11)), 0) == 0) {
                ymm10h = __clobbered_ymm10h;
            } else {
                sub_1409ea760(((struct s_1400016d0_33 *)(v11)));
                sub_141dd4bf0(((struct s_140003fc0_0 *)(v3)), v11);
                v12 = (int64_t)(int32_t)this->f0xb30_32 - 1;
                this->f0xb30_32 = v12;
                v13 = ((char *)(v2)) + v12 * 44;
                v14 = *(v256_u *)v13;
                *(v256_u *)(((char *)(v4)) + 12) = *(v256_u *)(((char *)(v13)) + 12);
                *(v256_u *)v4 = v14;
                ymm10h = __clobbered_ymm10h;
            }
        continue_b8:
            v5 = v5 - 1;
            v4 = ((char *)(v4)) - 44;
        } while (v5 > 1);
    }
    if (this->f0xdd4_32 != 0) {
        v15 = 0;
        v16 = 0;
        do {
            v15 = v15 + 1;
            v17 = this->f0xdd8_64 + v16;
            *(uint16_u *)v17 = 0;
            *(uint32_u *)(v17 + 48) = 0x1ffff;
            v16 = v16 + 56;
        } while (v15 < this->f0xdd4_32);
    }
    v18 = this->f0xde4_32;
    if (v18 == 0) {
        return;
    }
    v19 = (void *)this->f0xde8_64;
    v20 = v_eq32x4(xmm9, xmm9);
    v21 = concat256_128(ymm10h, xmm10);
    v22 = v_eq32x8(v21, v21);
    v23 = 0;
    do {
        v24 = ((char *)(v19)) + v23 * 24;
        *(uint16_u *)(((char *)(v24)) + 4) = 0;
        *(uint8_t *)(((char *)(v24)) + 6) = 0;
        v25 = *(uint32_u *)(((char *)(v24)) + 12);
        if (v25 == 0) goto continue_b81;
        v26 = *(ptr_u *)(((char *)(v24)) + 16);
        v27 = ((uint64_t)v25 + 31) >> 5 << 8;
        v28 = zext256_64((uint64_t)v25 - 1);
        v29 = v_shuffle64x4(v28, v28, 0, 0, 0, 0);
        v30 = u128(0x1, 0x0);
        v31 = 0;
        v32 = u128(0x3, 0x2);
        v33 = u128(0x5, 0x4);
        v34 = u128(0x1d, 0x1c);
        v35 = u128(0x1f, 0x1e);
        v36 = u128(0x7, 0x6);
        v37 = u128(0x9, 0x8);
        v38 = u128(0xb, 0xa);
        v39 = u128(0xd, 0xc);
        v40 = u128(0xf, 0xe);
        v41 = u128(0x11, 0x10);
        v42 = u128(0x13, 0x12);
        v43 = u128(0x15, 0x14);
        v44 = u128(0x17, 0x16);
        v45 = u128(0x19, 0x18);
        v46 = u128(0x1b, 0x1a);
        do {
            v47 = trunc128_256(v29) ^ u128(0x8000000000000000, 0x8000000000000000);
            v48 = v_truncsats32to16x4(v_sgt64x2(v30 ^ u128(0x8000000000000000, 0x8000000000000000), v47));
            v49 = v_truncsats32to16x4(v20 ^ (((uint128_t)v48 << 64) | v48));
            v50 = v_truncsats16to8x8(((uint128_t)v49 << 64) | v49);
            if (((uint8_t)v50 & 1) != 0) {
                *(uint8_t *)(((char *)(v26)) + v31) = 0;
            }
            if (((uint8_t)(v50 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v26)) + v31 + 8) = 0;
            }
            v51 = xor256(v29, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v52 = concat256_128(v32, v30);
            v53 = v_sgt64x4(xor256(v52, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v51);
            v54 = extract32_256(v_shuffle16x16(v53, v53, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v55 = v_truncsats32to16x4(v20 ^ v_shuffle32x4(v54, v54, 0, 0, 0, 0));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v55 << 64) | v55) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v26)) + v31 + 16) = 0;
            }
            v56 = v_truncsats32to16x4(extract128_256(v53, 128));
            v57 = v_truncsats32to16x4(v20 ^ (((uint128_t)v56 << 64) | v56));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v57 << 64) | v57) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v26)) + v31 + 24) = 0;
            }
            v58 = v_sgt64x2(v33 ^ u128(0x8000000000000000, 0x8000000000000000), v47);
            v59 = v_truncsats32to16x4(v58);
            v60 = zext256_128(v20 ^ (((uint128_t)v59 << 64) | v59));
            v61 = concat256_128(v35, v34);
            v62 = v_truncsats32to16x8(v61);
            v63 = concat256_128(v62, v_truncsats32to16x8(v_shuffle64x4(v60, v60, 1, 1, 1, 1)));
            v64 = extract16_256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v64, v64, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v26)) + v31 + 32) = 0;
            }
            v65 = zext256_128(v20 ^ v_shuffle16x8(v58, v58, 0, 1, 2, 3, 4, 5, 4, 6));
            v66 = concat256_128(v62, v_truncsats32to16x8(v_shuffle64x4(v65, v65, 1, 1, 1, 1)));
            v67 = extract32_256(v_shuffle64x4(v66, v66, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v67, v67, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v26)) + v31 + 40) = 0;
            }
            v68 = concat256_128(v36, v33);
            v69 = v_sgt64x4(xor256(v68, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v51);
            v70 = concat256_128(v_truncsats32to16x8(v69), v62);
            v71 = v_truncsats32to16x4(v20 ^ extract128_256(v_shuffle64x4(v70, v70, 0, 2, 1, 3), 128));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v71 << 64) | v71) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v26)) + v31 + 48) = 0;
            }
            v72 = v_truncsats32to16x4(v20 ^ extract128_256(v_shuffle16x16(v69, v69, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v72 << 64) | v72) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v26)) + v31 + 56) = 0;
            }
            v73 = v_truncsats32to16x4(v_sgt64x2(v37 ^ u128(0x8000000000000000, 0x8000000000000000), v47));
            v74 = v_truncsats32to16x4(v20 ^ (((uint128_t)v73 << 64) | v73));
            v75 = ((uint128_t)v74 << 64) | v74;
            v76 = v_truncsats16to8x16(v61);
            v77 = concat256_128(v76, v_truncsats16to8x16(v_zext16to32x8(v75)));
            if ((extract8_256(v_shuffle64x4(v77, v77, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v26)) + v31 + 64) = 0;
            }
            v78 = concat256_128(v76, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v75), zext256_128(v75), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v78, v78, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v26)) + v31 + 72) = 0;
            }
            v79 = concat256_128(v38, v37);
            v80 = v_sgt64x4(xor256(v79, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v51);
            v81 = extract32_256(v_shuffle16x16(v80, v80, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v82 = v_truncsats32to16x4(v20 ^ v_shuffle32x4(v81, v81, 0, 0, 0, 0));
            v83 = zext256_128(((uint128_t)v82 << 64) | v82);
            v84 = concat256_128(v76, v_truncsats16to8x16(v_shuffle64x4(v83, v83, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v84, v84, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v26)) + v31 + 80) = 0;
            }
            v85 = v_truncsats32to16x4(extract128_256(v80, 128));
            v86 = v_truncsats32to16x4(v20 ^ (((uint128_t)v85 << 64) | v85));
            v87 = zext256_128(((uint128_t)v86 << 64) | v86);
            v88 = concat256_128(v76, v_truncsats16to8x16(v_shuffle64x4(v87, v87, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v88, v88, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v26)) + v31 + 88) = 0;
            }
            v89 = v_sgt64x2(v39 ^ u128(0x8000000000000000, 0x8000000000000000), v47);
            v90 = v_truncsats32to16x4(v89);
            v91 = zext256_128(v20 ^ (((uint128_t)v90 << 64) | v90));
            v92 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v91, v91, 1, 1, 1, 1)), v62);
            v93 = concat256_128(v76, v_truncsats16to8x16(v_shuffle64x4(v92, v92, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v93, v93, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v26)) + v31 + 96) = 0;
            }
            v94 = zext256_128(v20 ^ v_shuffle16x8(v89, v89, 0, 1, 2, 3, 4, 5, 4, 6));
            v95 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v94, v94, 1, 1, 1, 1)), v62);
            v96 = concat256_128(v76, v_truncsats16to8x16(v_shuffle64x4(v95, v95, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v96, v96, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v26)) + v31 + 104) = 0;
            }
            v97 = concat256_128(v40, v39);
            v98 = v_sgt64x4(xor256(v97, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v51);
            v99 = concat256_128(v_truncsats32to16x8(v98), v62);
            v100 = concat256_128(v_truncsats32to16x8(xor256(v22, v_shuffle64x4(v99, v99, 0, 2, 1, 3))), v62);
            v101 = concat256_128(v76, v_truncsats16to8x16(v_shuffle64x4(v100, v100, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v101, v101, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v26)) + v31 + 112) = 0;
            }
            v102 = concat256_128(v_truncsats32to16x8(xor256(v22, v_shuffle16x16(v98, v98, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v62);
            v103 = concat256_128(v76, v_truncsats16to8x16(v_shuffle64x4(v102, v102, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v103, v103, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v26)) + v31 + 120) = 0;
            }
            v104 = v_truncsats32to16x4(v_sgt64x2(v41 ^ u128(0x8000000000000000, 0x8000000000000000), v47));
            v105 = v_truncsats32to16x4(v20 ^ (((uint128_t)v104 << 64) | v104));
            v106 = v_truncsats16to8x8(((uint128_t)v105 << 64) | v105);
            if (((uint8_t)v106 & 1) != 0) {
                *(uint8_t *)(((char *)(v26)) + v31 + 128) = 0;
            }
            if (((uint8_t)(v106 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v26)) + v31 + 136) = 0;
            }
            v107 = concat256_128(v42, v41);
            v108 = v_sgt64x4(xor256(v107, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v51);
            v109 = extract32_256(v_shuffle16x16(v108, v108, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v110 = v_truncsats32to16x4(v20 ^ v_shuffle32x4(v109, v109, 0, 0, 0, 0));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v110 << 64) | v110) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v26)) + v31 + 144) = 0;
            }
            v111 = v_truncsats32to16x4(extract128_256(v108, 128));
            v112 = v_truncsats32to16x4(v20 ^ (((uint128_t)v111 << 64) | v111));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v112 << 64) | v112) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v26)) + v31 + 152) = 0;
            }
            v113 = v_sgt64x2(v43 ^ u128(0x8000000000000000, 0x8000000000000000), v47);
            v114 = v_truncsats32to16x4(v113);
            v115 = zext256_128(v20 ^ (((uint128_t)v114 << 64) | v114));
            v116 = concat256_128(v62, v_truncsats32to16x8(v_shuffle64x4(v115, v115, 1, 1, 1, 1)));
            v117 = extract16_256(v_shuffle64x4(v116, v116, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v117, v117, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v26)) + v31 + 160) = 0;
            }
            v118 = zext256_128(v20 ^ v_shuffle16x8(v113, v113, 0, 1, 2, 3, 4, 5, 4, 6));
            v119 = concat256_128(v62, v_truncsats32to16x8(v_shuffle64x4(v118, v118, 1, 1, 1, 1)));
            v120 = extract32_256(v_shuffle64x4(v119, v119, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v120, v120, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v26)) + v31 + 168) = 0;
            }
            v121 = concat256_128(v44, v43);
            v122 = v_sgt64x4(xor256(v121, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v51);
            v123 = concat256_128(v_truncsats32to16x8(v122), v62);
            v124 = v_truncsats32to16x4(v20 ^ extract128_256(v_shuffle64x4(v123, v123, 0, 2, 1, 3), 128));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v124 << 64) | v124) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v26)) + v31 + 176) = 0;
            }
            v125 = v_truncsats32to16x4(v20 ^ extract128_256(v_shuffle16x16(v122, v122, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v125 << 64) | v125) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v26)) + v31 + 184) = 0;
            }
            v126 = v_truncsats32to16x4(v_sgt64x2(v45 ^ u128(0x8000000000000000, 0x8000000000000000), v47));
            v127 = v_truncsats32to16x4(v20 ^ (((uint128_t)v126 << 64) | v126));
            v128 = ((uint128_t)v127 << 64) | v127;
            v129 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v128)), v76);
            if ((extract8_256(v_shuffle64x4(v129, v129, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v26)) + v31 + 192) = 0;
            }
            v130 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v128), zext256_128(v128), 1, 1, 1, 1)), v76);
            if ((extract8_256(v_shuffle64x4(v130, v130, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v26)) + v31 + 200) = 0;
            }
            v131 = concat256_128(v46, v45);
            v132 = v_sgt64x4(xor256(v131, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v51);
            v133 = extract32_256(v_shuffle16x16(v132, v132, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v134 = v_truncsats32to16x4(v20 ^ v_shuffle32x4(v133, v133, 0, 0, 0, 0));
            v135 = zext256_128(((uint128_t)v134 << 64) | v134);
            v136 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v135, v135, 1, 1, 1, 1)), v76);
            if ((extract8_256(v_shuffle64x4(v136, v136, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v26)) + v31 + 208) = 0;
            }
            v137 = v_truncsats32to16x4(extract128_256(v132, 128));
            v138 = v_truncsats32to16x4(v20 ^ (((uint128_t)v137 << 64) | v137));
            v139 = zext256_128(((uint128_t)v138 << 64) | v138);
            v140 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v139, v139, 1, 1, 1, 1)), v76);
            if ((extract8_256(v_shuffle64x4(v140, v140, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v26)) + v31 + 216) = 0;
            }
            v141 = v_sgt64x2(v34 ^ u128(0x8000000000000000, 0x8000000000000000), v47);
            v142 = v_truncsats32to16x4(v141);
            v143 = zext256_128(v20 ^ (((uint128_t)v142 << 64) | v142));
            v144 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v143, v143, 1, 1, 1, 1)), v62);
            v145 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v144, v144, 0, 2, 1, 3)), v76);
            if ((extract8_256(v_shuffle64x4(v145, v145, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v26)) + v31 + 224) = 0;
            }
            v146 = zext256_128(v20 ^ v_shuffle16x8(v141, v141, 0, 1, 2, 3, 4, 5, 4, 6));
            v147 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v146, v146, 1, 1, 1, 1)), v62);
            v148 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v147, v147, 0, 2, 1, 3)), v76);
            if ((extract8_256(v_shuffle64x4(v148, v148, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v26)) + v31 + 232) = 0;
            }
            v149 = v_sgt64x4(xor256(v61, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v51);
            v150 = concat256_128(v_truncsats32to16x8(v149), v62);
            v151 = concat256_128(v_truncsats32to16x8(xor256(v22, v_shuffle64x4(v150, v150, 0, 2, 1, 3))), v62);
            v152 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v151, v151, 0, 2, 1, 3)), v76);
            if ((extract8_256(v_shuffle64x4(v152, v152, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v26)) + v31 + 240) = 0;
            }
            v153 = concat256_128(v_truncsats32to16x8(xor256(v22, v_shuffle16x16(v149, v149, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v62);
            v154 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v153, v153, 0, 2, 1, 3)), v76);
            if ((extract8_256(v_shuffle64x4(v154, v154, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v26)) + v31 + 248) = 0;
            }
            v31 = v31 + 256;
            v155 = v_add64x4(v52, v256(0x20, 0x20, 0x20, 0x20));
            v156 = v_add64x4(v68, v256(0x20, 0x20, 0x20, 0x20));
            v157 = v_add64x4(v79, v256(0x20, 0x20, 0x20, 0x20));
            v158 = v_add64x4(v97, v256(0x20, 0x20, 0x20, 0x20));
            v159 = v_add64x4(v107, v256(0x20, 0x20, 0x20, 0x20));
            v160 = v_add64x4(v121, v256(0x20, 0x20, 0x20, 0x20));
            v161 = v_add64x4(v131, v256(0x20, 0x20, 0x20, 0x20));
            v162 = v_add64x4(v61, v256(0x20, 0x20, 0x20, 0x20));
            v30 = trunc128_256(v155);
            v32 = extract128_256(v155, 128);
            v33 = trunc128_256(v156);
            v34 = trunc128_256(v162);
            v35 = extract128_256(v162, 128);
            v36 = extract128_256(v156, 128);
            v37 = trunc128_256(v157);
            v38 = extract128_256(v157, 128);
            v39 = trunc128_256(v158);
            v40 = extract128_256(v158, 128);
            v41 = trunc128_256(v159);
            v42 = extract128_256(v159, 128);
            v43 = trunc128_256(v160);
            v44 = extract128_256(v160, 128);
            v45 = trunc128_256(v161);
            v46 = extract128_256(v161, 128);
        } while (v27 != v31);
    continue_b81:
        v23 = v23 + 1;
    } while (v23 != v18);
    return;
}
