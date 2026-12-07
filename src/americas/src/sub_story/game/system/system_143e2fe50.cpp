#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143e2fe50.h"
#include "americas/src/sub_story/game/stats/stats_143e2fe10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465595a0 *class_1465595a0::vf3()
{
    uint128_t xmm9;
    struct class_1465595a0 *v1;
    v256_t v2, v29, v63, v64, v68, v72, v73, v74, v75, v76, v78;
    uint32_t v3, v4, v5, v15, v17, v22, v23, v27, v31, v32, v43, v45, v46, v47, v51, v53, v56, v57, v83,
        v84, v85, v95, v97, v102, v103, v107, v111, v115, v119;
    uint64_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v19, v24, v28, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v49, v65, v66, v67, v69, v70, v81, v82, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v99, v104, v108, v113, v117, v121;
    void *v16, *v18, *v20, *v21, *v25, *v30, *v44, *v48, *v50, *v54, *v58, *v59, *v60, *v62, *v71, *v80,
        *v96, *v98, *v100, *v101, *v105, *v109, *v110, *v112, *v114, *v116, *v118, *v120, *v122;
    uint128_t v26, v55, v77, v106;
    uint8_t v52;
    uint16_t v61, v79;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[32];

    v1 = (struct class_1465595a0 *)sub_144f97130(144);
    if (v1 == NULL) {
        return v1;
    }
    local_100 = (uint64_t)v1;
    local_108 = (uint64_t)v1;
    local_110 = (uint64_t)this;
    v1->vt = ((struct class_1465595a0_vtbl *)((void *)&g_1465595a0));
    v2 = *(v256_u *)(((char *)((void *)this)) + 20);
    *(v256_u *)(((char *)((void *)v1)) + 8) = *(v256_u *)(((char *)((void *)this)) + 8);
    *(v256_u *)(((char *)((void *)v1)) + 20) = v2;
    *(uint128_u *)&v1->f0x38_32 = 0;
    v3 = this->f0x3c_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        if (v3 < 14) {
            v5 = 1;
        } else {
            v6 = mulhi_u64((uint64_t)v3 * 100 + 86, 0x2f149902f149903) - 1;
            v7 = (v6 >> 1) | v6;
            v8 = (v7 >> 2) | v7;
            v9 = (v8 >> 4) | v8;
            v10 = (v9 >> 8) | v9;
            v11 = (v10 >> 16) | v10;
            v5 = (((v11 >> 32) | v11) + 1) >> 4;
        }
        v12 = (uint64_t)v5 * 720;
        v13 = sub_144d9c140(16, v12);
        v1->f0x40_64 = v13;
        if (v13 == 0) {
            __trap("bp");
        }
        v1->f0x38_32 = v5;
        v14 = 0;
        do {
            *(uint64_u *)(v13 + v14) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v13 + v14))) + 8) = 0x8080808080808080;
            v14 = v14 + 720;
        } while (v12 != v14);
        v15 = this->f0x3c_32;
        if (v15 == 0) {
            v4 = 0;
        } else {
            v16 = (void *)this->f0x40_64;
            v17 = v15;
            do {
                v18 = ((char *)(v16)) + 16;
                v19 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + v19))) goto continue_b15;
                    v20 = (void *)v1->f0x40_64;
                    v21 = ((char *)(v18)) + v19 * 44;
                    v22 = *(uint32_u *)v21;
                    v23 = v1->f0x38_32 - 1;
                    v24 = (v22 >> 7) & v23;
                    for (;;) {
                        v25 = ((char *)(v20)) + v24 * 720;
                        v26 = *(uint128_t *)v25;
                        v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                        if (v27 != 0) break;
                        v24 = ((uint32_t)v24 + 1) & v23;
                    }
                    v28 = ctz32(v27);
                    *(uint8_t *)(((char *)(v25)) + v28) = (uint8_t)v22 & 0x7f;
                    v29 = *(v256_u *)v21;
                    v30 = ((char *)(v25)) + v28 * 44;
                    *(v256_u *)(((char *)(v30)) + 28) = *(v256_u *)(((char *)(v21)) + 12);
                    *(v256_u *)(((char *)(v30)) + 16) = v29;
                    v17 = v17 - 1;
                continue_b15:
                    v19 = v19 + 1;
                } while (v19 != 16);
                v16 = ((char *)(v16)) + 720;
            } while (v17 != 0);
            v4 = this->f0x3c_32;
        }
    }
    v1->f0x3c_32 = v4;
    *(uint128_u *)&v1->f0x48_32 = 0;
    v31 = this->f0x4c_32;
    if (v31 == 0) {
        v32 = 0;
    } else {
        if (v31 < 14) {
            v33 = 1;
        } else {
            v34 = mulhi_u64((uint64_t)v31 * 100 + 86, 0x2f149902f149903) - 1;
            v35 = (v34 >> 1) | v34;
            v36 = (v35 >> 2) | v35;
            v37 = (v36 >> 4) | v36;
            v38 = (v37 >> 8) | v37;
            v39 = (v38 >> 16) | v38;
            v33 = (((v39 >> 32) | v39) + 1) >> 4;
        }
        v40 = (uint64_t)(uint32_t)v33 * 528;
        v41 = sub_144d9c140(16, v40);
        v1->f0x50_64 = v41;
        if (v41 == 0) {
            __trap("bp");
        }
        v1->f0x48_32 = v33;
        v42 = 0;
        do {
            *(uint64_u *)(v41 + v42) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v41 + v42))) + 8) = 0x8080808080808080;
            v42 = v42 + 528;
        } while (v40 != v42);
        v43 = this->f0x4c_32;
        if (v43 == 0) {
            v32 = 0;
        } else {
            v44 = (void *)this->f0x50_64;
            v45 = v33 + 0x1ffffff;
            v46 = (uint32_t)v33 - 1;
            local_d0 = v41;
            local_f4 = v45;
            local_c8 = v46;
            *(v256_u *)local_b8 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
            v47 = v43;
            do {
                v48 = ((char *)(v44)) + 16;
                local_e0 = (uint64_t)v44;
                local_e8 = (uint64_t)v48;
                v49 = 0;
                do {
                    local_d8 = v49;
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v44)) + v49))) goto continue_b39;
                    v50 = ((char *)(v48)) + (v49 << 5);
                    v51 = *(uint32_u *)v50;
                    local_c0 = (uint64_t)v50;
                    v52 = (uint8_t)v51 & 0x7f;
                    local_f0 = ((uint64_t)v51 & 0xffffffffffffff00) | v52;
                    v53 = (v51 >> 7) & v45;
                    do {
                        v54 = (void *)(v41 + (uint64_t)v53 * 528);
                        v55 = *(uint128_t *)v54;
                        v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                        if (v56 == 0) goto continue_b38;
                        v57 = ctz32(v56);
                        *(uint8_t *)(((char *)(v54)) + v57) = v52;
                        v58 = ((char *)(v54)) + (v57 << 5);
                        *(uint32_u *)(((char *)(v58)) + 16) = *(uint32_u *)v50;
                        v59 = ((char *)(v58)) + 24;
                        *(uint64_u *)v59 = 0;
                        v60 = ((char *)(v58)) + 32;
                        *(uint32_u *)v60 = 0;
                        v61 = *(uint16_u *)(((char *)(v50)) + 16);
                        if (v61 != 0) {
                            *(uint16_u *)v60 = v61;
                            local_ec = v47;
                            *(uint16_u *)(((char *)(v58)) + 34) = v61;
                            v62 = (void *)sub_144d9c140(4, (uint64_t)v61 << 2);
                            v63 = concat256_128(__clobbered_ymm9h, xmm9);
                            v64 = v_eq32x8(v63, v63);
                            v65 = (uint64_t)v61 + 0x3fffffffffffffff;
                            v66 = v65 & 0x3fffffffffffffff;
                            v67 = v66 - ((uint32_t)v65 & 7) + 8;
                            v68 = or256(v_shuffle64x4(zext256_64(v66), zext256_64(v66), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                            v69 = 0;
                            v70 = 0;
                            do {
                                v71 = ((char *)(v62)) + v69;
                                v69 = v69 + 32;
                                v72 = v_shuffle64x4(zext256_64(v70), zext256_64(v70), 0, 0, 0, 0);
                                v73 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v71 + 24), (uint128_t)((uint64_t)v71 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v71 + 16), (uint128_t)((uint64_t)v71 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v71 + 8), (uint128_t)((uint64_t)v71 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v71, (uint128_t)((uint64_t)v71 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                v74 = xor256(v64, v_shuffle64x4(v73, v73, 0, 2, 1, 3));
                                v75 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v72, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v68)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v72, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v68)));
                                v76 = xor256(v64, v_shuffle64x4(v75, v75, 0, 2, 1, 3));
                                v77 = (((uint128_t)v_truncsats32to16x4(extract128_256(v76, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v76))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v74, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v74)));
                                v78 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v77, v77, 0, 2, 1, 3)), 31);
                                __unknown("unlifted vpmaskmovd mem=rw",   v62,   v70,   trunc128_256(v78),   0,   extract128_256(v78, 128),   0);
                                v70 = v70 + 8;
                            } while (v67 != v70);
                            *(ptr_u *)v59 = v62;
                            v47 = v47;
                            v79 = *(uint16_u *)v60;
                            if (v79 == 0) {
                                xmm9 = trunc128_256(v64);
                            } else {
                                v80 = *(ptr_u *)(((char *)(v50)) + 8);
                                v81 = (uint32_t)v79 << 2;
                                v82 = 0;
                                do {
                                    *(uint32_u *)(((char *)(v62)) + v82) = *(uint32_u *)(((char *)(v80)) + v82);
                                    v82 = v82 + 4;
                                } while (v81 != v82);
                                xmm9 = trunc128_256(v64);
                            }
                        }
                        *(uint32_u *)(((char *)(v58)) + 40) = *(uint32_u *)(((char *)(v50)) + 24);
                        v47 = v47 - 1;
                    continue_b38:
                        v53 = (v53 + 1) & v46;
                    } while ((uint16_t)v56 == 0);
                continue_b39:
                    v49 = v49 + 1;
                } while (v49 != 16);
                v44 = ((char *)(v44)) + 528;
            } while (v47 != 0);
            v32 = this->f0x4c_32;
        }
    }
    v1->f0x4c_32 = v32;
    *(uint128_u *)&v1->f0x58_32 = 0;
    v83 = this->f0x5c_32;
    if (v83 == 0) {
        v84 = 0;
    } else {
        if (v83 < 14) {
            v85 = 1;
        } else {
            v86 = mulhi_u64((uint64_t)v83 * 100 + 86, 0x2f149902f149903) - 1;
            v87 = (v86 >> 1) | v86;
            v88 = (v87 >> 2) | v87;
            v89 = (v88 >> 4) | v88;
            v90 = (v89 >> 8) | v89;
            v91 = (v90 >> 16) | v90;
            v85 = (((v91 >> 32) | v91) + 1) >> 4;
        }
        v92 = (uint64_t)v85 * 400;
        v93 = sub_144d9c140(16, v92);
        v1->f0x60_64 = v93;
        if (v93 == 0) {
            __trap("bp");
        }
        v1->f0x58_32 = v85;
        v94 = 0;
        do {
            *(uint64_u *)(v93 + v94) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v93 + v94))) + 8) = 0x8080808080808080;
            v94 = v94 + 400;
        } while (v92 != v94);
        v95 = this->f0x5c_32;
        if (v95 == 0) {
            v84 = 0;
        } else {
            v96 = (void *)this->f0x60_64;
            v97 = v95;
            do {
                v98 = ((char *)(v96)) + 16;
                v99 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v96)) + v99))) goto continue_b61;
                    v100 = (void *)v1->f0x60_64;
                    v101 = ((char *)(v98)) + v99 * 24;
                    v102 = *(uint32_u *)v101;
                    v103 = v1->f0x58_32 - 1;
                    v104 = (v102 >> 7) & v103;
                    for (;;) {
                        v105 = ((char *)(v100)) + v104 * 400;
                        v106 = *(uint128_t *)v105;
                        v107 = movemask8x16(v_select8x16(v106, v_neg8x16(v106), v106) & v_ne8x16(v106, 0));
                        if (v107 != 0) break;
                        v104 = ((uint32_t)v104 + 1) & v103;
                    }
                    v108 = ctz32(v107);
                    *(uint8_t *)(((char *)(v105)) + v108) = (uint8_t)v102 & 0x7f;
                    v109 = ((char *)(v105)) + v108 * 24;
                    *(uint32_u *)(((char *)(v109)) + 16) = *(uint32_u *)v101;
                    v110 = ((char *)(v109)) + 24;
                    *(uint128_u *)v110 = 0;
                    v111 = *(uint32_u *)(((char *)(v101)) + 12);
                    if (v111 != 0) {
                        v112 = *(ptr_u *)(((char *)(v101)) + 16);
                        v113 = (uint64_t)v111 << 2;
                        v114 = (void *)sub_144d9c140(4, v113);
                        *(ptr_u *)(((char *)(v109)) + 32) = v114;
                        if (v114 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v110 = v111;
                        memcpy(v114, v112, v113);
                        *(uint32_u *)(((char *)(v109)) + 28) = v111;
                    }
                    v97 = v97 - 1;
                continue_b61:
                    v99 = v99 + 1;
                } while (v99 != 16);
                v96 = ((char *)(v96)) + 400;
            } while (v97 != 0);
            v84 = this->f0x5c_32;
        }
    }
    v1->f0x5c_32 = v84;
    *(uint128_u *)&v1->f0x68_32 = 0;
    v115 = this->f0x6c_32;
    if (v115 != 0) {
        v116 = (void *)this->f0x70_64;
        v117 = (uint64_t)v115 << 2;
        v118 = (void *)sub_144d9c140(4, v117);
        v1->f0x70_64 = (uint64_t)v118;
        if (v118 == NULL) {
            __trap("bp");
        }
        v1->f0x68_32 = v115;
        memcpy(v118, v116, v117);
        v1->f0x6c_32 = v115;
    }
    *(uint128_u *)&v1->f0x78_32 = 0;
    v119 = this->f0x7c_32;
    if (v119 != 0) {
        v120 = (void *)this->f0x80_64;
        v121 = (uint64_t)v119 << 2;
        v122 = (void *)sub_144d9c140(4, v121);
        v1->f0x80_64 = (uint64_t)v122;
        if (v122 == NULL) {
            __trap("bp");
        }
        v1->f0x78_32 = v119;
        memcpy(v122, v120, v121);
        v1->f0x7c_32 = v119;
    }
    return v1;
}
