#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a01960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_140423a80.h"
#include "americas/src/sub_story/game/peds/peds_140423c20.h"
#include "americas/src/sub_story/game/scene/scene_1408764b0.h"
#include "americas/src/sub_story/game/scene/scene_140953f80.h"
#include "americas/src/sub_story/game/peds/peds_1416553b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14171f5c0.h"
#include "americas/src/sub_story/game/network/network_14184eec0.h"
#include "americas/src/sub_story/game/system/system_141943da0.h"
#include "americas/src/sub_story/game/vfx/vfx_141986d40.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd70e0.h"
#include "americas/src/sub_story/game/system/system_1425c7eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_1454868d0.h"

void sub_141a01960(struct s_141a01960_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint8_t a5, uint64_t a6, uint8_t a7)
{
    uint64_t r15;
    uint8_t v1, v2, v5, v14, v17, v31, v67, v68, v69, v71, v74, v75, v76, v77, v79, v80, v88, v107, v112;
    bool v3;
    uint64_t v4, v7, v8, v10, v13, v22, v30, v34, v35, v51, v52, v54, v60, v61, v63, v70, v83, v85, v87,
        v104, v105, v106, v111;
    struct s_141a01960_32 *v6, *v9, *v12, *v82;
    v256_t v11;
    uint16_t v15, v90, v97, v98, v101;
    struct s_141a01960_33 *v16;
    struct s_141a01960_34 *v18;
    uint32_t v19, v20, v23, v24, v25, v26, v27, v28, v29, v32, v33, v37, v39, v40, v43, v45, v46, v47,
        v48, v50, v53, v55, v57, v59, v62, v72, v84, v89, v92, v93, v96, v99, v102, v109;
    struct s_141a01960_35 *v21;
    void *v36, *v41, *v44, *v49, *v56, *v58, *v64, *v66, *v73, *v78;
    uint128_t v38, v42;
    struct s_141a01960_36 *v65;
    int8_t v81;
    struct s_141a01960_37 *v86;
    int32_t v91, v94, v100, v103, v108, v110;
    int16_t v95;
    uint8_t local_88[16];
    uint8_t local_78[48];

    if (a1 == NULL) {
        return;
    }
    v1 = a7;
    v2 = a5;
    sub_140004b40(&g_147663cc0);
    v3 = a3 == 0;
    if (v3) {
        if (((a2 == -1) & (v2 ^ 1)) != 0) {
            v4 = (r15 & 0xffffffffffff0000) | 0xffff;
            v5 = 1;
            goto L_b9;
        }
    } else if (((a2 != 0) | v2) == 0) {
        v4 = (r15 & 0xffffffffffff0000) | 0xffff;
        v5 = 1;
        goto L_b9;
    }
    v6 = (struct s_141a01960_32 *)a1->f0x20_64;
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = v6->f0x60_64;
    }
    v8 = sub_141986d40(v7);
    if ((uint8_t)sub_1401de5e0(a1, (uint8_t)v8) == 0) {
        v9 = (struct s_141a01960_32 *)a1->f0x20_64;
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v10 = v9->f0x60_64;
        }
        if ((uint32_t)sub_14171f5c0(v10) == 0) {
            sub_144d9dab0(&g_147663cc0);
            return;
        }
        v11 = *(v256_t *)&g_14615fc60;
        *(uint32_u *)&local_78[8] = 0;
        *(v256_u *)&local_78[16] = v11;
        v12 = (struct s_141a01960_32 *)a1->f0x20_64;
        if (v12 == NULL) {
            v13 = 0;
        } else {
            v13 = v12->f0x60_64;
        }
        *(uint64_u *)local_78 = v13;
        sub_14260ddb0(local_88, v13, a4);
        v14 = a5;
        *(uint32_u *)&local_78[8] = *(uint32_u *)local_88;
        *(uint8_t *)&local_78[44] = ((a3 ^ 1) & (a2 != -1)) | v1;
        *(uint8_t *)&local_78[45] = v14;
        sub_14260e570(a1, local_78, 1, 0xffff, 0, 0);
        v15 = *(uint16_u *)&local_78[46];
        if ((v14 & (v15 == 0xffff)) != 0) {
            sub_144d9dab0(&g_147663cc0);
            return;
        }
        v4 = v15;
        v5 = 0;
    } else {
        v4 = (r15 & 0xffffffffffff0000) | 0xffff;
        v5 = 1;
    }
L_b9:
    v16 = (struct s_141a01960_33 *)sub_1454868d0(a1, 0);
    if (v16 != NULL) {
        v17 = a1->f0x30_8;
        v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3));
        v19 = (uint32_t)(((uint64_t)a1 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        if (v19 == 0x1ffff) {
            sub_144d9dab0(&g_147663cc0);
            return;
        }
        v20 = (uint32_t)v17 & 0x1f;
        v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3));
        if (v21 == NULL) {
            sub_144d9dab0(&g_147663cc0);
            return;
        }
        v22 = (uint64_t)v19 << 2;
        v23 = *(uint32_u *)(v21->f0x28_64 + v22);
        v24 = *(uint32_u *)(v18->f0x28_64 + v22) << 5;
        if (((v23 >> 17) & 0x3ff) != v24 >> 22 || (v25 = v21->f0x30_32, (v23 & v25) != v25) || v21->f0x0_64 == 0) {
            sub_144d9dab0(&g_147663cc0);
            return;
        }
        *(uint64_u *)&local_88[8] = v4;
        v26 = (v20 << 17) | (v24 & 0xffc00000) | v19;
        v27 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
        v28 = (v27 >> 13) ^ v27;
        v29 = v28 * 0xc2b2ae35;
        v30 = (v29 >> 16) ^ v29;
        *(uint64_u *)local_88 = v30;
        if ((((v16->f0x6e_8 & 0x20) == 0) | v1) != 0) {
            v31 = v28;
        } else {
            if ((uint8_t)sub_142608730(v16) == 0) {
                sub_144d9dab0(&g_147663cc0);
                return;
            }
            v31 = __clobbered_rcx;
        }
        if ((a5 & v5) == 0) {
            if (v16->f0x6c_8 != 1) {
                v32 = *(uint32_u *)&g_147661238;
                if (v32 != 0) {
                    v33 = v32 - 1;
                    v34 = v30 * 0xff51afd7ed558ccd;
                    v35 = ((v34 >> 33) ^ v34) * 0xc4ceb9fe1a85ec53;
                    v36 = *(ptr_u *)&g_147661240;
                    v37 = (v35 >> 33) ^ v35;
                    v38 = (uint8_t)v37 & 0x7f;
                    v39 = v37 >> 7;
                    for (;;) {
                        v40 = v39 & v33;
                        v41 = v36 + (uint64_t)v40 * 272;
                        v42 = *(uint128_t *)v41;
                        v43 = movemask8x16(v_eq8x16(v42, v_shuffle8x16(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v43 != 0) {
                            v44 = v41 + 16;
                            v45 = (uint16_t)v43;
                            for (;;) {
                                v46 = ctz32(v45);
                                if (*(uint64_u *)(v44 + (v46 << 4)) == v30) {
                                    if ((v46 | (v40 << 4)) != -1) goto L_b45;
                                    goto break_b42;
                                }
                                v47 = (v45 - 1) & v45;
                                if (v47 == 0) break;
                                v45 = v47;
                            }
                        }
                        if (movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0)) != 0) break;
                        v39 = v40 + 1;
                    }
                }
            break_b42:
                sub_141cd70e0(local_78, local_88);
                v48 = *(uint32_u *)&local_78[12];
                if (*(uint8_t *)&local_78[16] != 0) {
                    v49 = *(ptr_u *)local_78;
                    v50 = v48 & 0xf;
                    v51 = v48 >> 4;
                    v52 = (v50 << 4) + (v51 * 272 + (uint64_t)v49);
                    *(uint64_u *)(v52 + 16) = v30;
                    *(uint16_u *)(v52 + 28) = 0;
                    *(uint32_u *)(v52 + 24) = 0xffffffff;
                    v53 = v50;
                    *(uint64_u *)(v49 + v51 * 272 + (v53 << 4) + 24) = ((uint64_t)(uint8_t)a4 << 32) | 0xffffffff;
                } else {
                    v54 = v48 >> 4;
                    v55 = v48 & 0xf;
                    v56 = *(ptr_u *)local_78;
                    *(uint64_u *)(v56 + v54 * 272 + (v55 << 4) + 24) = ((uint64_t)(uint8_t)a4 << 32) | 0xffffffff;
                }
            L_b45:
                sub_141cd70e0(local_78, local_88);
                v57 = *(uint32_u *)&local_78[12];
                if (*(uint8_t *)&local_78[16] != 0) {
                    v58 = *(ptr_u *)local_78;
                    v59 = v57 & 0xf;
                    v60 = v57 >> 4;
                    v61 = (v59 << 4) + (v60 * 272 + (uint64_t)v58);
                    *(uint64_u *)(v61 + 16) = v30;
                    *(uint16_u *)(v61 + 28) = 0;
                    *(uint32_u *)(v61 + 24) = 0xffffffff;
                    v62 = v59;
                } else {
                    v60 = v57 >> 4;
                    v62 = v57 & 0xf;
                    v58 = *(ptr_u *)local_78;
                }
                v63 = (v62 << 4) + (v60 * 272 + (uint64_t)v58);
                v64 = (void *)(v63 + 24);
                v65 = (struct s_141a01960_36 *)sub_1454868d0(a1, 0);
                if (v3) {
                    *(uint32_u *)v64 = a2;
                    v66 = (void *)(v63 + 29);
                    v67 = (*(uint8_t *)v66 & 1) | 4;
                    v68 = a2 == -1;
                    v69 = a5 ^ 1;
                    v70 = (__clobbered_rcx & 0xffffffffffffff00) | v69;
                    *(uint8_t *)v66 = v67;
                    if ((v68 & v69) != 0) goto L_b49;
                } else {
                    v71 = a5;
                    v70 = (__clobbered_rcx & 0xffffffffffffff00) | v71;
                    v72 = v71 == 0 ? a2 : 0;
                    *(uint32_u *)v64 = v72;
                    v73 = (void *)(v63 + 29);
                    v74 = (*(uint8_t *)v73 & 1) | 2;
                    *(uint8_t *)v73 = v74;
                    v75 = (v72 != 0) | v71;
                    if (v75 == 0) goto L_b49;
                }
                v76 = v65->f0x6d_8;
                v31 = 64;
                v77 = 1;
                v78 = (void *)v65 + 109;
                goto L_b53;
            L_b49:
                v79 = v65->f0x6f_8;
                v80 = v65->f0x6d_8;
                v76 = v80;
                if ((((v80 & 0x40) == 0) | ((int8_t)v79 < 0)) == 0) {
                    v65->f0x40_64 = 0;
                    v65->f0x50_64 = 0;
                    v65->f0x6d_8 = v80 & 0xb8;
                    v31 = 0;
                    goto L_b56;
                }
                v31 = (v79 >> 1) & 0x40;
                v77 = v79 >> 7;
                v78 = (void *)v65 + 109;
            L_b53:
                *(uint8_t *)v78 = (v76 & 0xbf) | v31;
                if (((v77 ^ 1) | ((v76 & 7) != 0)) == 0) {
                    sub_1425c7eb0(v65);
                    v31 = (uint8_t)(uint64_t)v65;
                }
            L_b56:
                if (!v3 && *(uint32_u *)v64 != 0) {
                    v81 = v65->f0x6f_8;
                    if (v81 <= -1) {
                        v65->f0x6f_8 = v81 & 0x7f;
                        v65->f0x70_8 = 255;
                    }
                }
            } else {
                v82 = (struct s_141a01960_32 *)a1->f0x20_64;
                if (v82 == NULL) {
                    v83 = 0;
                } else {
                    v83 = v82->f0x60_64;
                }
                sub_14260d750(v83, a2, a3, a4, a5, local_78);
                v31 = __clobbered_rcx;
            }
        }
        if (a5 == 0) {
            sub_144d9dab0(&g_147663cc0);
            return;
        }
        if (v5 == 0) {
            v84 = *(uint64_u *)&local_88[8];
            v85 = (uint64_t)(uint32_t)(int16_t)v84 << 7;
            v86 = (void *)g_147662778 + v85;
            v87 = v85 + (uint64_t)g_1476627e5;
            v88 = *(uint8_t *)v87;
            *(uint8_t *)v87 = v88 | 0x40;
            if ((v88 & 7) == 0) {
                sub_1425c7eb0(v86);
            }
        } else {
            v89 = *(uint32_u *)&g_14766276c;
            if (v89 == 0) {
                v90 = *(uint16_u *)&g_147662712;
                if (v90 > 39) {
                    sub_144d9dab0(&g_147663cc0);
                    return;
                }
                *(uint16_u *)&g_147662712 = v90 + 1;
                v84 = v90;
                v91 = 0;
            } else {
                v92 = v89 - 1;
                *(uint32_u *)&g_14766276c = v92;
                v93 = *(uint32_u *)&g_147662768;
                v94 = v93 != 39 ? v93 + 1 : 0;
                *(uint32_u *)&g_147662768 = v94;
                v95 = *(uint16_u *)(g_147662714 + ((int64_t)v94 << 1));
                if (v95 == -1) {
                    sub_144d9dab0(&g_147663cc0);
                    return;
                }
                v31 = v95;
                v84 = (int64_t)v95;
                v91 = v92;
            }
            if ((v16->f0x6e_8 & 0x40) == 0) {
                v96 = *(uint32_u *)&g_14765f9d4;
                if (v96 == 0) {
                    v97 = *(uint16_u *)&g_14765f6aa;
                    if (v97 <= 396) {
                        *(uint16_u *)&g_14765f6aa = v97 + 4;
                        v98 = v97;
                        goto L_b77;
                    }
                } else {
                    *(uint32_u *)&g_14765f9d4 = v96 - 1;
                    v99 = *(uint32_u *)&g_14765f9d0;
                    v100 = v99 != 399 ? v99 + 1 : 0;
                    *(uint32_u *)&g_14765f9d0 = v100;
                    v101 = *(uint16_u *)(g_14765f6ac + ((int64_t)v100 << 1));
                    if (v101 != 0xffff) {
                        v98 = v101;
                        goto L_b77;
                    }
                }
                if (v91 > 39) {
                    sub_144d9dab0(&g_147663cc0);
                    return;
                }
                v102 = *(uint32_u *)&g_147662764;
                v103 = v102 != 39 ? v102 + 1 : 0;
                *(uint16_u *)(g_147662714 + ((int64_t)v103 << 1)) = v84;
                *(uint32_u *)&g_147662764 = v103;
                *(uint32_u *)&g_14766276c = v91 + 1;
                sub_144d9dab0(&g_147663cc0);
                return;
            }
            v98 = 0xffff;
        L_b77:
            v104 = (uint64_t)v84 << 7;
            v86 = (void *)g_147662778 + v104;
            v105 = v104 + (uint64_t)g_1476627e2;
            *(uint16_u *)v105 = v98;
            *(uint8_t *)(g_1476627e4 + v104) = v16->f0x6c_8;
            *(uint128_u *)(g_1476627a0 + v104) = *(uint128_u *)((void *)v16 + 40);
            v106 = v104 + (uint64_t)g_1476627e6;
            v107 = (*(uint8_t *)v106 & 0xbf) | (v16->f0x6e_8 & 0x40);
            *(uint8_t *)v106 = v107;
            if (v98 != 0xffff) {
                if ((v16->f0x6e_8 & 0x40) != 0) {
                    v108 = *(uint32_u *)&g_14765f9d4;
                    if (v108 <= 399) {
                        v109 = *(uint32_u *)&g_14765f9cc;
                        v110 = v109 != 399 ? v109 + 1 : 0;
                        *(uint16_u *)(g_14765f6ac + ((int64_t)v110 << 1)) = v98;
                        *(uint32_u *)&g_14765f9cc = v110;
                        *(uint32_u *)&g_14765f9d4 = v108 + 1;
                    }
                    *(uint16_u *)v105 = 0xffff;
                }
            }
            *(uint32_u *)(g_147662780 + v104) = v16->f0x8_32;
            *(uint64_u *)v86 = v16->f0x0_64;
            *(uint64_u *)(g_1476627b0 + v104) = v16->f0x38_64;
            *(uint8_t *)(g_1476627e9 + v104) = v16->f0x71_8;
            *(uint8_t *)v106 = (v107 & 0xf7) | (v16->f0x6e_8 & 8);
            v111 = v104 + (uint64_t)g_1476627e5;
            v112 = *(uint8_t *)v111;
            *(uint8_t *)v111 = v112 | 0x40;
            if ((v112 & 7) == 0) {
                sub_1425c7eb0(v86);
            }
            sub_1425c7eb0(v86);
            *(uint16_u *)(g_1476627ea + v104) = v84;
        }
        v86->f0x74_32 = a2;
        v16->f0x6e_8 = v16->f0x6e_8 | 0x80;
        *(uint32_u *)a6 = (int16_t)v84;
    }
    sub_144d9dab0(&g_147663cc0);
    return;
}
