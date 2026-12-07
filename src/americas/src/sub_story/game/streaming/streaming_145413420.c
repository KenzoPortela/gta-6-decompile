#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145413420.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/audio/audio_140450610.h"
#include "americas/src/sub_story/game/animation/animation_1408dff00.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef9a50.h"
#include "americas/src/sub_story/game/physics/physics_141dc8f20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145413420(void)
{
    uint128_t xmm7;
    uint16_t v1, v2;
    uint64_t v3, v12, v19, v28, v33, v37, v38, v41, v43, v44, v52, v53, v56, v58, v59, v60, v62, v69,
        v76, v80, v85, v89, v90, v93, v95, v96, v104, v105, v115, v117, v118, v120, v124, v126;
    void *v4, *v7, *v13, *v26, *v34, *v47, *v48, *v49, *v54, *v55, *v61, *v65, *v70, *v79, *v86, *v99,
        *v100, *v101, *v106, *v107, *v111, *v112, *v113, *v116, *v119, *v122, *v125, *v127, *v129;
    uint32_t v5, v8, v9, v11, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v50, v51, v64, v66,
        v68, v71, v72, v73, v74, v75, v77, v78, v102, v103, v108, v110, v114, v121, v123, v128, v130;
    struct s_145413420_32 *v6;
    bool v10, v67;
    v256_t v27, v29, v30, v32, v35, v36, v40, v42, v45, v46, v81, v82, v83, v87, v88, v92, v94, v97, v98;
    uint128_t v31, v39, v57, v84, v91;
    struct s_145413420_33 *v63;
    struct s_145413420_34 *v109;
    uint64_t local_100;
    uint8_t local_f8[48];
    uint8_t local_c8[48];

    v1 = *(uint16_u *)&g_148fe66c0;
    *(uint128_t *)local_f8 = 0;
    sub_1408dff00(local_f8, v1);
    v2 = *(uint16_u *)&g_148fe66c0;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_148fe66b8;
        xmm7 = v_eq32x4(xmm7, xmm7);
        *(ptr_u *)&local_f8[16] = v4 + ((uint64_t)v2 << 3);
        *(v256_u *)&local_c8[16] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v5 = 0;
        do {
            v6 = *(ptr_u *)v4;
            v7 = *(ptr_u *)&local_f8[8];
            local_100 = v5 + 1;
            v8 = v6->f0x8_32;
            for (;;) {
                v9 = *(uint32_u *)local_f8;
                v10 = v9 == 0;
                if (!v10) {
                    v11 = v9 - 1;
                    v12 = v11 & v8;
                    v13 = v7 + v12 * 24;
                    v14 = *(uint32_u *)v13;
                    if (v14 != v8) {
                        v15 = v14;
                        while (v15 != 0) {
                            v12 = ((uint32_t)(((uint64_t)v13 - (uint64_t)v7 + 24) >> 3) * 0xaaaaaaab) & v11;
                            v13 = v7 + v12 * 24;
                            v16 = *(uint32_u *)v13;
                            if (v16 == v8) goto L_b38;
                            v15 = v16;
                        }
                        v17 = *(uint32_u *)&local_f8[4];
                        if (v17 == v9 * 75 / 100) goto L_b10;
                        *(uint32_u *)v13 = v8;
                        *(uint32_u *)&local_f8[4] = v17 + 1;
                        v18 = (uint32_t)(((uint64_t)v13 - (uint64_t)v7) >> 3) * 0xaaaaaaab;
                        if (v9 == v18) {
                            v19 = v9;
                            v20 = local_100;
                            break;
                        }
                        v20 = local_100;
                        v21 = v18;
                        for (;;) {
                            v19 = v21;
                            if (*(uint32_u *)(v7 + v19 * 24) != 0) break;
                            v22 = v21 + 1;
                            if (v9 == v22) {
                                v19 = v9;
                                goto break_b40;
                            }
                            v21 = v22;
                        }
                        break;
                    }
                L_b38:
                    if (v9 == (uint32_t)v12) {
                        v19 = v9;
                        v20 = local_100;
                        break;
                    }
                    v20 = local_100;
                    for (;;) {
                        v19 = (uint32_t)v12;
                        if (*(uint32_u *)(v7 + v19 * 24) != 0) break;
                        v23 = (uint32_t)v12 + 1;
                        if (v9 == v23) {
                            v19 = v9;
                            goto break_b40;
                        }
                        v12 = v23;
                    }
                    break;
                }
            L_b10:
                v24 = v9 << 1;
                v25 = v24 < 33 ? 32 : v24;
                v26 = (void *)sub_144d9c140(8, ((uint64_t)v25 << 3) + ((uint64_t)v25 << 4));
                v27 = *(v256_u *)&local_c8[16];
                *(ptr_u *)&local_f8[8] = v26;
                *(uint32_u *)local_f8 = v25;
                v28 = ((uint64_t)v25 + 7) & 0x1fffffff8;
                v29 = zext256_64((uint64_t)v25 - 1);
                v30 = v_shuffle64x4(v29, v29, 0, 0, 0, 0);
                v31 = trunc128_256(v30) ^ u128(0x8000000000000000, 0x8000000000000000);
                v32 = xor256(v27, v30);
                v33 = 0;
                v34 = v26;
                do {
                    v35 = v_shuffle64x4(zext256_64(v33), zext256_64(v33), 0, 0, 0, 0);
                    v36 = or256(v35, v256(0x3, 0x2, 0x1, 0x0));
                    v37 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v36) ^ u128(0x8000000000000000, 0x8000000000000000), v31));
                    v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ xmm7);
                    if (((uint8_t)v38 & 1) != 0) {
                        *(uint32_u *)v34 = 0;
                    }
                    if (((uint8_t)(v38 >> 16) & 1) != 0) {
                        *(uint32_u *)(v34 + 24) = 0;
                    }
                    v39 = v_truncsats32to16x8(zext256_128(v31));
                    v40 = concat256_128(v39, v_truncsats32to16x8(v_sgt64x4(xor256(v27, v36), v32)));
                    v41 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), 128) ^ xmm7);
                    if (((uint8_t)v41 & 1) != 0) {
                        *(uint32_u *)(v34 + 48) = 0;
                    }
                    if (((uint8_t)(v41 >> 16) & 1) != 0) {
                        *(uint32_u *)(v34 + 72) = 0;
                    }
                    v42 = or256(v35, v256(0x7, 0x6, 0x5, 0x4));
                    v43 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v42) ^ u128(0x8000000000000000, 0x8000000000000000), v31));
                    v44 = v_truncsats32to16x4((((uint128_t)v43 << 64) | v43) ^ xmm7);
                    if (((uint8_t)(v44 >> 32) & 1) != 0) {
                        *(uint32_u *)(v34 + 96) = 0;
                    }
                    if (((uint8_t)(v44 >> 48) & 1) != 0) {
                        *(uint32_u *)(v34 + 120) = 0;
                    }
                    v45 = v_sgt64x4(xor256(v27, v42), v32);
                    v46 = concat256_128(v_truncsats32to16x8(v45), v39);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), 128) ^ xmm7) >> 32) & 1) != 0) {
                        *(uint32_u *)(v34 + 144) = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v45, v45, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm7) >> 48) & 1) != 0) {
                        *(uint32_u *)(v34 + 168) = 0;
                    }
                    v33 = v33 + 8;
                    v34 = v34 + 192;
                } while (v28 != v33);
                if (!v10) {
                    v47 = v26 + 24;
                    v48 = v7 + (uint64_t)v9 * 24;
                    v49 = v7;
                    do {
                        v50 = *(uint32_u *)v49;
                        if (v50 == 0) goto continue_b35;
                        v51 = *(uint32_u *)local_f8 - 1;
                        v52 = v51 & v50;
                        if (*(uint32_u *)(v26 + v52 * 24) == 0) {
                            v53 = v52 * 3;
                        } else {
                            do {
                                v52 = ((uint32_t)(((uint64_t)v47 + v52 * 24 - (uint64_t)v26) >> 3) * 0xaaaaaaab) & v51;
                            } while (*(uint32_u *)(v26 + v52 * 24) != 0);
                            v53 = v52 * 3;
                        }
                        v54 = v26 + (v53 << 3);
                        *(uint32_u *)v54 = v50;
                        *(uint128_u *)(v54 + 8) = *(uint128_u *)(v49 + 8);
                        *(uint32_u *)v49 = 0;
                    continue_b35:
                        v49 = v49 + 24;
                    } while (v49 != v48);
                }
                if (v7 == NULL) {
                    v7 = v26;
                } else {
                    sub_144d9c130(v7);
                    v7 = v26;
                }
            }
        break_b40:
            v4 = v4 + 8;
            v55 = v7 + (uint64_t)(uint32_t)v19 * 24;
            *(ptr_u *)(v55 + 8) = v6;
            *(uint32_u *)(v55 + 16) = v5;
            v5 = v20;
        } while ((uint64_t)v4 != *(uint64_u *)&local_f8[16]);
        v3 = *(uint16_u *)&g_148fe66c0;
    }
    *(uint64_u *)local_c8 = 0;
    *(uint32_u *)&local_c8[8] = 0;
    ((void (*)(FD_ANYARGS))sub_141dc8f20)(local_c8, v3,   &v56);
    if (*(uint16_u *)&g_148fe66c0 != 0) {
        v57 = v_eq32x4(xmm7, xmm7);
        *(v256_u *)&local_c8[16] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v58 = (v56 & 0xffffffffffff0000) | 1;
        v59 = 0;
        do {
            if ((uint16_t)v58 == 0) {
                v58 = 0;
            } else {
                v60 = 0;
                v61 = *(ptr_u *)local_c8;
                do {
                    v62 = v60 >> 5;
                    if ((*(uint32_u *)(v61 + (v62 << 2)) >> ((uint32_t)v60 & 0x1f)) & 1) goto continue_b58;
                    v63 = *(ptr_u *)(*(uint64_u *)&g_148fe66b8 + (v60 << 3));
                    if (v63 != NULL) {
                        v64 = v63->f0xc_32;
                        if (v64 != 0) {
                            v65 = *(ptr_u *)&local_f8[8];
                            *(uint64_u *)&local_f8[40] = v62;
                            local_100 = v60;
                            for (;;) {
                                v66 = *(uint32_u *)local_f8;
                                v67 = v66 == 0;
                                if (!v67) {
                                    v68 = v66 - 1;
                                    v69 = v68 & v64;
                                    v70 = v65 + v69 * 24;
                                    v71 = *(uint32_u *)v70;
                                    if (v71 != v64) {
                                        v72 = v71;
                                        while (v72 != 0) {
                                            v69 = ((uint32_t)(((uint64_t)v70 - (uint64_t)v65 + 24) >> 3) * 0xaaaaaaab) & v68;
                                            v70 = v65 + v69 * 24;
                                            v73 = *(uint32_u *)v70;
                                            if (v73 == v64) goto L_b99;
                                            v72 = v73;
                                        }
                                        v74 = *(uint32_u *)&local_f8[4];
                                        if (v74 == v66 * 75 / 100) goto L_b70;
                                        *(uint32_u *)v70 = v64;
                                        *(uint32_u *)&local_f8[4] = v74 + 1;
                                        v75 = (uint32_t)(((uint64_t)v70 - (uint64_t)v65) >> 3) * 0xaaaaaaab;
                                        for (;;) {
                                            if (v66 == v75) {
                                                v76 = v66;
                                                goto break_b102;
                                            }
                                            v76 = v75;
                                            if (*(uint32_u *)(v65 + v76 * 24) != 0) goto break_b102;
                                            v75 = v75 + 1;
                                        }
                                    }
                                    for (;;) {
                                    L_b99:
                                        if (v66 == (uint32_t)v69) {
                                            v76 = v66;
                                            goto break_b102;
                                        }
                                        v76 = (uint32_t)v69;
                                        if (*(uint32_u *)(v65 + v76 * 24) != 0) goto break_b102;
                                        v69 = (uint32_t)v69 + 1;
                                    }
                                }
                            L_b70:
                                v77 = v66 << 1;
                                v78 = v77 < 33 ? 32 : v77;
                                v79 = (void *)sub_144d9c140(8, ((uint64_t)v78 << 3) + ((uint64_t)v78 << 4));
                                *(ptr_u *)&local_f8[8] = v79;
                                *(uint32_u *)local_f8 = v78;
                                v80 = ((uint64_t)v78 + 7) & 0x1fffffff8;
                                v81 = zext256_64((uint64_t)v78 - 1);
                                v82 = v_shuffle64x4(v81, v81, 0, 0, 0, 0);
                                v83 = xor256(v82, *(v256_u *)&local_c8[16]);
                                v84 = trunc128_256(v82) ^ u128(0x8000000000000000, 0x8000000000000000);
                                v85 = 0;
                                v86 = v79;
                                do {
                                    v87 = v_shuffle64x4(zext256_64(v85), zext256_64(v85), 0, 0, 0, 0);
                                    v88 = or256(v87, *(v256_u *)&g_145f43780);
                                    v89 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v88) ^ u128(0x8000000000000000, 0x8000000000000000), v84));
                                    v90 = v_truncsats32to16x4((((uint128_t)v89 << 64) | v89) ^ v57);
                                    if (((uint8_t)v90 & 1) != 0) {
                                        *(uint32_u *)v86 = 0;
                                    }
                                    if (((uint8_t)(v90 >> 16) & 1) != 0) {
                                        *(uint32_u *)(v86 + 24) = 0;
                                    }
                                    v91 = v_truncsats32to16x8(zext256_128(v84));
                                    v92 = concat256_128(v91, v_truncsats32to16x8(v_sgt64x4(xor256(v88, *(v256_u *)&local_c8[16]), v83)));
                                    v93 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v92, v92, 0, 2, 1, 3), 128) ^ v57);
                                    if (((uint8_t)v93 & 1) != 0) {
                                        *(uint32_u *)(v86 + 48) = 0;
                                    }
                                    if (((uint8_t)(v93 >> 16) & 1) != 0) {
                                        *(uint32_u *)(v86 + 72) = 0;
                                    }
                                    v94 = or256(v87, *(v256_u *)&g_145f437a0);
                                    v95 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v94) ^ u128(0x8000000000000000, 0x8000000000000000), v84));
                                    v96 = v_truncsats32to16x4((((uint128_t)v95 << 64) | v95) ^ v57);
                                    if (((uint8_t)(v96 >> 32) & 1) != 0) {
                                        *(uint32_u *)(v86 + 96) = 0;
                                    }
                                    if (((uint8_t)(v96 >> 48) & 1) != 0) {
                                        *(uint32_u *)(v86 + 120) = 0;
                                    }
                                    v97 = v_sgt64x4(xor256(v94, *(v256_u *)&local_c8[16]), v83);
                                    v98 = concat256_128(v_truncsats32to16x8(v97), v91);
                                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v98, v98, 0, 2, 1, 3), 128) ^ v57) >> 32) & 1) != 0) {
                                        *(uint32_u *)(v86 + 144) = 0;
                                    }
                                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v97, v97, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v57) >> 48) & 1) != 0) {
                                        *(uint32_u *)(v86 + 168) = 0;
                                    }
                                    v85 = v85 + 8;
                                    v86 = v86 + 192;
                                } while (v80 != v85);
                                if (!v67) {
                                    v99 = v79 + 24;
                                    v100 = v65 + (uint64_t)v66 * 24;
                                    v101 = v65;
                                    do {
                                        v102 = *(uint32_u *)v101;
                                        if (v102 == 0) goto continue_b95;
                                        v103 = *(uint32_u *)local_f8 - 1;
                                        v104 = v103 & v102;
                                        if (*(uint32_u *)(v79 + v104 * 24) == 0) {
                                            v105 = v104 * 3;
                                        } else {
                                            do {
                                                v104 = ((uint32_t)(((uint64_t)v99 + v104 * 24 - (uint64_t)v79) >> 3) * 0xaaaaaaab) & v103;
                                            } while (*(uint32_u *)(v79 + v104 * 24) != 0);
                                            v105 = v104 * 3;
                                        }
                                        v106 = v79 + (v105 << 3);
                                        *(uint32_u *)v106 = v102;
                                        *(uint128_u *)(v106 + 8) = *(uint128_u *)(v101 + 8);
                                        *(uint32_u *)v101 = 0;
                                    continue_b95:
                                        v101 = v101 + 24;
                                    } while (v101 != v100);
                                }
                                if (v65 == NULL) {
                                    v65 = v79;
                                } else {
                                    sub_144d9c130(v65);
                                    v65 = v79;
                                }
                            }
                        break_b102:
                            v61 = *(ptr_u *)local_c8;
                            v107 = v65 + (uint64_t)(uint32_t)v76 * 24;
                            v108 = *(uint32_u *)(v107 + 16);
                            if (!((*(uint32_u *)(v61 + ((uint64_t)(v108 >> 5) << 2)) >> (v108 & 0x1f)) & 1)) {
                                v60 = local_100;
                                goto continue_b58;
                            }
                            *(ptr_u *)&local_f8[24] = v61;
                            *(uint64_u *)&local_f8[32] = v59;
                            v109 = *(ptr_u *)(v107 + 8);
                            if (v109 != NULL) {
                                *(ptr_u *)&local_f8[16] = v109;
                                v110 = v109->f0x14_32;
                                if (v110 != 0) {
                                    v111 = *(ptr_u *)(*(uint64_u *)&local_f8[16] + 24);
                                    v112 = v111 + ((uint64_t)v110 << 3);
                                    do {
                                        v113 = *(ptr_u *)v111;
                                        v114 = v63->f0x14_32;
                                        if (v114 == 0) {
                                            v115 = 0;
                                        } else {
                                            v116 = (void *)v63->f0x18_64;
                                            v117 = (uint64_t)v114 << 3;
                                            v118 = 0;
                                            for (;;) {
                                                v119 = *(ptr_u *)(v116 + v118);
                                                v120 = VCALL(v119, 2)(v119);
                                                if ((uint32_t)v120 == ((uint32_t (*)(FD_ANYARGS))VCALL(v113, 2))(v113)) goto continue_b114;
                                                v118 = v118 + 8;
                                                if (v117 == v118) {
                                                    v115 = v63->f0x14_32;
                                                    break;
                                                }
                                            }
                                        }
                                        if ((uint32_t)v115 == v63->f0x10_32) {
                                            v121 = ((uint32_t)v115 < 2 ? 1 : (uint32_t)v115 >> 1) + (uint32_t)v115;
                                            v122 = (void *)sub_144d9c140(8, (uint64_t)v121 << 3);
                                            v123 = v63->f0x14_32;
                                            if (v123 != 0) {
                                                memcpy(v122, v63->f0x18_64, (uint64_t)v123 << 3);
                                            }
                                            v124 = v63->f0x18_64;
                                            if (v124 != 0) {
                                                sub_144d9c130(v124);
                                            }
                                            v63->f0x18_64 = (uint64_t)v122;
                                            v63->f0x10_32 = v121;
                                            v115 = v63->f0x14_32;
                                        } else {
                                            v122 = (void *)v63->f0x18_64;
                                        }
                                        v63->f0x14_32 = v115 + 1;
                                        *(ptr_u *)(v122 + ((uint64_t)(uint32_t)v115 << 3)) = v113;
                                    continue_b114:
                                        v111 = v111 + 8;
                                    } while (v111 != v112);
                                }
                                v63->f0x30_64 = *(uint64_u *)&local_f8[16];
                            }
                            v59 = *(uint64_u *)&local_f8[32];
                            v60 = local_100;
                            v61 = *(ptr_u *)&local_f8[24];
                            v62 = *(uint64_u *)&local_f8[40];
                        }
                    }
                    v125 = v61 + (v62 << 2);
                    *(uint32_u *)v125 = *(uint32_u *)v125 | ((uint32_t)1 << ((uint8_t)v60 & 0x1f));
                    v59 = (uint32_t)v59 + 1;
                continue_b58:
                    v58 = *(uint16_u *)&g_148fe66c0;
                    v60 = v60 + 1;
                } while (v60 < v58);
            }
        } while ((int32_t)v59 < (uint16_t)v58);
    }
    v126 = *(uint64_u *)local_c8;
    if (v126 != 0) {
        sub_144d9c130(v126);
    }
    v127 = *(ptr_u *)&local_f8[8];
    v128 = *(uint32_u *)&local_f8[4];
    if (v128 == 0) {
        if (v127 == NULL) {
            return;
        }
        sub_144d9c130(v127); return;
    }
    v129 = v127;
    v130 = v128;
    do {
        if (*(uint32_u *)v129 != 0) {
            *(uint32_u *)v129 = 0;
            v130 = v130 - 1;
        }
        v129 = v129 + 24;
    } while (v130 != 0);
    if (v127 == NULL) {
        return;
    }
    sub_144d9c130(v127); return;
}
