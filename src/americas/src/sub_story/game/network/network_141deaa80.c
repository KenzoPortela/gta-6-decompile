#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141deaa80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140065fd0.h"
#include "americas/src/sub_story/game/physics/physics_140066080.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/network/network_140b44990.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/network/network_144034c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_145de0a40.h"

void sub_141deaa80(struct s_141deaa80_0 *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v6, *v12, *v15, *v27, *v33, *v35, *v38, *v41, *v46, *v47, *v54, *v71, *v72, *v74, *v75,
        *v76, *v80, *v85, *v86;
    uint64_t v2, v21, v29, v32, v37, v45, v48, v53, v55, v56, v57, v58, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v73, v79, v83;
    uint8_t v3;
    uint128_t v4, v13, v39, v81;
    uint32_t v5, v7, v8, v9, v10, v11, v14, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v28, v30,
        v31, v34, v36, v40, v42, v43, v44, v49, v50, v51, v59, v60, v77, v78, v82, v84;
    struct s_141deaa80_35 *v52;
    uint8_t local_164[28];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_120[24];
    uint8_t local_108[24];
    uint8_t local_e8[8];
    uint8_t local_e0[8];
    uint8_t local_d8[97];

    v1 = (void *)a1 + 8;
    *(uint64_u *)&local_164[20] = a3;
    v2 = a2;
    *(ptr_u *)&local_148[8] = v1;
    sub_140004b40(v1);
    *(uint32_u *)&local_164[16] = a2;
    v3 = (uint8_t)a2 & 0x7f;
    *(uint64_u *)&local_164[4] = a2 >> 7;
    *(uint32_u *)&local_164[12] = (v2 & 0xffffffffffffff00) | v3;
    v4 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    for (;;) {
        v5 = a1->f0x38_32;
        v6 = (void *)a1->f0x40_64;
        if (v5 == 0) {
            v7 = 0;
            v8 = 0;
        } else {
            v9 = v5 - 1;
            v10 = *(uint64_u *)&local_164[4];
            for (;;) {
                v11 = v10 & v9;
                v12 = v6 + (uint64_t)v11 * 208;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v4));
                if (v14 != 0) {
                    v15 = v12 + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(v15 + (uint64_t)v17 * 12) != (uint32_t)v2) goto continue_141deab51;
                        v18 = v5 << 4;
                        v19 = v17 | (v11 << 4);
                        if (v19 == v18) {
                            sub_144d9dab0(*(uint64_u *)&local_148[8]);
                            return;
                        }
                        v20 = v18 - 1;
                        v21 = v19;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)((uint32_t)v21 >> 4) * 208 + ((uint32_t)v21 & 0xf)))) {
                                sub_144d9dab0(*(uint64_u *)&local_148[8]);
                                return;
                            }
                            if (v20 == (uint32_t)v21) {
                                sub_144d9dab0(*(uint64_u *)&local_148[8]);
                                return;
                            }
                            v21 = (uint32_t)(v21 + 1);
                        }
                    continue_141deab51:
                        v22 = (v16 - 1) & v16;
                        v16 = v22;
                    } while (v16 != 0);
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v10 = v11 + 1;
            }
            v24 = a1->f0x3c_32;
            if (v24 != v5 * 1392 / 100) {
                v25 = ctz32(v23);
                v26 = (v11 << 4) | v25;
                *(uint8_t *)(v12 + v25) = *(uint32_u *)&local_164[12];
                a1->f0x3c_32 = a1->f0x3c_32 + 1;
                v27 = (void *)a1->f0x40_64;
                v28 = a1->f0x38_32 << 4;
                if (v26 != v28) {
                    v29 = *(uint64_u *)&local_164[20];
                    v30 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v30 >> 4) * 208 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v28 == v31) {
                            v30 = v28;
                            break;
                        }
                        v30 = v31;
                    }
                } else {
                    v30 = v26;
                    v29 = *(uint64_u *)&local_164[20];
                }
                v32 = (uint64_t)(v30 >> 4) * 208 + (uint64_t)v27 + (uint64_t)(v30 & 0xf) * 12;
                v33 = (void *)(v32 + 20);
                *(uint32_u *)(v32 + 16) = v2;
                sub_145de0a40(v33, v29);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) == 0) break;
                sub_140b44990(local_108);
                v34 = a1->f0x28_32;
                if (v34 == 0) break;
                v35 = (void *)a1->f0x30_64;
                v36 = v34 - 1;
                for (;;) {
                    v37 = (uint32_t)*(uint64_u *)&local_164[4] & v36;
                    *(uint64_u *)&local_164[4] = v37;
                    v38 = v35 + v37 * 528;
                    v39 = *(uint128_t *)v38;
                    v40 = movemask8x16(v_eq8x16(v39, v4));
                    if (v40 != 0) {
                        v41 = v38 + 16;
                        v42 = (uint16_t)v40;
                        do {
                            v43 = ctz32(v42);
                            if (*(uint32_u *)(v41 + (v43 << 5)) != (uint32_t)v2) goto continue_141deaeb3;
                            v44 = ((uint32_t)*(uint64_u *)&local_164[4] << 4) | v43;
                            v45 = v44 != -1 ? ((v43 & 0xf) << 5) + ((uint64_t)v35 + (uint64_t)(v44 >> 4) * 528) + 16 : 0;
                            if (v44 == -1) {
                                sub_144d9dab0(*(uint64_u *)&local_148[8]);
                                return;
                            }
                            v46 = (void *)(v45 + 12);
                            if (*(uint32_u *)v46 == 0) {
                                sub_144d9dab0(*(uint64_u *)&local_148[8]);
                                return;
                            }
                            do {
                                v47 = (void *)(v45 + 16);
                                v48 = *(uint64_u *)(v45 + 24) + (uint64_t)*(uint32_u *)v47 * 24;
                                *(uint64_u *)&local_108[16] = *(uint64_u *)(v48 + 16);
                                *(uint128_t *)local_108 = *(uint128_u *)v48;
                                v49 = *(uint32_u *)v47;
                                v50 = *(uint32_u *)(v45 + 8);
                                *(uint32_u *)v47 = v49 + (uint64_t)-(v49 + 1 < v50 ? 0 : v50) + 1;
                                *(uint32_u *)v46 = *(uint32_u *)v46 - 1;
                                sub_1454bfed0(local_164, *(uint32_u *)(v32 + 24));
                                v51 = *(uint32_u *)local_164;
                                if (v51 != 0) {
                                    v52 = (struct s_141deaa80_35 *)sub_144f61f30(v51);
                                    if (v52 != NULL) {
                                        if (v52->f0x344_8 != 7) {
                                            v53 = sub_144f61f30(*(uint32_u *)local_164) + 836;
                                            if (*(uint8_t *)v53 != 4 && *(uint8_t *)v53 != 5 && *(uint8_t *)v53 != 6) {
                                                sub_140644b10(local_e0, 2);
                                                v54 = (void *)sub_144f61f30(*(uint32_u *)local_164);
                                                *(uint16_u *)&local_d8[32] = 0;
                                                *(v256_u *)local_d8 = v256(0, 0, 0, 0);
                                                *(v256_u *)&local_d8[64] = v256(0, 0, 0, 0);
                                                *(v256_u *)&local_d8[40] = v256(0, 0, 0, 0);
                                                *(uint8_t *)&local_d8[96] = 1;
                                                sub_140066080(v54, 0, local_d8, 1, 0);
                                                v55 = sub_141540fd0(*(uint32_u *)v33);
                                                if (v55 != 0) {
                                                    v56 = *(uint64_u *)&g_14abce178;
                                                    *(uint64_u *)local_148 = v55;
                                                    if (((v56 + 0x1fffff >= v55) & (v56 <= v55)) == 1) {
                                                        v57 = *(uint64_u *)&g_14abce1e8;
                                                        v58 = (uint64_t)local_148 - v57;
                                                        if (((v58 > 0xffffff) | ((uint64_t)local_148 < v57)) == 0) {
                                                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v58 >> 9)) = 1;
                                                            v55 = *(uint64_u *)local_148;
                                                        }
                                                    }
                                                    *(uint64_u *)local_138 = v55;
                                                    *(ptr_u *)&local_138[8] = local_108;
                                                    *(ptr_u *)local_120 = local_138;
                                                    *(uint64_u *)&local_120[16] = 0x100000002;
                                                    *(ptr_u *)&local_120[8] = local_e8;
                                                    sub_140b7b6b0(local_120);
                                                    if (*(uint8_t *)&local_d8[96] == 1) {
                                                        sub_140065fd0(local_d8, __noarg);
                                                    }
                                                    sub_140644920(local_e0);
                                                    continue;
                                                }
                                                if (*(uint8_t *)&local_d8[96] == 1) {
                                                    sub_140065fd0(local_d8, __noarg);
                                                }
                                                sub_140644920(local_e0);
                                            }
                                        }
                                    }
                                }
                                sub_14131d9b0(v33);
                            } while (*(uint32_u *)v46 != 0);
                            sub_144d9dab0(*(uint64_u *)&local_148[8]);
                            return;
                        continue_141deaeb3:
                            v59 = (v42 - 1) & v42;
                            v42 = v59;
                        } while (v42 != 0);
                    }
                    if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) {
                        sub_144d9dab0(*(uint64_u *)&local_148[8]);
                        return;
                    }
                    *(uint64_u *)&local_164[4] = (uint32_t)*(uint64_u *)&local_164[4] + 1;
                }
            } else {
                v7 = v24;
                v8 = v5;
            }
        }
        v60 = v7 << 1;
        v61 = mulhi_u64((uint64_t)(v60 < 17 ? 16 : v60) * 100 + 86, 0x2f149902f149903) - 1;
        v62 = (v61 >> 1) | v61;
        v63 = (v62 >> 2) | v62;
        v64 = (v63 >> 4) | v63;
        v65 = (v64 >> 8) | v64;
        v66 = ((v65 >> 16) | v65) + 1;
        v67 = (v66 >> 4) * 208;
        sub_144fc9930(local_d8, 0);
        v68 = sub_144d9c140(16, v67);
        sub_144fd9d80(*(uint64_u *)local_d8);
        a1->f0x40_64 = v68;
        a1->f0x38_32 = (uint32_t)(v66 >> 4);
        v69 = 0;
        do {
            *(uint64_u *)(v68 + v69) = 0x8080808080808080;
            *(uint64_u *)((void *)(v68 + v69) + 8) = 0x8080808080808080;
            v69 = v69 + 208;
        } while (v67 != v69);
        if (v8 != 0) {
            v70 = (uint64_t)v8 * 208 + (uint64_t)v6;
            v71 = v6;
            do {
                v72 = v71 + 16;
                v73 = 0;
                do {
                    v74 = v71 + v73;
                    if (sub_overflow_s8(0, *(uint8_t *)v74)) goto continue_b20;
                    v75 = (void *)a1->f0x40_64;
                    v76 = v72 + v73 * 12;
                    v77 = *(uint32_u *)v76;
                    v78 = a1->f0x38_32 - 1;
                    v79 = (v77 >> 7) & v78;
                    for (;;) {
                        v80 = v75 + v79 * 208;
                        v81 = *(uint128_t *)v80;
                        v82 = movemask8x16(v_select8x16(v81, v_neg8x16(v81), v81) & v_ne8x16(v81, 0));
                        if (v82 != 0) break;
                        v79 = ((uint32_t)v79 + 1) & v78;
                    }
                    v83 = ctz32(v82);
                    *(uint8_t *)(v80 + v83) = (uint8_t)v77 & 0x7f;
                    v84 = *(uint32_u *)v76;
                    v85 = v76 + 4;
                    v86 = v80 + v83 * 12;
                    *(uint32_u *)(v86 + 16) = v84;
                    ((void * (*)(FD_ANYARGS))sub_144036090)(v86 + 20, v85, (uint8_t)v84);
                    *(uint8_t *)v74 = 128;
                    sub_14131d9b0(v85);
                continue_b20:
                    v73 = v73 + 1;
                } while (v73 != 16);
                v71 = v71 + 208;
            } while ((uint64_t)v71 != v70);
        }
        sub_144fc9930(local_d8, 0);
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
        sub_144fd9d80(*(uint64_u *)local_d8);
        v2 = *(uint32_u *)&local_164[16];
    }
    sub_144d9dab0(*(uint64_u *)&local_148[8]);
    return;
}
