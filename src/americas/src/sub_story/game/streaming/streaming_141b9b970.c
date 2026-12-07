#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b9b970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/scene/scene_141338700.h"
#include "americas/src/sub_story/game/streaming/streaming_1413e1ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/network/network_141a385b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ab7b30.h"
#include "americas/src/sub_story/game/audio/audio_141d10380.h"
#include "americas/src/sub_story/game/streaming/streaming_142b26690.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"
#include "americas/src/sub_story/game/script/script_145ced660.h"

uint32_t sub_141b9b970(void *a1, void *a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3, v5;
    struct s_141b9b970_32 *v4;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = a5;
    *(uint128_t *)local_28 = *(uint128_t *)a1;
    *(uint64_u *)&local_28[16] = a3 == 0 ? a3 : a3 + 8;
    *(uint8_t *)&local_28[24] = a4;
    *(uint8_t *)&local_28[25] = v1;
    *(uint32_u *)&local_28[28] = 0;
    v2 = sub_141b9ba00(local_28, &local_30);
    if ((uint32_t)v2 < 5) {
        v3 = 0xffffffff;
    } else {
        v4 = *(ptr_u *)&g_14a922ec8;
        v5 = (local_30 - v4->f0x0_64) / v4->f0x8_32;
        v3 = ror32((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0x7f000000) | v5, 24);
    }
    *(uint32_u *)a2 = v3;
    return v2;
}

int32_t sub_141b9ba00(struct s_141b9ba00_0 *a1, void *a2)
{
    struct s_141b9ba00_32 *r14;
    uint32_t v1, v2, v5, v7, v8, v11, v13, v14, v15, v22, v28, v33, v35, v36, v39, v41, v42, v43, v51,
        v54, v56, v57, v59, v60, v63, v64, v65, v67, v68, v69, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v88, v89, v90, v93, v94, v95, v96, v97, v98, v99, v105,
        v106, v111, v112, v113, v120, v121, v124, v125, v126, v127, v129;
    uint64_t v3, v17, v18, v19, v20, v23, v31, v47, v48, v52, v70, v100, v101, v102, v107, v109, v110,
        v114, v116, v123;
    void *v4, *v9, *v12, *v24, *v25, *v26, *v27, *v32, *v37, *v40, *v58, *v61, *v66, *v87, *v91, *v103,
        *v108, *v115, *v117, *v118, *v122;
    uint128_t v6, v10, v34, v38, v55, v62, v92, v104, v119;
    struct s_141b9ba00_33 *v16;
    bool v21;
    uint8_t v29, v30, v46, v53;
    struct s_141b9ba00_32 *v44;
    int32_t v45;
    struct s_141b9ba00_34 *v49;
    struct s_141b9ba00_35 *v50;
    struct s_141b9ba00_36 *v128;
    uint8_t local_e0[8];
    uint32_t local_d4;
    uint64_t local_d0;
    uint8_t local_c8[24];
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (*(uint32_u *)&g_14a922d68 != 0) {
        local_78 = *(uint128_u *)a1;
        sub_145258940(&local_78, local_c8);
        v1 = *(uint32_u *)&g_14a922d78 + 1;
        *(uint32_u *)&g_14a922d78 = v1;
        v2 = *(uint32_u *)&g_14a922d08;
        if (v2 != 0) {
            v3 = *(uint64_u *)local_c8;
            v4 = *(ptr_u *)&g_14a922d10;
            v5 = v2 - 1;
            v6 = (uint8_t)v3 & 0x7f;
            v7 = (uint32_t)v3 >> 7;
            for (;;) {
                v8 = v7 & v5;
                v9 = v4 + (uint64_t)v8 * 272;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = v9 + 16;
                    v13 = (uint16_t)v11;
                    for (;;) {
                        v14 = ctz32(v13);
                        if (*(uint64_u *)(v12 + (v14 << 4)) == v3) {
                            if ((v14 | (v8 << 4)) == -1) goto break_b12;
                            *(uint64_u *)a2 = 0;
                            return 0;
                        }
                        v15 = (v13 - 1) & v13;
                        if (v15 == 0) break;
                        v13 = v15;
                    }
                }
                if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
                v7 = v8 + 1;
            }
        }
    break_b12:
        v16 = *(ptr_u *)&g_14a922ec8;
        v17 = v16->f0x20_64;
        for (;;) {
            if ((uint32_t)v17 == 0xfffffe) break;
            v18 = (uint64_t)(uint32_t)v17 << 2;
            v19 = (*(uint32_u *)(v16->f0x28_64 + v18) & 0xffffff) | (v17 & 0xffffffff00000000);
            v20 = atomic_cas64((uint64_t)&v16->f0x20_64, v17, v19);
            v21 = v17 == v20;
            if (v17 == v20) {
                v22 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
                v23 = v16->f0x28_64 + v18;
                *(uint32_u *)v23 = *(uint32_u *)v23 | v16->f0x30_32;
                v24 = (void *)v16->f0x0_64;
                if (v24 == NULL) break;
                v25 = v24 + v16->f0x8_32 * (uint32_t)v17;
                if (v16->f0x18_64 != 0) {
                    sub_14004c030(v16, v25);
                }
                v26 = (void *)a1->f0x10_64;
                local_68 = *(uint128_u *)a1;
                sub_142b29410(v25, v1, &local_68, v26);
                v27 = v25 + 8;
                local_88 = *(uint128_u *)v27;
                sub_145258940(&local_88, &local_b0);
                v28 = *(uint32_u *)&g_14a922c08;
                if (v28 == 0) {
                    v29 = 0;
                    v30 = 1;
                } else {
                    v31 = local_b0;
                    v32 = *(ptr_u *)&g_14a922c10;
                    v33 = v28 - 1;
                    v34 = (uint8_t)v31 & 0x7f;
                    v35 = (uint32_t)v31 >> 7;
                    for (;;) {
                        v36 = v35 & v33;
                        v37 = v32 + (uint64_t)v36 * 272;
                        v38 = *(uint128_t *)v37;
                        v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v39 != 0) {
                            v40 = v37 + 16;
                            v41 = (uint16_t)v39;
                            do {
                                v42 = ctz32(v41);
                                r14 = (struct s_141b9ba00_32 *)(uint64_t)(v42 << 4);
                                if (*(uint64_u *)(v40 + (uint64_t)r14) != v31) goto continue_141b9bc14;
                                v43 = (v36 << 4) | v42;
                                if (v43 == -1) {
                                    v29 = 0;
                                    v30 = 1;
                                    goto L_b45;
                                }
                                v44 = *(ptr_u *)(v32 + (uint64_t)(v43 >> 4) * 272 + ((v42 & 0xf) << 4) + 24);
                                if (v44 == NULL) {
                                    v29 = 0;
                                    v30 = 1;
                                    goto L_b45;
                                }
                                v45 = v44->f0x1c_32;
                                *(uint32_u *)(v25 + 24) = v45;
                                if (v45 > -625185195) {
                                    if (v45 == 809201189) {
                                        v46 = 1;
                                    } else if (v45 != -625185194) {
                                        v46 = 0;
                                    } else {
                                        v46 = 1;
                                    }
                                } else if (v45 == -1839669198) {
                                    v46 = 1;
                                } else if (v45 == -1729396767) {
                                    v46 = 1;
                                } else {
                                    v46 = 0;
                                }
                                if (v44->f0x88_16 != 0) {
                                    v47 = *(uint64_u *)local_c8;
                                    v48 = 0;
                                    do {
                                        v49 = *(ptr_u *)(v44->f0x80_64 + (v48 << 3));
                                        VCALL(v49, 1)(v49, v47);
                                        if ((v46 & 1) != 0) {
                                            v50 = (struct s_141b9ba00_35 *)VCALL(v49, 5)(v49);
                                            v46 = 1;
                                            if (v50->f0x68_32 != 0xd5347bcf || v49->f0x10_32 != 0xdfccdf1b) goto continue_b43;
                                            *(uint32_u *)(v25 + 88) = v49->f0x14_32;
                                        }
                                        v46 = 0;
                                    continue_b43:
                                        v48 = v48 + 1;
                                    } while (v48 < v44->f0x88_16);
                                }
                                sub_141d10380(v44, 11);
                                v29 = v44->f0x20_8 == 3;
                                v30 = 0;
                                goto L_b45;
                            continue_141b9bc14:
                                v51 = (v41 - 1) & v41;
                                v41 = v51;
                            } while (v41 != 0);
                        }
                        if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) break;
                        v35 = v36 + 1;
                    }
                    v29 = 0;
                    v30 = 1;
                }
            L_b45:
                v52 = *(uint64_u *)local_c8;
                v53 = (uint8_t)v52 & 0x7f;
                v54 = (uint32_t)v52 >> 7;
                v55 = v_shuffle8x16((uint128_t)v53, (uint128_t)v53, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                for (;;) {
                    v56 = *(uint32_u *)&g_14a922d08;
                    if (v56 == 0) {
                        v57 = 0;
                    } else {
                        v58 = *(ptr_u *)&g_14a922d10;
                        v59 = v56 - 1;
                        v60 = v54 & v59;
                        for (;;) {
                            v61 = v58 + (uint64_t)v60 * 272;
                            v62 = *(uint128_t *)v61;
                            v63 = movemask8x16(v_eq8x16(v62, v55));
                            if (v63 != 0) {
                                local_d0 = (uint64_t)v61 + 16;
                                v64 = (uint16_t)v63;
                                for (;;) {
                                    v65 = ctz32(v64);
                                    *(uint32_u *)local_e0 = v64;
                                    v66 = (void *)local_d0;
                                    local_d4 = v65;
                                    if (*(uint64_u *)(v66 + (v65 << 4)) == v52) {
                                        v67 = v56 << 4;
                                        v68 = local_d4 | (v60 << 4);
                                        if (v68 == v67) {
                                            v69 = v67;
                                            v70 = v69 >> 4;
                                            v71 = v69 & 0xf;
                                            goto break_b65;
                                        }
                                        v72 = v68;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(v58 + (uint64_t)(v72 >> 4) * 272 + (v72 & 0xf)))) goto continue_141b9bf92;
                                            v73 = v72;
                                            v70 = v73 >> 4;
                                            v71 = v73 & 0xf;
                                            goto break_b65;
                                        continue_141b9bf92:
                                            v74 = v72 + 1;
                                            v72 = v74;
                                        } while (v67 != v72);
                                        v75 = v67;
                                        v70 = v75 >> 4;
                                        v71 = v75 & 0xf;
                                        goto break_b65;
                                    }
                                    v76 = *(uint32_u *)local_e0;
                                    v77 = (v76 - 1) & v76;
                                    if (v77 == 0) break;
                                    v64 = v77;
                                }
                            }
                            v78 = movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0));
                            if (v78 != 0) break;
                            v60 = (v60 + 1) & v59;
                        }
                        v79 = *(uint32_u *)&g_14a922d0c;
                        if (v79 != v56 * 1392 / 100) {
                            v80 = ctz32(v78);
                            *(uint8_t *)(v61 + v80) = v53;
                            *(uint32_u *)&g_14a922d0c = *(uint32_u *)&g_14a922d0c + 1;
                            v81 = (v60 << 4) | v80;
                            v58 = *(ptr_u *)&g_14a922d10;
                            v82 = *(uint32_u *)&g_14a922d08 << 4;
                            if (v81 == v82) {
                                v83 = v81;
                            } else {
                                v83 = v81;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v58 + (uint64_t)(v83 >> 4) * 272 + (v83 & 0xf)))) break;
                                    v84 = v83 + 1;
                                    if (v82 == v84) {
                                        v83 = v82;
                                        break;
                                    }
                                    v83 = v84;
                                }
                            }
                            v85 = v83 & 0xf;
                            v70 = v83 >> 4;
                            *(uint64_u *)(v58 + v70 * 272 + (v85 << 4) + 16) = v52;
                            v71 = v85;
                            break;
                        }
                        v57 = v79;
                    }
                    sub_145ced660(v57 << 1);
                }
            break_b65:
                *(ptr_u *)(v58 + v70 * 272 + (v71 << 4) + 24) = v25;
                v86 = *(uint32_u *)&g_14a922e20;
                if (v86 != 0) {
                    v87 = *(ptr_u *)&g_14a922e28;
                    v88 = v86 - 1;
                    v89 = v54;
                    for (;;) {
                        v90 = v89 & v88;
                        v91 = v87 + (uint64_t)v90 * 144;
                        v92 = *(uint128_t *)v91;
                        v93 = movemask8x16(v_eq8x16(v92, v55));
                        if (v93 != 0) {
                            v94 = (uint16_t)v93;
                            do {
                                v95 = ctz32(v94);
                                if (*(uint64_u *)(v91 + ((uint64_t)v95 << 3) + 16) != v52) goto continue_141b9bfdd;
                                v96 = (v90 << 4) | v95;
                                if (v96 == -1) goto break_b66;
                                v97 = v96 >> 4;
                                v98 = v97;
                                v99 = v95 & 0xf;
                                v100 = v86;
                                for (;;) {
                                    v101 = v97;
                                    v102 = v101 * 144;
                                    v103 = v87 + v102;
                                    v104 = *(uint128_t *)v103;
                                    local_d0 = (uint64_t)v103;
                                    v105 = movemask8x16(v_select8x16(v104, v_neg8x16(v104), v104) & v_ne8x16(v104, 0));
                                    v106 = v105 == 0 ? 16 : ctz32(v105);
                                    if (v97 != v98) {
                                        if (v106 == 0) break;
                                        local_d4 = v100 - 1;
                                        *(uint64_u *)&local_c8[16] = v106;
                                        v107 = 0;
                                        for (;;) {
                                            v108 = (void *)local_d0;
                                            v109 = v98;
                                            *(uint64_u *)local_e0 = v109;
                                            v110 = v107 << 3;
                                            v111 = (*(uint32_u *)(v108 + v110 + 16) >> 7) & local_d4;
                                            v112 = *(uint64_u *)local_e0;
                                            *(uint32_u *)&local_c8[12] = v111;
                                            *(uint64_u *)local_e0 = v112 - v111;
                                            v113 = *(uint32_u *)&local_c8[12];
                                            *(uint32_u *)local_e0 = (v112 < v111 ? (uint32_t)v100 : 0) + (uint32_t)*(uint64_u *)local_e0;
                                            if (*(uint32_u *)local_e0 <= (v97 < v113 ? (uint32_t)v100 : 0) + (v97 - v113)) break;
                                            v107 = v107 + 1;
                                            if (*(uint64_u *)&local_c8[16] == v107) {
                                                v114 = v106;
                                                goto L_b93;
                                            }
                                        }
                                        v115 = (void *)local_d0;
                                        v116 = v99;
                                        v117 = v87 + v109 * 144;
                                        *(uint8_t *)(v117 + v116) = *(uint8_t *)(v115 + v107);
                                        *(uint64_u *)(v117 + (v116 << 3) + 16) = *(uint64_u *)(v115 + v110 + 16);
                                        v87 = *(ptr_u *)&g_14a922e28;
                                        v118 = v87 + v102;
                                        v119 = *(uint128_t *)v118;
                                        local_d0 = (uint64_t)v118;
                                        v120 = movemask8x16(v_select8x16(v119, v_neg8x16(v119), v119) & v_ne8x16(v119, 0));
                                        v114 = v120 == 0 ? 16 : ctz32(v120);
                                    } else {
                                        v114 = v106;
                                        v107 = v99;
                                    }
                                    v121 = v114 - 1;
                                    if (v121 != (uint32_t)v107) {
                                        v122 = (void *)local_d0;
                                        v123 = (uint32_t)v107;
                                        *(uint8_t *)(v122 + v123) = *(uint8_t *)(v122 + v121);
                                        *(uint64_u *)(v122 + (v123 << 3) + 16) = *(uint64_u *)(v122 + ((uint64_t)v121 << 3) + 16);
                                        v87 = *(ptr_u *)&g_14a922e28;
                                        v98 = v101;
                                        v99 = v121;
                                    } else {
                                        v98 = v101;
                                        v99 = v107;
                                    }
                                L_b93:
                                    if ((uint32_t)v114 != 16) break;
                                    v124 = *(uint32_u *)&g_14a922e20;
                                    v97 = (v97 + 1) & (v124 - 1);
                                    v100 = v124;
                                }
                                *(uint8_t *)(v87 + (uint64_t)v98 * 144 + v99) = 128;
                                *(uint32_u *)&g_14a922e24 = *(uint32_u *)&g_14a922e24 - 1;
                                *(uint8_t *)(v25 + 81) = 1;
                                goto break_b66;
                            continue_141b9bfdd:
                                v125 = (v94 - 1) & v94;
                                v94 = v125;
                            } while (v94 != 0);
                        }
                        if (movemask8x16(v_select8x16(v92, v_neg8x16(v92), v92) & v_ne8x16(v92, 0)) != 0) break;
                        v89 = v90 + 1;
                    }
                }
            break_b66:
                if (((v29 | a1->f0x19_8) & 1) != 0) {
                    *(ptr_u *)a2 = v25;
                    local_a8 = *(uint128_u *)v27;
                    sub_14141a2c0(&local_a8);
                    return 8;
                }
                if (v30 != 0) {
                    v126 = 8;
                } else {
                    v127 = (uint32_t)sub_142b2d320(v25, a1->f0x18_8, 0);
                    if (v127 < 5) {
                        v128 = *(ptr_u *)&g_14a922ec8;
                        v129 = ((uint64_t)v25 - v128->f0x0_64) / v128->f0x8_32;
                        sub_141a385c0(ror32((*(uint32_u *)(v128->f0x28_64 + ((uint64_t)v129 << 2)) & 0x7f000000) | v129, 24));
                        *(uint64_u *)a2 = 0;
                        return v127;
                    }
                    v126 = v127;
                }
                *(uint32_u *)(v25 + 64) = a1->f0x1c_32;
                *(ptr_u *)a2 = v25;
                local_98 = *(uint128_u *)v27;
                sub_14141a2c0(&local_98);
                return v126;
            }
            v17 = v21 ? v17 : v20;
        }
        __trap("bp");
    }
    *(uint64_u *)a2 = 0;
    return 1;
}
