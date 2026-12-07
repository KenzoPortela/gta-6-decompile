#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1452804d0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14044b1c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14044b290.h"
#include "americas/src/sub_story/game/network/network_141e01130.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/audio/audio_143b4bcc0.h"
#include "americas/src/sub_story/game/script/script_143b500e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_1452804d0(void)
{
    uint32_t v1, v3, v4, v5, v6, v11, v13, v15, v16, v17, v22, v25, v28, v29, v31, v33, v34, v37, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v54, v71, v72, v76, v81, v83,
        v88, v96, v97, v99, v103, v104, v105, v107, v108, v109, v117, v119;
    void *v2, *v14, *v21, *v26, *v30, *v35, *v38, *v65, *v66, *v68, *v69, *v70, *v74, *v78, *v79, *v80,
        *v82, *v84, *v85, *v87, *v89, *v91, *v94, *v95, *v98, *v100, *v106, *v115, *v116, *v118, *v120,
        *v122, *v123;
    uint64_t v7, v8, v9, v10, v18, v19, v20, v24, v53, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v67, v73, v77, v86, v90, v92, v93, v101, v102, v110, v111, v112, v113, v114, v121, v124;
    struct s_1452804d0_32 *v12;
    struct s_1452804d0_33 *v23;
    bool v27;
    uint8_t v32;
    uint128_t v36, v75;
    uint32_t local_bc;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a4;
    uint64_t local_a0;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    if (*(uint32_u *)&g_14928da18 * 1392 <= 399) {
        sub_14044b290(&g_14928da18, 4);
    }
    v1 = *(uint32_u *)&g_149ab13b8;
    v2 = *(ptr_u *)&g_149ab13c0;
    local_a0 = (uint64_t)v2;
    v3 = v1 << 4;
    local_bc = v3;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = 0;
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) {
                v4 = v5;
                goto L_b6;
            }
            v6 = v5 + 1;
            v5 = v6;
        } while (v3 != v5);
        v4 = v3;
    }
L_b6:
    local_a4 = v4;
    v7 = (uint64_t)(v1 & 0xfffffff) * 272;
    local_88 = v7;
    v8 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v8 != v7) {
        v9 = v7 + 16;
        local_88 = v9;
        v10 = v8 + 16;
        v11 = v4;
        do {
            v12 = *(ptr_u *)&g_14928da10;
            v13 = v12->f0x10_32;
            v14 = (void *)v12->f0x18_64;
            local_b8 = (uint64_t)v14;
            v15 = v13 << 4;
            if (v15 == 0) {
                v16 = 0;
            } else {
                v16 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v16 >> 4) * 528 + (v16 & 0xf)))) break;
                    v17 = v16 + 1;
                    if (v15 == v17) {
                        v16 = v15;
                        break;
                    }
                    v16 = v17;
                }
            }
            v18 = (uint64_t)(v13 & 0xfffffff) * 528;
            local_80 = v18;
            v19 = (uint64_t)(v16 >> 4) * 528 + ((v16 & 0xf) << 5);
            if (v19 != v18) {
                v20 = v18 + 16;
                local_80 = v20;
                local_90 = v15;
                v21 = v2 + v10;
                v22 = *(uint32_u *)v21;
                v23 = *(ptr_u *)(v21 + 8);
                local_94 = v22;
                local_78 = (uint64_t)v23;
                v24 = v19 + 16;
                do {
                    local_8c = v16;
                    for (;;) {
                        v25 = *(uint32_u *)&g_14928da18;
                        v26 = *(ptr_u *)&g_14928da20;
                        v27 = v25 == 0;
                        if (v27) {
                            v28 = 0;
                        } else {
                            v29 = v25 - 1;
                            v30 = v14 + v24;
                            v31 = *(uint32_u *)v30;
                            v32 = (uint8_t)v31 & 0x7f;
                            v33 = v31 >> 7;
                            for (;;) {
                                v34 = v33 & v29;
                                v35 = v26 + (uint64_t)v34 * 400;
                                v36 = *(uint128_t *)v35;
                                v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16((uint128_t)v32, (uint128_t)v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v37 != 0) {
                                    v38 = v35 + 16;
                                    v39 = (uint16_t)v37;
                                    do {
                                        v40 = ctz32(v39);
                                        if (*(uint32_u *)(v38 + (uint64_t)v40 * 24) != v31) goto continue_145280712;
                                        v41 = v25 << 4;
                                        v42 = v40 | (v34 << 4);
                                        if (v42 == v41) {
                                            v43 = v41;
                                            goto break_b49;
                                        }
                                        v44 = v42;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v44 >> 4) * 400 + (v44 & 0xf)))) {
                                                v43 = v44;
                                                goto break_b49;
                                            }
                                            v45 = v44 + 1;
                                            v44 = v45;
                                        } while (v41 != v44);
                                        v43 = v41;
                                        goto break_b49;
                                    continue_145280712:
                                        v46 = (v39 - 1) & v39;
                                        v39 = v46;
                                    } while (v39 != 0);
                                }
                                v47 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
                                if (v47 != 0) break;
                                v33 = v34 + 1;
                            }
                            v48 = *(uint32_u *)&g_14928da1c;
                            if (v48 != v25 * 1392 / 100) {
                                v49 = ctz32(v47);
                                *(uint8_t *)(v35 + v49) = v32;
                                *(uint32_u *)&g_14928da1c = *(uint32_u *)&g_14928da1c + 1;
                                v50 = (v34 << 4) | v49;
                                v26 = *(ptr_u *)&g_14928da20;
                                v51 = *(uint32_u *)&g_14928da18 << 4;
                                if (v50 == v51) {
                                    v43 = v50;
                                } else {
                                    v43 = v50;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v43 >> 4) * 400 + (v43 & 0xf)))) break;
                                        v52 = v43 + 1;
                                        if (v51 == v52) {
                                            v43 = v51;
                                            break;
                                        }
                                        v43 = v52;
                                    }
                                }
                                v53 = (uint64_t)(v43 >> 4) * 400 + (uint64_t)v26 + (uint64_t)(v43 & 0xf) * 24;
                                *(uint32_u *)(v53 + 16) = *(uint32_u *)v30;
                                *(uint128_u *)(v53 + 24) = 0;
                                break;
                            }
                            v28 = v48;
                        }
                        v54 = v28 << 1;
                        local_70 = (uint64_t)v26;
                        v55 = mulhi_u64((uint64_t)(v54 < 17 ? 16 : v54) * 100 + 86, 0x2f149902f149903) - 1;
                        v56 = (v55 >> 1) | v55;
                        v57 = (v56 >> 2) | v56;
                        v58 = (v57 >> 4) | v57;
                        v59 = (v58 >> 8) | v58;
                        v60 = ((v59 >> 16) | v59) + 1;
                        v61 = (v60 >> 4) * 400;
                        v62 = sub_144d9c140(16, v61);
                        *(uint64_u *)&g_14928da20 = v62;
                        *(uint32_u *)&g_14928da18 = (uint32_t)(v60 >> 4);
                        v63 = 0;
                        do {
                            *(uint64_u *)(v62 + v63) = 0x8080808080808080;
                            *(uint64_u *)((void *)(v62 + v63) + 8) = 0x8080808080808080;
                            v63 = v63 + 400;
                        } while (v61 != v63);
                        if (!v27) {
                            v64 = (uint64_t)v25 * 400 + (uint64_t)v26;
                            v65 = v26;
                            do {
                                v66 = v65 + 16;
                                v67 = 0;
                                do {
                                    v68 = v65 + v67;
                                    if (sub_overflow_s8(0, *(uint8_t *)v68)) goto continue_b36;
                                    v69 = *(ptr_u *)&g_14928da20;
                                    v70 = v66 + v67 * 24;
                                    v71 = *(uint32_u *)v70;
                                    v72 = *(uint32_u *)&g_14928da18 - 1;
                                    v73 = (v71 >> 7) & v72;
                                    for (;;) {
                                        v74 = v69 + v73 * 400;
                                        v75 = *(uint128_t *)v74;
                                        v76 = movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0));
                                        if (v76 != 0) break;
                                        v73 = ((uint32_t)v73 + 1) & v72;
                                    }
                                    v77 = ctz32(v76);
                                    *(uint8_t *)(v74 + v77) = (uint8_t)v71 & 0x7f;
                                    v78 = v74 + v77 * 24;
                                    *(uint32_u *)(v78 + 16) = *(uint32_u *)v70;
                                    v79 = v78 + 24;
                                    *(uint128_u *)v79 = 0;
                                    v80 = v70 + 12;
                                    v81 = *(uint32_u *)v80;
                                    v82 = v70 + 8;
                                    v83 = *(uint32_u *)v82;
                                    if (((v83 != 0) | (v81 == 0)) == 1) {
                                        *(uint32_u *)v79 = v83;
                                        *(uint32_u *)(v78 + 28) = v81;
                                        *(uint32_u *)v80 = 0;
                                    } else {
                                        v84 = (void *)sub_144d9c140(4, (uint64_t)v81 << 2);
                                        v85 = v78 + 32;
                                        *(ptr_u *)v85 = v84;
                                        if (v84 == NULL) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)v79 = v81;
                                        memcpy(v84, *(uint64_u *)(v70 + 16), (uint64_t)*(uint32_u *)v80 << 2);
                                        v86 = *(uint64_u *)v85;
                                        *(uint64_u *)v79 = *(uint64_u *)v82;
                                        *(uint64_u *)v82 = 0;
                                        if (v86 != 0) {
                                            sub_144d9c130(v86);
                                        }
                                    }
                                    v87 = v78 + 32;
                                    *(uint64_u *)v87 = 0;
                                    *(uint64_u *)v87 = *(uint64_u *)(v70 + 16);
                                    *(uint8_t *)v68 = 128;
                                    *(uint128_u *)v82 = 0;
                                continue_b36:
                                    v67 = v67 + 1;
                                } while (v67 != 16);
                                v65 = v65 + 400;
                            } while ((uint64_t)v65 != v64);
                        }
                        if (v26 != NULL) {
                            sub_144d9c130(v26);
                        }
                    }
                break_b49:
                    v88 = *(uint32_u *)(v30 + 12);
                    if (v88 != 0 && v23 != NULL) {
                        v89 = *(ptr_u *)(v30 + 16);
                        v90 = (uint64_t)v26 + (uint64_t)(v43 >> 4) * 400 + (uint64_t)(v43 & 0xf) * 24;
                        v91 = (void *)(v90 + 24);
                        v92 = ((uint64_t)v88 << 3) + ((uint64_t)v88 << 4);
                        v93 = 0;
                        do {
                            v94 = v89 + v93;
                            if ((uint8_t)sub_14044b1c0(*(uint32_u *)(v94 + 4), *(uint64_u *)(v94 + 8), v23->f0xc_32, v23->f0x10_64) == 0) goto continue_b53;
                            v95 = (void *)(v90 + 28);
                            v96 = *(uint32_u *)v95;
                            if (v96 == *(uint32_u *)v91) {
                                v97 = (v96 < 2 ? 1 : v96 >> 1) + v96;
                                v98 = (void *)sub_144d9c140(4, (uint64_t)v97 << 2);
                                v99 = *(uint32_u *)v95;
                                if (v99 != 0) {
                                    memcpy(v98, *(uint64_u *)(v90 + 32), (uint64_t)v99 << 2);
                                }
                                v100 = (void *)(v90 + 32);
                                v101 = *(uint64_u *)v100;
                                if (v101 != 0) {
                                    sub_144d9c130(v101);
                                }
                                *(ptr_u *)v100 = v98;
                                *(uint32_u *)v91 = v97;
                                v102 = *(uint32_u *)v95;
                            } else {
                                v102 = v96;
                                v98 = *(ptr_u *)(v90 + 32);
                            }
                            *(uint32_u *)v95 = v102 + 1;
                            *(uint32_u *)(v98 + ((uint64_t)(uint32_t)v102 << 2)) = v22;
                        continue_b53:
                            v93 = v93 + 24;
                        } while (v92 != v93);
                    }
                    if (v16 == v15) {
                        v103 = v15;
                        goto continue_b59;
                    }
                    v103 = v16 + 1;
                    for (;;) {
                        if (v103 >= v15) {
                            if (v103 == v15) {
                                v103 = v15;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v103 >> 4) * 528 + (v103 & 0xf)))) break;
                        v103 = v103 + 1;
                    }
                continue_b59:
                    v24 = (uint64_t)(v103 >> 4) * 528 + ((v103 & 0xf) << 5) + 16;
                    local_b0 = v24;
                    v16 = v103;
                } while (v24 != v20);
            }
            if (v11 == v3) {
                v104 = v3;
                goto continue_b79;
            }
            v104 = v11 + 1;
            for (;;) {
                if (v104 >= v3) {
                    if (v104 == v3) {
                        v104 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v104 >> 4) * 272 + (v104 & 0xf)))) break;
                v104 = v104 + 1;
            }
        continue_b79:
            local_a4 = v104;
            v10 = (uint64_t)(v104 >> 4) * 272 + (uint8_t)(v104 << 4) + 16;
            v11 = v104;
        } while (v10 != v9);
    }
    v105 = *(uint32_u *)&g_14928da18;
    v106 = *(ptr_u *)&g_14928da20;
    v107 = v105 << 4;
    if (v107 == 0) {
        v108 = 0;
    } else {
        v108 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v106 + (uint64_t)(v108 >> 4) * 400 + (v108 & 0xf)))) break;
            v109 = v108 + 1;
            if (v107 == v109) {
                v108 = v107;
                break;
            }
            v108 = v109;
        }
    }
    v110 = (uint64_t)(v105 & 0xfffffff) * 400;
    v111 = (uint64_t)(v108 >> 4) * 400;
    v112 = v111 + (v108 & 0xf) * 24;
    if (v112 == v110) {
        return v111;
    }
    v113 = v110 + 16;
    v114 = v112 + 16;
    do {
        v115 = v106 + v114;
        v116 = v115 + 8;
        v117 = *(uint32_u *)v116;
        if (v117 != 0) {
            v118 = v115 + 12;
            v119 = *(uint32_u *)v118;
            if (v117 > v119) {
                if (v119 == 0) {
                    v120 = v115 + 16;
                    v121 = *(uint64_u *)v120;
                    if (v121 != 0) {
                        sub_144d9c130(v121);
                    }
                    *(uint64_u *)v120 = 0;
                } else {
                    v122 = (void *)sub_144d9c140(4, (uint64_t)v119 << 2);
                    v123 = v115 + 16;
                    memcpy(v122, *(uint64_u *)v123, (uint64_t)*(uint32_u *)v118 << 2);
                    v124 = *(uint64_u *)v123;
                    if (v124 != 0) {
                        sub_144d9c130(v124);
                    }
                    *(ptr_u *)v123 = v122;
                }
                *(uint32_u *)v116 = v119;
            }
        }
        if (v108 == v107) {
            v111 = v107;
            goto continue_b100;
        }
        v111 = v108 + 1;
        for (;;) {
            if ((uint32_t)v111 >= v107) {
                if ((uint32_t)v111 == v107) {
                    v111 = v107;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v106 + (uint64_t)((uint32_t)v111 >> 4) * 400 + ((uint32_t)v111 & 0xf)))) break;
            v111 = (uint32_t)v111 + 1;
        }
    continue_b100:
        v114 = (uint64_t)((uint32_t)v111 >> 4) * 400 + ((uint32_t)v111 & 0xf) * 24 + 16;
        v108 = v111;
    } while (v114 != v113);
    return v111;
}
