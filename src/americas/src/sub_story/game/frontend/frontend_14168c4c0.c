#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14168c4c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/frontend/frontend_142a58930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/frontend/frontend_145ec09b0.h"

void sub_14168c4c0(struct s_14168c4c0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint128_t xmm10;
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25,
        v27, v28, v29, v33, v46, v47, v48, v52, v53;
    void *v2, *v9, *v12, *v26, *v31, *v43, *v54, *v55, *v56, *v62, *v64, *v65, *v68, *v78, *v88;
    uint8_t v7;
    uint128_t v10, v51, v84;
    struct s_14168c4c0_34 *v20;
    struct s_14168c4c0_35 *v30;
    uint64_t v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v49, v50, v58, v59, v61, v63, v67,
        v72, v73, v74, v76, v77, v87, v89, v91;
    struct s_14168c4c0_32 *v45;
    uint16_t v57, v60, v66, v86;
    v256_t v69, v70, v71, v75, v79, v80, v81, v82, v83, v85;
    struct s_142a58b70_0 *v90;
    uint8_t local_128[128];

    *(uint64_u *)&local_128[24] = a3;
    *(uint64_u *)&local_128[16] = a2;
    *(ptr_u *)&local_128[40] = a1;
    *(v256_u *)&local_128[96] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)*(uint64_u *)&local_128[24];
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 784;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = v9 + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v12 + v14 * 48) != v6) goto continue_14168c5b6;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 784 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b41;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b41:
                        v20 = *(ptr_u *)&local_128[16];
                        v20->f0x8_32 = v15;
                        v20->f0xc_32 = v17;
                        v20->f0x10_8 = 0;
                        v20->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_14168c5b6:
                        v21 = (v13 - 1) & v13;
                        v13 = v21;
                    } while (v13 != 0);
                }
                v22 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v22 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v23 = a1->f0x4_32;
            if (v23 != v1 * 1392 / 100) {
                v24 = ctz32(v22);
                *(uint8_t *)(v9 + v24) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v25 = (v8 << 4) | v24;
                v26 = (void *)a1->f0x8_64;
                v27 = a1->f0x0_32 << 4;
                if (v25 == v27) {
                    v28 = v25;
                } else {
                    v28 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 784 + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (v27 == v29) {
                            v28 = v27;
                            break;
                        }
                        v28 = v29;
                    }
                }
                v30 = *(ptr_u *)&local_128[16];
                v31 = *(ptr_u *)&local_128[24];
                v30->f0x0_64 = (uint64_t)v26;
                v30->f0x8_32 = v27;
                v30->f0xc_32 = v28;
                v30->f0x10_8 = 1;
                v32 = (v28 & 0xf) * 48 + ((uint64_t)(v28 >> 4) * 784 + (uint64_t)v26);
                *(uint32_u *)(v32 + 16) = *(uint32_u *)v31;
                sub_145ec09b0(v32 + 24); return;
            }
            v3 = v23;
            v4 = v1;
        }
        v33 = v3 << 1;
        *(ptr_u *)&local_128[32] = v2;
        v34 = mulhi_u64((uint64_t)(v33 < 17 ? 16 : v33) * 100 + 86, 0x2f149902f149903) - 1;
        v35 = (v34 >> 1) | v34;
        v36 = (v35 >> 2) | v35;
        v37 = (v36 >> 4) | v36;
        v38 = (v37 >> 8) | v37;
        v39 = ((v38 >> 16) | v38) + 1;
        v40 = (v39 >> 4) * 784;
        sub_144fc9930(local_128, 0);
        v41 = sub_144d9c140(16, v40);
        sub_144fd9d80(*(uint64_u *)local_128);
        a1->f0x8_64 = v41;
        a1->f0x0_32 = (uint32_t)(v39 >> 4);
        v42 = 0;
        do {
            *(uint64_u *)(v41 + v42) = 0x8080808080808080;
            *(uint64_u *)((void *)(v41 + v42) + 8) = 0x8080808080808080;
            v42 = v42 + 784;
        } while (v40 != v42);
        a1 = *(ptr_u *)&local_128[40];
        if (v4 != 0) {
            v43 = *(ptr_u *)&local_128[32];
            *(ptr_u *)&local_128[64] = v43 + (uint64_t)v4 * 784;
            do {
                *(ptr_u *)&local_128[72] = v43 + 16;
                *(ptr_u *)&local_128[80] = v43;
                v44 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v43 + v44))) goto continue_b30;
                    v45 = (struct s_14168c4c0_32 *)(*(uint64_u *)&local_128[72] + v44 * 48);
                    v46 = v45->f0x0_32;
                    *(ptr_u *)&local_128[48] = (void *)v45 + 8;
                    v47 = a1->f0x0_32;
                    *(uint32_u *)&local_128[12] = ((uint64_t)v46 & 0xffffffffffffff00) | ((uint8_t)v46 & 0x7f);
                    *(uint64_u *)&local_128[88] = v44;
                    *(ptr_u *)&local_128[56] = v45;
                    v48 = (v47 - 1) & (v46 >> 7);
                    v49 = v47;
                    do {
                        v50 = a1->f0x8_64 + (uint64_t)v48 * 784;
                        v51 = *(uint128_t *)v50;
                        v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                        if (v52 == 0) goto continue_b29;
                        v53 = ctz32(v52);
                        *(uint8_t *)(v50 + v53) = *(uint32_u *)&local_128[12];
                        v54 = (void *)(v50 + v53 * 48);
                        *(uint32_u *)(v54 + 16) = v45->f0x0_32;
                        v55 = v54 + 24;
                        *(uint64_u *)v55 = 0;
                        v56 = v54 + 32;
                        *(uint32_u *)v56 = 0;
                        v57 = v45->f0x10_16;
                        if (v57 != 0) {
                            *(uint16_u *)v56 = v57;
                            *(uint16_u *)(v54 + 34) = v57;
                            v58 = (uint32_t)v57 << 3;
                            sub_144fc9930(local_128, 0);
                            v59 = sub_144d9c140(8, v58);
                            sub_144fd9d80(*(uint64_u *)local_128);
                            *(uint64_u *)v55 = v59;
                            v60 = *(uint16_u *)v56;
                            if (v60 != 0) {
                                v61 = (uint32_t)v60 << 3;
                                v62 = *(ptr_u *)*(uint64_u *)&local_128[48];
                                v63 = 0;
                                do {
                                    *(uint64_u *)(v59 + v63) = *(uint64_u *)(v62 + v63);
                                    v63 = v63 + 8;
                                } while (v61 != v63);
                            }
                        }
                        v64 = v54 + 40;
                        *(uint64_u *)v64 = 0;
                        v65 = v54 + 48;
                        *(uint32_u *)v65 = 0;
                        v66 = v45->f0x20_16;
                        if (v66 != 0) {
                            *(uint16_u *)v65 = v66;
                            *(uint16_u *)(v54 + 50) = v66;
                            v67 = (uint64_t)v66 << 2;
                            sub_144fc9930(local_128, 0);
                            v68 = (void *)sub_144d9c140(4, v67);
                            sub_144fd9d80(*(uint64_u *)local_128);
                            v69 = *(v256_u *)&local_128[96];
                            v70 = concat256_128(__clobbered_ymm10h, xmm10);
                            v71 = v_eq32x8(v70, v70);
                            v72 = (uint64_t)v66 + 0x3fffffffffffffff;
                            v73 = v72 & 0x3fffffffffffffff;
                            v74 = v73 - ((uint32_t)v72 & 7) + 8;
                            v75 = or256(v69, v_shuffle64x4(zext256_64(v73), zext256_64(v73), 0, 0, 0, 0));
                            v76 = 0;
                            v77 = 0;
                            do {
                                v78 = v68 + v76;
                                v76 = v76 + 32;
                                v79 = v_shuffle64x4(zext256_64(v77), zext256_64(v77), 0, 0, 0, 0);
                                v80 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v78 + 24), (uint128_t)((uint64_t)v78 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v78 + 16), (uint128_t)((uint64_t)v78 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v78 + 8), (uint128_t)((uint64_t)v78 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v78, (uint128_t)((uint64_t)v78 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                v81 = xor256(v71, v_shuffle64x4(v80, v80, 0, 2, 1, 3));
                                v82 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v69, or256(v79, v256(0x7, 0x6, 0x5, 0x4))), v75)), v_truncsats32to16x8(v_sgt64x4(xor256(v69, or256(v79, v256(0x3, 0x2, 0x1, 0x0))), v75)));
                                v83 = xor256(v71, v_shuffle64x4(v82, v82, 0, 2, 1, 3));
                                v84 = (((uint128_t)v_truncsats32to16x4(extract128_256(v83, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v83))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v81, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v81)));
                                v85 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v84, v84, 0, 2, 1, 3)), 31);
                                __unknown("unlifted vpmaskmovd mem=rw",   v77,   v68,   trunc128_256(v85),   0,   extract128_256(v85, 128),   0);
                                v77 = v77 + 8;
                            } while (v74 != v77);
                            *(ptr_u *)v64 = v68;
                            a1 = *(ptr_u *)&local_128[40];
                            v43 = *(ptr_u *)&local_128[80];
                            v44 = *(uint64_u *)&local_128[88];
                            v86 = *(uint16_u *)v65;
                            if (v86 == 0) {
                                xmm10 = trunc128_256(v71);
                            } else {
                                v87 = (uint32_t)v86 << 2;
                                v88 = *(ptr_u *)(*(uint64_u *)&local_128[56] + 24);
                                v89 = 0;
                                do {
                                    *(uint32_u *)(v68 + v89) = *(uint32_u *)(v88 + v89);
                                    v89 = v89 + 4;
                                } while (v87 != v89);
                                xmm10 = trunc128_256(v71);
                            }
                        }
                        v45 = *(ptr_u *)&local_128[56];
                        v90 = *(ptr_u *)&local_128[48];
                        *(uint64_u *)(v54 + 56) = v45->f0x28_64;
                        *(uint8_t *)(v43 + v44) = 128;
                        sub_142a58b70(v90);
                        v49 = a1->f0x0_32;
                    continue_b29:
                        v48 = (v48 + 1) & (uint32_t)(v49 - 1);
                    } while ((uint16_t)v52 == 0);
                continue_b30:
                    v44 = v44 + 1;
                } while (v44 != 16);
                v43 = v43 + 784;
            } while ((uint64_t)v43 != *(uint64_u *)&local_128[64]);
        }
        sub_144fc9930(local_128, 0);
        v91 = *(uint64_u *)&local_128[32];
        if (v91 != 0) {
            sub_144d9c130(v91);
        }
        sub_144fd9d80(*(uint64_u *)local_128);
    }
}
