#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145518b20.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/text/text_140341670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794c90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c30100.h"
#include "americas/src/sub_story/game/vfx/vfx_140f149a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141440840.h"
#include "americas/src/sub_story/game/camera/camera_144a5b090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68100.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d5b00.h"

void sub_145518b20(void)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v24, v25, v26,
        v27, v28, v29, v31, v32, v35, v36, v37, v39, v40, v48, v49, v52, v60, v61, v62, v63, v65, v66,
        v67, v71, v72, v73, v75, v76, v77, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v96, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108;
    uint64_t v2, v18, v19, v21, v33, v38, v41, v42, v43, v44, v47, v57, v59, v68, v69, v74, v78, v79,
        v95, v97, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127;
    void *v22, *v55, *v56, *v58;
    int8_t v23;
    uint128_t v30, v34, v70;
    uint8_t v45, v46, v64;
    struct s_145518b20_32 *v50;
    uint16_t v51;
    bool v53, v54;

    sub_140004b40(&g_14a04ebe0);
    v1 = *(uint32_u *)g_14a04eb90;
    if (v1 != -1) {
        v2 = v1;
        v3 = 31;
    } else {
        v4 = *(uint32_u *)&g_14a04eb94;
        if (v4 != -1) {
            v2 = v4;
            v3 = 63;
        } else {
            v5 = *(uint32_u *)&g_14a04eb98;
            if (v5 != -1) {
                v2 = v5;
                v3 = 95;
            } else {
                v6 = *(uint32_u *)&g_14a04eb9c;
                if (v6 != -1) {
                    v2 = v6;
                    v3 = 127;
                } else {
                    v7 = *(uint32_u *)&g_14a04eba0;
                    if (v7 != -1) {
                        v2 = v7;
                        v3 = 159;
                    } else {
                        v8 = *(uint32_u *)&g_14a04eba4;
                        if (v8 != -1) {
                            v2 = v8;
                            v3 = 191;
                        } else {
                            v9 = *(uint32_u *)&g_14a04eba8;
                            if (v9 != -1) {
                                v2 = v9;
                                v3 = 223;
                            } else {
                                v10 = *(uint32_u *)&g_14a04ebac;
                                if (v10 != -1) {
                                    v2 = v10;
                                    v3 = 255;
                                } else {
                                    v11 = *(uint32_u *)&g_14a04ebb0;
                                    if (v11 == -1) {
                                        v12 = *(uint32_u *)&g_14a04ebb4;
                                        if (v12 == 4095) {
                                            v13 = 0xffffffff;
                                            goto L_b12;
                                        }
                                        v13 = clz32(~v12 & (v12 + 1) & 0xfff) ^ 0x13f;
                                        goto L_b12;
                                    }
                                    v2 = v11;
                                    v3 = 287;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v13 = v3 - clz32(~(uint32_t)v2 & (uint32_t)(v2 + 1));
L_b12:
    v14 = *(uint32_u *)&g_14a04d980;
    v15 = v14 << 4;
    if (v15 == 0) {
        v16 = 0;
    } else {
        v16 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(g_14a031820 + (uint64_t)(v16 >> 4) * 144 + (v16 & 0xf) + 0x1c170))) break;
            v17 = v16 + 1;
            if (v15 == v17) {
                v16 = v15;
                break;
            }
            v16 = v17;
        }
    }
    v18 = (uint64_t)v15 * 9;
    v19 = (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3);
    if (v19 == v18) {
        v20 = v14;
    } else {
        v21 = v18 + 16;
        v22 = (void *)(v19 + 16);
        do {
            v23 = *(uint8_t *)(g_14a04d994 + (uint64_t)v22);
            if (v23 != 0) {
                v24 = *(uint32_u *)(g_14a04d990 + (uint64_t)v22);
                v25 = *(uint32_u *)&g_14a04c770;
                if (v25 != 0) {
                    if ((uint16_t)v24 != 0xffff) {
                        v26 = v25 - 1;
                        v27 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
                        v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
                        v29 = (v28 >> 16) ^ v28;
                        v30 = (uint8_t)v29 & 0x7f;
                        v31 = v29 >> 7;
                        for (;;) {
                            v32 = v31 & v26;
                            v33 = (uint64_t)v32 * 144 + (uint64_t)g_14a04c780;
                            v34 = *(uint128_t *)v33;
                            v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v35 != 0) {
                                v36 = (uint16_t)v35;
                                do {
                                    v37 = ctz32(v36);
                                    v38 = v33 + ((uint64_t)v37 << 3) + 16;
                                    if (*(uint16_u *)v38 == 0xffff || *(uint32_u *)v38 != v24) goto continue_1455193e9;
                                    v39 = (v32 << 4) | v37;
                                    if (v39 == -1) goto break_b22;
                                    v40 = *(uint32_u *)(g_14a031820 + (uint64_t)(v39 >> 4) * 144 + ((uint64_t)(v37 & 0xf) << 3) + 0x1af74);
                                    v41 = (uint64_t)v40 * 368;
                                    if (v23 > 0) {
                                        v42 = v41 + (uint64_t)g_14a031994;
                                        *(uint8_t *)v42 = *(uint8_t *)v42 + v23;
                                        *(uint32_u *)(g_14a031990 + v41) = 0;
                                        v43 = ((uint64_t)(v40 >> 5) << 2) + (uint64_t)g_14a04ebb8;
                                        *(uint32_u *)v43 = *(uint32_u *)v43 & rol32(0xfffffffe, (uint8_t)v40 & 0x1f);
                                        goto L_b48;
                                    }
                                    v44 = v41 + (uint64_t)g_14a031994;
                                    v45 = *(uint8_t *)v44;
                                    v46 = -v23;
                                    *(uint8_t *)v44 = v45 < v46 ? 0 : (uint32_t)(uint8_t)(v45 + v23);
                                    if (v45 > v46) goto L_b48;
                                    v47 = ((uint64_t)(v40 >> 5) << 2) + (uint64_t)g_14a04ebb8;
                                    *(uint32_u *)v47 = *(uint32_u *)v47 | ((uint32_t)1 << ((uint8_t)v40 & 0x1f));
                                    goto L_b48;
                                continue_1455193e9:
                                    v48 = (v36 - 1) & v36;
                                    v36 = v48;
                                } while (v36 != 0);
                            }
                            if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
                            v31 = v32 + 1;
                        }
                    }
                }
            break_b22:
                if (v23 >= 1) {
                    v49 = v24 & 0xffff;
                    if (v49 != 0xffff && v49 <= 4799) {
                        v50 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v49 << 3) + 3120);
                        if (v50 != NULL) {
                            v51 = v50->f0x8_16;
                            v52 = v24 >> 16;
                            v53 = v51 != 0;
                            v54 = v50->f0x48_16 != 0;
                            if (v52 < v51 && (v53 | v54) != 0) {
                                v55 = (void *)v50->f0x0_64;
                                if (v55 != NULL) {
                                    v56 = v55 + (uint64_t)v52 * 52;
                                    if (*(uint8_t *)(v56 + 44) >= 3) {
                                        if ((int32_t)v13 >= 0) {
                                            v57 = (uint64_t)v13 * 368;
                                            v58 = (void *)&g_14a031828 + v57;
                                            if ((uint8_t)sub_141440840(v58, v56) == 0) {
                                                sub_140f149a0(v58);
                                            } else {
                                                v59 = v57 + (uint64_t)g_14a031994;
                                                *(uint8_t *)v59 = *(uint8_t *)v59 + v23;
                                                *(uint32_u *)(g_14a031990 + v57) = 0;
                                                v60 = (v52 ^ v24) * 0x85ebca6b;
                                                v61 = ((v60 >> 13) ^ v60) * 0xc2b2ae35;
                                                v62 = (v61 >> 16) ^ v61;
                                                v63 = v62 >> 7;
                                                v64 = (uint8_t)v62 & 0x7f;
                                                v65 = *(uint32_u *)&g_14a04c770;
                                                if (v65 == 0) {
                                                    __trap("bp");
                                                }
                                                v66 = v65 - 1;
                                                for (;;) {
                                                    v67 = v63 & v66;
                                                    v68 = (uint64_t)v67 * 144;
                                                    v69 = v68 + (uint64_t)g_14a04c780;
                                                    v70 = *(uint128_t *)v69;
                                                    v71 = movemask8x16(v_eq8x16(v70, v_shuffle8x16((uint128_t)v64, (uint128_t)v64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                    if (v71 != 0) {
                                                        v72 = (uint16_t)v71;
                                                        for (;;) {
                                                            v73 = ctz32(v72);
                                                            v74 = v69 + ((uint64_t)v73 << 3) + 16;
                                                            if (*(uint16_u *)v74 != 0xffff && *(uint32_u *)v74 == v24) {
                                                                v75 = v65 << 4;
                                                                v76 = (v67 << 4) | v73;
                                                                if (v76 == v75) {
                                                                    v77 = v75;
                                                                    v78 = v77 >> 4;
                                                                    v79 = v77 & 0xf;
                                                                    goto break_b42;
                                                                }
                                                                v80 = v76;
                                                                do {
                                                                    if (sub_overflow_s8(0, *(uint8_t *)(g_14a031820 + (uint64_t)(v80 >> 4) * 144 + (v80 & 0xf) + 0x1af60))) goto continue_1455190dc;
                                                                    v81 = v80;
                                                                    v78 = v81 >> 4;
                                                                    v79 = v81 & 0xf;
                                                                    goto break_b42;
                                                                continue_1455190dc:
                                                                    v82 = v80 + 1;
                                                                    v80 = v82;
                                                                } while (v75 != v80);
                                                                v83 = v75;
                                                                v78 = v83 >> 4;
                                                                v79 = v83 & 0xf;
                                                                goto break_b42;
                                                            }
                                                            v84 = (v72 - 1) & v72;
                                                            if (v84 == 0) break;
                                                            v72 = v84;
                                                        }
                                                    }
                                                    v85 = movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0));
                                                    if (v85 == 0) goto continue_145519462;
                                                    v86 = *(uint32_u *)&g_14a04c774;
                                                    if (v86 == v65 * 1392 / 100) {
                                                        __trap("bp");
                                                    }
                                                    v87 = ctz32(v85);
                                                    v88 = v65 << 4;
                                                    v89 = (v67 << 4) | v87;
                                                    *(uint8_t *)(g_14a031820 + v68 + v87 + 0x1af60) = v64;
                                                    *(uint32_u *)&g_14a04c774 = v86 + 1;
                                                    if (v89 == v88) {
                                                        v90 = v88;
                                                        v79 = v90 & 0xf;
                                                        v78 = v90 >> 4;
                                                        *(uint32_u *)(g_14a031820 + v78 * 144 + (v79 << 3) + 0x1af70) = v24;
                                                        break;
                                                    }
                                                    v91 = v89;
                                                    do {
                                                        if (sub_overflow_s8(0, *(uint8_t *)(g_14a031820 + (uint64_t)(v91 >> 4) * 144 + (v91 & 0xf) + 0x1af60))) goto continue_145519478;
                                                        v92 = v91;
                                                        v79 = v92 & 0xf;
                                                        v78 = v92 >> 4;
                                                        *(uint32_u *)(g_14a031820 + v78 * 144 + (v79 << 3) + 0x1af70) = v24;
                                                        goto break_b42;
                                                    continue_145519478:
                                                        v93 = v91 + 1;
                                                        v91 = v93;
                                                    } while (v88 != v91);
                                                    v94 = v88;
                                                    v79 = v94 & 0xf;
                                                    v78 = v94 >> 4;
                                                    *(uint32_u *)(g_14a031820 + v78 * 144 + (v79 << 3) + 0x1af70) = v24;
                                                    break;
                                                continue_145519462:
                                                    v63 = v67 + 1;
                                                }
                                            break_b42:
                                                *(uint32_u *)(g_14a031820 + v78 * 144 + (v79 << 3) + 0x1af74) = v13;
                                                v95 = ((uint64_t)(v13 >> 5) << 2) + (uint64_t)g_14a04eb90;
                                                *(uint32_u *)v95 = *(uint32_u *)v95 | ((uint32_t)1 << ((uint8_t)v13 & 0x1f));
                                                v96 = *(uint32_u *)g_14a04eb90;
                                                if (v96 != -1) {
                                                    v97 = v96;
                                                    v98 = 31;
                                                } else {
                                                    v99 = *(uint32_u *)&g_14a04eb94;
                                                    if (v99 != -1) {
                                                        v97 = v99;
                                                        v98 = 63;
                                                    } else {
                                                        v100 = *(uint32_u *)&g_14a04eb98;
                                                        if (v100 != -1) {
                                                            v97 = v100;
                                                            v98 = 95;
                                                        } else {
                                                            v101 = *(uint32_u *)&g_14a04eb9c;
                                                            if (v101 != -1) {
                                                                v97 = v101;
                                                                v98 = 127;
                                                            } else {
                                                                v102 = *(uint32_u *)&g_14a04eba0;
                                                                if (v102 == -1) {
                                                                    v103 = *(uint32_u *)&g_14a04eba4;
                                                                    if (v103 != -1) {
                                                                        v97 = v103;
                                                                        v98 = 191;
                                                                    } else {
                                                                        v104 = *(uint32_u *)&g_14a04eba8;
                                                                        if (v104 != -1) {
                                                                            v97 = v104;
                                                                            v98 = 223;
                                                                        } else {
                                                                            v105 = *(uint32_u *)&g_14a04ebac;
                                                                            if (v105 != -1) {
                                                                                v97 = v105;
                                                                                v98 = 255;
                                                                            } else {
                                                                                v106 = *(uint32_u *)&g_14a04ebb0;
                                                                                if (v106 == -1) {
                                                                                    v107 = *(uint32_u *)&g_14a04ebb4;
                                                                                    if (v107 == 4095) {
                                                                                        v13 = 0xffffffff;
                                                                                        goto L_b48;
                                                                                    }
                                                                                    v13 = clz32(~v107 & (v107 + 1) & 0xfff) ^ 0x13f;
                                                                                    goto L_b48;
                                                                                }
                                                                                v97 = v106;
                                                                                v98 = 287;
                                                                            }
                                                                        }
                                                                    }
                                                                } else {
                                                                    v97 = v102;
                                                                    v98 = 159;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                v13 = v98 - clz32(~(uint32_t)v97 & (uint32_t)(v97 + 1));
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_b48:
            if (v16 == v15) {
                v108 = v15;
                goto continue_b55;
            }
            v108 = v16 + 1;
            for (;;) {
                if (v108 >= v15) {
                    if (v108 == v15) {
                        v108 = v15;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(g_14a031820 + (uint64_t)(v108 >> 4) * 144 + (v108 & 0xf) + 0x1c170))) break;
                v108 = v108 + 1;
            }
        continue_b55:
            v22 = (void *)((uint64_t)(v108 >> 4) * 144 + ((uint64_t)(v108 & 0xf) << 3) + 16);
            v16 = v108;
        } while ((uint64_t)v22 != v21);
        v20 = *(uint32_u *)&g_14a04d980;
    }
    if (v20 == 0) {
        *(uint32_u *)&g_14a04d984 = 0;
        sub_144d9dab0(&g_14a04ebe0); return;
    }
    v109 = v20;
    v110 = (v109 << 4) + (v109 << 7);
    v111 = 0;
    do {
        v112 = v111 + (uint64_t)g_14a04d990;
        if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
            *(uint8_t *)v112 = 128;
        }
        v113 = v111 + (uint64_t)g_14a04d991;
        if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
            *(uint8_t *)v113 = 128;
        }
        v114 = v111 + (uint64_t)g_14a04d992;
        if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
            *(uint8_t *)v114 = 128;
        }
        v115 = v111 + (uint64_t)g_14a04d993;
        if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
            *(uint8_t *)v115 = 128;
        }
        v116 = v111 + (uint64_t)g_14a04d994;
        if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
            *(uint8_t *)v116 = 128;
        }
        v117 = v111 + (uint64_t)g_14a04d995;
        if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
            *(uint8_t *)v117 = 128;
        }
        v118 = v111 + (uint64_t)g_14a04d996;
        if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
            *(uint8_t *)v118 = 128;
        }
        v119 = v111 + (uint64_t)g_14a04d997;
        if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
            *(uint8_t *)v119 = 128;
        }
        v120 = v111 + (uint64_t)g_14a04d998;
        if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
            *(uint8_t *)v120 = 128;
        }
        v121 = v111 + (uint64_t)g_14a04d999;
        if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
            *(uint8_t *)v121 = 128;
        }
        v122 = v111 + (uint64_t)g_14a04d99a;
        if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
            *(uint8_t *)v122 = 128;
        }
        v123 = v111 + (uint64_t)g_14a04d99b;
        if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
            *(uint8_t *)v123 = 128;
        }
        v124 = v111 + (uint64_t)g_14a04d99c;
        if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
            *(uint8_t *)v124 = 128;
        }
        v125 = v111 + (uint64_t)g_14a04d99d;
        if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
            *(uint8_t *)v125 = 128;
        }
        v126 = v111 + (uint64_t)g_14a04d99e;
        if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
            *(uint8_t *)v126 = 128;
        }
        v127 = v111 + (uint64_t)g_14a04d99f;
        if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
            *(uint8_t *)v127 = 128;
        }
        v111 = v111 + 144;
    } while (v110 != v111);
    *(uint32_u *)&g_14a04d984 = 0;
    sub_144d9dab0(&g_14a04ebe0); return;
}
