#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145036370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/task/ai_14257f8a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/physics/physics_144fffce0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145036370(struct s_145036370_0 *a1, uint32_t a2, int32_t a3, uint64_t a4)
{
    uint128_t xmm10;
    uint128_t xmm7;
    uint128_t ymm10h;
    void *v1, *v2, *v9, *v10, *v13, *v14, *v15, *v24, *v88, *v90, *v97, *v98, *v99, *v110, *v111, *v115,
        *v118, *v121, *v123;
    struct s_145036370_32 *v3;
    int32_t v4, v26;
    uint64_t v5, v6, v11, v12, v17, v23, v28, v31, v37, v45, v46, v47, v51, v52, v53, v55, v64, v65, v66,
        v67, v71, v72, v73, v75, v83, v89, v91, v92, v94, v95, v101, v103, v104, v105, v106, v109, v125,
        v126, v127, v128, v129;
    uint32_t v7, v20, v27, v93, v108, v112, v113, v114, v117;
    uint16_t v8, v16, v21, v25, v96, v119, v122, v124;
    int16_t v18;
    int64_t v19;
    uint8_t v22, v100, v120;
    v256_t v29, v30, v32, v33, v35, v48, v49, v56, v58, v59, v60, v61, v62, v63, v68, v69, v76, v77, v78,
        v79, v80, v81, v82, v84, v85, v86, v87;
    uint128_t v34, v36, v38, v39, v40, v41, v42, v43, v44, v50, v54, v57, v70, v74;
    struct s_145036370_36 *v102;
    bool v107;
    struct s_145036370_37 *v116;
    uint8_t local_3bf8[43];
    uint8_t local_3bcd[101];
    uint8_t local_3b68[16];
    uint8_t local_3b58[976];
    uint8_t local_3788[136];
    uint8_t local_3700[528];
    uint8_t local_34f0[528];
    uint8_t local_32e0[529];
    uint8_t local_30c8[4096];
    uint8_t local_20c8[8192];

    __chkstk();
    v1 = (void *)a1->f0x28_64;
    *(uint32_u *)&local_3bcd[1] = a2;
    v2 = v1 + (uint64_t)a2 * 72;
    v3 = *(ptr_u *)v2;
    v4 = v3->f0x20_16;
    v5 = ((uint64_t)(uint32_t)(a3 - (v4 <= a3 ? v4 : 0)) << 5) + *(uint64_u *)(v4 > a3 ? (uint64_t)v3 + 24 : (uint64_t)v3 + 48);
    v6 = *(uint64_u *)(*(uint64_u *)(v3->f0xf0_64 + 128) + 184);
    *(ptr_u *)&local_3b68[8] = local_3b58;
    *(uint64_u *)local_3b68 = 120;
    *(ptr_u *)&local_3b58[968] = local_3788;
    *(uint64_u *)&local_3b58[960] = 120;
    *(ptr_u *)&local_3788[128] = local_3700;
    *(uint64_u *)&local_3788[120] = 64;
    *(ptr_u *)&local_3700[520] = local_34f0;
    *(uint64_u *)&local_3700[512] = 64;
    *(ptr_u *)&local_34f0[520] = local_32e0;
    *(uint64_u *)&local_34f0[512] = 64;
    *(uint64_u *)&local_32e0[512] = 0;
    *(uint64_u *)&local_32e0[520] = v6;
    *(uint8_t *)&local_32e0[528] = 0;
    if (a4 == 0) {
        a4 = (uint64_t)local_3b68;
    }
    *(uint8_t *)local_3bcd = 0;
    *(uint8_t *)(v5 + 27) = 0;
    v7 = *(uint32_u *)&local_3bcd[1];
    v8 = *(uint16_u *)(v5 + 8);
    if (v8 == 0) {
        *(uint32_u *)&local_34f0[516] = 0;
    } else {
        v9 = *(ptr_u *)v5;
        v10 = *(ptr_u *)(v2 + 16);
        v11 = 0;
        do {
            v12 = v11 + 1;
            v13 = v10 + ((uint64_t)*(uint16_u *)(v9 + (v11 << 1)) << 3);
            *(uint8_t *)(v13 + 5) = 1;
            *(uint8_t *)(v13 + 4) = 1;
            v11 = v12;
        } while (v8 != v11);
        v14 = v2 + 58;
        if (*(uint16_u *)v14 == 0) {
            *(uint32_u *)&local_34f0[516] = 0;
        } else {
            *(uint64_u *)&local_3bcd[21] = a4;
            v15 = (void *)(v5 + 24);
            v16 = atomic_add16((uint64_t)v15, 1);
            if (v8 > 2048) {
                v17 = 2048;
            } else {
                v17 = v8;
            }
            *(ptr_u *)&local_3bcd[61] = v2;
            v18 = *(uint16_u *)v14;
            *(uint64_u *)&local_3bcd[29] = v5;
            *(ptr_u *)&local_3bcd[77] = v15;
            if (v18 >= 1) {
                *(uint64_u *)&local_3bcd[85] = v17;
                *(uint64_u *)&local_3bcd[53] = 0;
                *(uint64_u *)&local_3bcd[45] = (uint32_t)v17;
                v19 = v18;
                v20 = a3;
                for (;;) {
                    v21 = *(uint16_u *)(a1->f0x38_64 + (v19 << 1) - 2);
                    v22 = *(uint8_t *)(a1->f0x50_64 + (a1->f0x24_32 * v7 + v21));
                    if ((v22 & 5) == 0) goto continue_b12;
                    v23 = ((uint32_t)((uint64_t)v21 * 9) << 3) + a1->f0x28_64;
                    v24 = (void *)(v23 + 62);
                    v25 = atomic_add16((uint64_t)v24, 1);
                    if (v25 == 0) {
                        *(uint16_u *)v24 = 0;
                    } else {
                        *(ptr_u *)&local_3bcd[5] = v24;
                        if ((v22 & 4) != 0) {
                            v26 = *(uint32_u *)(v23 + 12);
                            if (v26 > 2048) {
                                v27 = 2048;
                            } else {
                                if (v26 < 1) {
                                    v24 = *(ptr_u *)&local_3bcd[5];
                                    v7 = *(uint32_u *)&local_3bcd[1];
                                    goto L_b39;
                                }
                                v27 = v26;
                            }
                            v28 = v27;
                            xmm7 = v_eq32x4(xmm7, xmm7);
                            v29 = concat256_128(ymm10h, xmm10);
                            v30 = v_eq32x8(v29, v29);
                            v31 = (v27 + 15) & 0xfffffff0;
                            v32 = zext256_64(v28 - 1);
                            v33 = v_shuffle64x4(v32, v32, 0, 0, 0, 0);
                            v34 = trunc128_256(v33) ^ u128(0x8000000000000000, 0x8000000000000000);
                            v35 = xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                            v36 = u128(0x1, 0x0);
                            v37 = 0;
                            v38 = u128(0x3, 0x2);
                            v39 = u128(0x5, 0x4);
                            v40 = u128(0x7, 0x6);
                            v41 = u128(0x9, 0x8);
                            v42 = u128(0xb, 0xa);
                            v43 = u128(0xd, 0xc);
                            v44 = u128(0xf, 0xe);
                            do {
                                v45 = v_truncsats32to16x4(v_sgt64x2(v36 ^ u128(0x8000000000000000, 0x8000000000000000), v34));
                                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ xmm7);
                                v47 = v_truncsats16to8x8(((uint128_t)v46 << 64) | v46);
                                if (((uint8_t)v47 & 1) != 0) {
                                    *(uint16_u *)(local_3bf8 + (v37 << 1) + 2864) = v37;
                                }
                                if (((uint8_t)(v47 >> 8) & 1) != 0) {
                                    *(uint16_u *)(local_3bf8 + (v37 << 1) + 2866) = v37 + 1;
                                }
                                v48 = concat256_128(v38, v36);
                                v49 = v_sgt64x4(xor256(v48, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v35);
                                v50 = extract32_256(v_shuffle16x16(v49, v49, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                                v51 = v_truncsats32to16x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0) ^ xmm7);
                                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v51 << 64) | v51) >> 16) & 1) != 0) {
                                    *(uint16_u *)(local_3bf8 + (v37 << 1) + 2868) = v37 + 2;
                                }
                                v52 = v_truncsats32to16x4(extract128_256(v49, 128));
                                v53 = v_truncsats32to16x4((((uint128_t)v52 << 64) | v52) ^ xmm7);
                                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v53 << 64) | v53) >> 24) & 1) != 0) {
                                    *(uint16_u *)(local_3bf8 + (v37 << 1) + 2870) = v37 + 3;
                                }
                                v54 = v_sgt64x2(v39 ^ u128(0x8000000000000000, 0x8000000000000000), v34);
                                v55 = v_truncsats32to16x4(v54);
                                v56 = zext256_128((((uint128_t)v55 << 64) | v55) ^ xmm7);
                                v57 = v_truncsats32to16x8(v33);
                                v58 = concat256_128(v57, v_truncsats32to16x8(v_shuffle64x4(v56, v56, 1, 1, 1, 1)));
                                if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), 128)) & 1) != 0) {
                                    *(uint16_u *)(local_3bf8 + (v37 << 1) + 2872) = v37 + 4;
                                }
                                v59 = zext256_128(v_shuffle16x8(v54, v54, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm7);
                                v60 = concat256_128(v57, v_truncsats32to16x8(v_shuffle64x4(v59, v59, 1, 1, 1, 1)));
                                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                                    *(uint16_u *)(local_3bf8 + (v37 << 1) + 2874) = v37 + 5;
                                }
                                v61 = concat256_128(v40, v39);
                                v62 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v61, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v35)), v57);
                                v63 = concat256_128(v57, v_truncsats32to16x8(xor256(v_shuffle64x4(v62, v62, 0, 2, 1, 3), v30)));
                                v64 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), 128));
                                if (((uint8_t)(v64 >> 16) & 1) != 0) {
                                    *(uint16_u *)(local_3bf8 + (v37 << 1) + 2876) = v37 + 6;
                                }
                                if (((uint8_t)(v64 >> 24) & 1) != 0) {
                                    *(uint16_u *)(local_3bf8 + (v37 << 1) + 2878) = v37 + 7;
                                }
                                v65 = v_truncsats32to16x4(v_sgt64x2(v41 ^ u128(0x8000000000000000, 0x8000000000000000), v34));
                                v66 = v_truncsats32to16x4((((uint128_t)v65 << 64) | v65) ^ xmm7);
                                v67 = v_truncsats16to8x8(((uint128_t)v66 << 64) | v66);
                                if (((uint8_t)(v67 >> 32) & 1) != 0) {
                                    *(uint16_u *)(local_3bf8 + (v37 << 1) + 2880) = v37 + 8;
                                }
                                if (((uint8_t)(v67 >> 40) & 1) != 0) {
                                    *(uint16_u *)(local_3bf8 + (v37 << 1) + 2882) = v37 + 9;
                                }
                                v68 = concat256_128(v42, v41);
                                v69 = v_sgt64x4(xor256(v68, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v35);
                                v70 = extract32_256(v_shuffle16x16(v69, v69, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                                v71 = v_truncsats32to16x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0) ^ xmm7);
                                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v71 << 64) | v71) >> 48) & 1) != 0) {
                                    *(uint16_u *)(local_3bf8 + (v37 << 1) + 2884) = v37 + 10;
                                }
                                v72 = v_truncsats32to16x4(extract128_256(v69, 128));
                                v73 = v_truncsats32to16x4((((uint128_t)v72 << 64) | v72) ^ xmm7);
                                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v73 << 64) | v73) >> 56) & 1) != 0) {
                                    *(uint16_u *)(local_3bf8 + (v37 << 1) + 2886) = v37 + 11;
                                }
                                v74 = v_sgt64x2(v43 ^ u128(0x8000000000000000, 0x8000000000000000), v34);
                                v75 = v_truncsats32to16x4(v74);
                                v76 = zext256_128((((uint128_t)v75 << 64) | v75) ^ xmm7);
                                v77 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v76, v76, 1, 1, 1, 1)), v57);
                                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v77, v77, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                                    *(uint16_u *)(local_3bf8 + (v37 << 1) + 2888) = v37 + 12;
                                }
                                v78 = zext256_128(v_shuffle16x8(v74, v74, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm7);
                                v79 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v78, v78, 1, 1, 1, 1)), v57);
                                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v79, v79, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                                    *(uint16_u *)(local_3bf8 + (v37 << 1) + 2890) = v37 + 13;
                                }
                                v80 = concat256_128(v44, v43);
                                v81 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v80, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v35)), v57);
                                v82 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v81, v81, 0, 2, 1, 3), v30)), v57);
                                v83 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v82, v82, 0, 2, 1, 3), 128));
                                if (((uint8_t)(v83 >> 48) & 1) != 0) {
                                    *(uint16_u *)(local_3bf8 + (v37 << 1) + 2892) = v37 + 14;
                                }
                                if (((uint8_t)(v83 >> 56) & 1) != 0) {
                                    *(uint16_u *)(local_3bf8 + (v37 << 1) + 2894) = v37 + 15;
                                }
                                v37 = v37 + 16;
                                v84 = v_add64x4(v48, v256(0x10, 0x10, 0x10, 0x10));
                                v85 = v_add64x4(v61, v256(0x10, 0x10, 0x10, 0x10));
                                v86 = v_add64x4(v68, v256(0x10, 0x10, 0x10, 0x10));
                                v87 = v_add64x4(v80, v256(0x10, 0x10, 0x10, 0x10));
                                v36 = trunc128_256(v84);
                                v38 = extract128_256(v84, 128);
                                v39 = trunc128_256(v85);
                                v40 = extract128_256(v85, 128);
                                v41 = trunc128_256(v86);
                                v42 = extract128_256(v86, 128);
                                v43 = trunc128_256(v87);
                                v44 = extract128_256(v87, 128);
                            } while (v31 != v37);
                            xmm10 = trunc128_256(v30);
                            ymm10h = extract128_256(v30, 128);
                            v7 = *(uint32_u *)&local_3bcd[1];
                            v24 = *(ptr_u *)&local_3bcd[5];
                        } else {
                            v88 = (void *)(v23 + 32);
                            v89 = *(uint64_u *)v88;
                            if (*(uint64_u *)(*(uint64_u *)&local_3bcd[61] + 32) == v89) {
                                v28 = *(uint64_u *)&local_3bcd[45];
                                v90 = *(ptr_u *)*(uint64_u *)&local_3bcd[29];
                                v91 = 0;
                                do {
                                    v92 = v91 << 1;
                                    *(uint16_u *)(local_3bf8 + v92 + 2864) = *(uint16_u *)(v90 + v92);
                                    v91 = v91 + 1;
                                } while (v28 != v91);
                            } else {
                                v93 = *(uint64_u *)&local_3bcd[85];
                                if ((*(uint8_t *)&local_3bcd[53] & 1) == 0) {
                                    VCALL(&local_3bcd[61], 3)(local_20c8, *(uint64_u *)*(uint64_u *)&local_3bcd[29], v93, v24);
                                    v89 = *(uint64_u *)v88;
                                }
                                v94 = ((fn_t)v89)(local_30c8, local_20c8, v93);
                                v28 = *(uint64_u *)&local_3bcd[45];
                                *(uint64_u *)&local_3bcd[53] = (v94 & 0xffffffffffffff00) | 1;
                                ymm10h = __clobbered_ymm10h;
                                v7 = *(uint32_u *)&local_3bcd[1];
                                v24 = *(ptr_u *)&local_3bcd[5];
                            }
                        }
                        *(uint32_u *)&local_3bcd[17] = v20;
                        *(uint64_u *)&local_3bcd[37] = v28;
                        v95 = 0;
                        do {
                            v96 = *(uint16_u *)(local_3bf8 + (v95 << 1) + 2864);
                            if (v96 == 0xffff) goto continue_b26;
                            v97 = (void *)(*(uint64_u *)(v23 + 16) + ((uint64_t)v96 << 3));
                            v98 = v97 + 5;
                            if (*(uint8_t *)v98 != 1) goto continue_b26;
                            v99 = v97 + 4;
                            v100 = atomic_add8((uint64_t)v99, 1);
                            if (v100 == 0) {
                                *(uint8_t *)v99 = 0;
                            } else {
                                v101 = *(uint32_u *)v97;
                                v102 = *(ptr_u *)&g_147649c50;
                                *(ptr_u *)&local_3bcd[69] = v99;
                                *(uint64_u *)&local_3bcd[93] = v101;
                                v103 = v102->f0x20_64;
                                for (;;) {
                                    if ((uint32_t)v103 != 0x1fffe) goto continue_145036748;
                                    __trap("bp");
                                continue_145036748:
                                    v104 = (uint64_t)(uint32_t)v103 << 2;
                                    v105 = (*(uint32_u *)(v102->f0x28_64 + v104) & 0x1ffff) | (v103 & 0xffffffff00000000);
                                    v106 = atomic_cas64((uint64_t)&v102->f0x20_64, v103, v105);
                                    v107 = v103 == v106;
                                    if (v103 != v106) {
                                        v103 = v107 ? v103 : v106;
                                    } else {
                                        break;
                                    }
                                }
                                v108 = atomic_add32((uint64_t)&v102->f0x10_32, 1);
                                v109 = v102->f0x28_64 + v104;
                                *(uint32_u *)v109 = *(uint32_u *)v109 | v102->f0x30_32;
                                v110 = (void *)v102->f0x0_64;
                                if (v110 == NULL) {
                                    __trap("bp");
                                }
                                v111 = v110 + v102->f0x8_32 * (uint32_t)v103;
                                if (v102->f0x18_64 != 0) {
                                    sub_14004c030(v102, v111);
                                    v7 = *(uint32_u *)&local_3bcd[1];
                                    ymm10h = __clobbered_ymm10h;
                                }
                                v24 = *(ptr_u *)&local_3bcd[5];
                                v112 = ((uint64_t)v111 - v102->f0x0_64) / v102->f0x8_32;
                                v113 = *(uint64_u *)&local_3bcd[93];
                                *(uint32_u *)v97 = v112;
                                if (v113 != 0xffff) {
                                    v114 = v113 & 0x1ffff;
                                    v28 = *(uint64_u *)&local_3bcd[37];
                                    v115 = *(ptr_u *)&local_3bcd[69];
                                    if ((~*(uint32_u *)(v102->f0x28_64 + ((uint64_t)v114 << 2)) & v102->f0x30_32) != 0) {
                                        v116 = NULL;
                                    } else {
                                        v116 = (struct s_145036370_37 *)(v114 * v102->f0x8_32 + v102->f0x0_64);
                                    }
                                    v117 = v116->f0x4_32;
                                    v20 = *(uint32_u *)&local_3bcd[17];
                                    v116->f0x4_32 = v112;
                                    v112 = v117;
                                } else {
                                    v20 = *(uint32_u *)&local_3bcd[17];
                                    v115 = *(ptr_u *)&local_3bcd[69];
                                    v28 = *(uint64_u *)&local_3bcd[37];
                                }
                                v118 = *(ptr_u *)&local_3bcd[77];
                                *(uint16_u *)v111 = v7;
                                *(uint16_u *)(v111 + 2) = v20;
                                *(uint32_u *)(v111 + 4) = v112;
                                v119 = atomic_add16((uint64_t)v118, 1);
                                v120 = atomic_add8((uint64_t)v115, 255);
                                if (v120 == 1) {
                                    v121 = *(ptr_u *)&local_3bcd[21];
                                    *(uint8_t *)v98 = 0;
                                    sub_144e7f170(a1, v97, v121, local_3bcd);
                                    v28 = *(uint64_u *)&local_3bcd[37];
                                    v7 = *(uint32_u *)&local_3bcd[1];
                                    v24 = *(ptr_u *)&local_3bcd[5];
                                    ymm10h = __clobbered_ymm10h;
                                }
                            }
                        continue_b26:
                            v95 = v95 + 1;
                        } while (v95 != v28);
                    L_b39:
                        v122 = atomic_add16((uint64_t)v24, 0xffff);
                        if (v122 == 1) {
                            sub_144ffff90(a1, v21, *(uint64_u *)&local_3bcd[21]);
                            v7 = *(uint32_u *)&local_3bcd[1];
                            ymm10h = __clobbered_ymm10h;
                        }
                    }
                continue_b12:
                    if (v19 < 2) {
                        break;
                    } else {
                        v19 = v19 - 1;
                    }
                }
                if ((*(uint8_t *)local_3bcd & 1) != 0) {
                    sub_1400560b0(*(uint64_u *)&local_3bcd[21], 0, 7, 4);
                }
            }
            v123 = *(ptr_u *)&local_3bcd[77];
            v124 = atomic_add16((uint64_t)v123, 0xffff);
            if (v124 != 1) {
                *(uint8_t *)(*(uint64_u *)&local_3bcd[29] + 27) = 1;
            }
            v125 = *(uint64_u *)&local_34f0[520];
            *(uint32_u *)&local_34f0[516] = 0;
            if ((uint64_t)local_32e0 != v125 && v125 != 0) {
                sub_144d9c130(v125);
            }
        }
    }
    *(uint32_u *)&local_34f0[512] = 64;
    *(uint64_u *)&local_34f0[520] = 0;
    *(uint32_u *)&local_3700[516] = 0;
    v126 = *(uint64_u *)&local_3700[520];
    if ((uint64_t)local_34f0 != v126 && v126 != 0) {
        sub_144d9c130(v126);
    }
    *(uint32_u *)&local_3700[512] = 64;
    *(uint64_u *)&local_3700[520] = 0;
    *(uint32_u *)&local_3788[124] = 0;
    v127 = *(uint64_u *)&local_3788[128];
    if ((uint64_t)local_3700 != v127 && v127 != 0) {
        sub_144d9c130(v127);
    }
    *(uint32_u *)&local_3788[120] = 64;
    *(uint64_u *)&local_3788[128] = 0;
    *(uint32_u *)&local_3b58[964] = 0;
    v128 = *(uint64_u *)&local_3b58[968];
    if ((uint64_t)local_3788 != v128 && v128 != 0) {
        sub_144d9c130(v128);
    }
    *(uint32_u *)&local_3b58[960] = 120;
    *(uint64_u *)&local_3b58[968] = 0;
    *(uint32_u *)&local_3b68[4] = 0;
    v129 = *(uint64_u *)&local_3b68[8];
    if ((uint64_t)local_3b58 != v129 && v129 != 0) {
        sub_144d9c130(v129);
    }
    return;
}
