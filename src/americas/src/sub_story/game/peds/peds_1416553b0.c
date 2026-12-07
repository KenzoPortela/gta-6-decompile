#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416553b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_1402eaeb0.h"
#include "americas/src/sub_story/game/peds/peds_140423a80.h"
#include "americas/src/sub_story/game/peds/peds_140423c20.h"
#include "americas/src/sub_story/game/system/system_1410a3130.h"
#include "americas/src/sub_story/game/renderer/renderer_14171f5c0.h"
#include "americas/src/sub_story/game/peds/peds_141a01960.h"
#include "americas/src/sub_story/game/network/network_141b4bd90.h"
#include "americas/src/sub_story/game/system/system_1425c7eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144db65a0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/scene/scene_1454868d0.h"

int32_t sub_1416553b0(struct s_1416553b0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint8_t v1, v34, v61, v62, v70, v71, v77, v86, v88, v89;
    struct s_1416553b0_32 *v2;
    uint32_t v3, v4, v7, v8, v9, v10, v11, v12, v15, v16, v20, v22, v23, v26, v28, v29, v30, v31, v32,
        v36, v37, v41, v43, v44, v47, v49, v50, v51, v52, v53, v57, v58, v63, v65, v75, v83;
    struct s_1416553b0_33 *v5;
    uint64_t v6, v13, v17, v18, v38, v39, v54, v60, v66, v67, v79, v82, v87;
    bool v14, v35;
    void *v19, *v24, *v27, *v40, *v45, *v48, *v68, *v69, *v72;
    uint128_t v21, v25, v42, v46;
    struct s_1416553b0_34 *v33;
    v256_t v55, v56, v80;
    struct s_1416553b0_36 *v59;
    struct s_1416553b0_38 *v64;
    uint16_t v73;
    int32_t v74, v76;
    struct s_1416553b0_35 *v78, *v81;
    struct s_1416553b0_37 *v84, *v85;
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_dc;
    uint8_t local_d8[16];
    uint8_t local_c0[122];

    if (a1 == NULL) {
        return 0xffffffff;
    }
    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 0xffffffff;
    }
    v4 = (uint32_t)v1 & 0x1f;
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
    if (v5 == NULL) {
        return 0xffffffff;
    }
    v6 = (uint64_t)v3 << 2;
    v7 = *(uint32_u *)(v5->f0x28_64 + v6);
    v8 = *(uint32_u *)(v2->f0x28_64 + v6) << 5;
    if (((v7 >> 17) & 0x3ff) != v8 >> 22 || (v9 = v5->f0x30_32, (v7 & v9) != v9) || v5->f0x0_64 == 0) {
        return 0xffffffff;
    }
    v10 = (v4 << 17) | (v8 & 0xffc00000) | v3;
    v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
    v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
    v13 = (v12 >> 16) ^ v12;
    local_e8 = v13;
    ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_147663cc0, __noarg);
    v14 = (uint8_t)a3 == 0;
    if (v14) {
        v15 = *(uint32_u *)&g_147661238;
        if (v15 != 0) {
            v16 = v15 - 1;
            v17 = v13 * 0xff51afd7ed558ccd;
            v18 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
            v19 = *(ptr_u *)&g_147661240;
            v20 = (v18 >> 33) ^ v18;
            v21 = (uint8_t)v20 & 0x7f;
            v22 = v20 >> 7;
            for (;;) {
                v23 = v22 & v16;
                v24 = v19 + (uint64_t)v23 * 272;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v26 != 0) {
                    v27 = v24 + 16;
                    v28 = (uint16_t)v26;
                    for (;;) {
                        v29 = ctz32(v28);
                        if (*(uint64_u *)(v27 + (v29 << 4)) == v13) {
                            v30 = (v23 << 4) | v29;
                            if (v30 == -1) goto break_b7;
                            if (*(uint8_t *)(v19 + (uint64_t)(v30 >> 4) * 272 + ((v29 & 0xf) << 4) + 29) < 4) goto break_b7;
                            v31 = 0xffffffff;
                            sub_144d9dab0(&g_147663cc0);
                            return v31;
                        }
                        v32 = (v28 - 1) & v28;
                        if (v32 == 0) break;
                        v28 = v32;
                    }
                }
                if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
                v22 = v23 + 1;
            }
        }
    }
break_b7:
    v33 = (struct s_1416553b0_34 *)sub_1454868d0(a1, 0);
    if (v33 == NULL) {
        if (a2 == 0) {
            v31 = 0xffffffff;
            sub_144d9dab0(&g_147663cc0);
            return v31;
        }
    } else {
        v34 = v33->f0x6e_8;
        v35 = a2 == 0;
        if ((v35 & (v34 >> 5)) == 1) {
            if ((int8_t)v34 < 0) {
                v31 = 0xffffffff;
                sub_144d9dab0(&g_147663cc0);
                return v31;
            }
            v33->f0x6d_8 = v33->f0x6d_8 | 8;
            v33->f0x58_32 = (uint32_t)sub_144db65a0() + 3;
            v31 = 0xffffffff;
            sub_144d9dab0(&g_147663cc0);
            return v31;
        }
        if (v35) {
            v31 = 0xffffffff;
            sub_144d9dab0(&g_147663cc0);
            return v31;
        }
        if (((v34 & 0x30) | (v33->f0x6d_8 & 0x40)) == 0) {
            if (v33->f0x40_64 != 0) {
                if (v33->f0x50_64 != 0 && (v33->f0x60_64 != 0 || v33->f0x71_8 == 1)) {
                    v36 = *(uint32_u *)&g_147661228;
                    if (v36 != 0) {
                        v37 = v36 - 1;
                        v38 = v13 * 0xff51afd7ed558ccd;
                        v39 = ((v38 >> 33) ^ v38) * 0xc4ceb9fe1a85ec53;
                        v40 = *(ptr_u *)&g_147661230;
                        v41 = (v39 >> 33) ^ v39;
                        v42 = (uint8_t)v41 & 0x7f;
                        v43 = v41 >> 7;
                        for (;;) {
                            v44 = v43 & v37;
                            v45 = v40 + (uint64_t)v44 * 2192;
                            v46 = *(uint128_t *)v45;
                            v47 = movemask8x16(v_eq8x16(v46, v_shuffle8x16(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v47 != 0) {
                                v48 = v45 + 16;
                                v49 = (uint16_t)v47;
                                do {
                                    v50 = ctz32(v49);
                                    if (*(uint64_u *)(v48 + ((v50 << 7) + ((uint64_t)v50 << 3))) == v13) {
                                        if ((v50 | (v44 << 4)) == -1) goto break_b50;
                                        v31 = 0xffffffff;
                                        sub_144d9dab0(&g_147663cc0);
                                        return v31;
                                    }
                                    v51 = (v49 - 1) & v49;
                                    v49 = v51;
                                } while (v49 != 0);
                            }
                            if (movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0)) != 0) break;
                            v43 = v44 + 1;
                        }
                    }
                break_b50:
                    local_f0 = (uint64_t)v33;
                    *(uint64_u *)&local_c0[24] = 0x800000000fffffff;
                    *(uint64_u *)local_c0 = 0;
                    *(v256_u *)&local_c0[56] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_c0[106] = 0xffff;
                    *(uint32_u *)&local_c0[88] = 0x80000000;
                    *(uint8_t *)&local_c0[113] = 0;
                    *(uint32_u *)&local_c0[8] = 0;
                    *(uint64_u *)&local_c0[48] = 0;
                    *(uint16_u *)&local_c0[110] = 0;
                    *(uint64_u *)&local_c0[16] = 0;
                    *(uint128_u *)&local_c0[32] = 0;
                    sub_144e3af50(&local_c0[28]);
                    sub_144fefc30(&local_c0[24]);
                    *(uint16_u *)&local_c0[114] = 0xffff;
                    *(uint32_u *)&local_c0[116] = 0;
                    *(uint8_t *)&local_c0[110] = *(uint8_t *)&local_c0[110] & 0x3f;
                    *(uint16_u *)&local_c0[120] = 0xffff;
                    *(uint8_t *)&local_c0[111] = (*(uint8_t *)&local_c0[111] & 0x80) + 1;
                    *(uint64_u *)&local_c0[96] = 0;
                    sub_141b4bd90(local_d8, &local_e8);
                    v52 = *(uint32_u *)&local_d8[12];
                    v53 = v52 & 0xf;
                    v54 = (v53 << 7) + ((uint64_t)v53 << 3) + ((uint64_t)(v52 >> 4) * 2192 + *(uint64_u *)local_d8);
                    *(uint64_u *)(v54 + 40) = *(uint64_u *)&local_c0[16];
                    *(uint128_u *)(v54 + 24) = *(uint128_u *)local_c0;
                    sub_1410a35f0(v54 + 48, &local_c0[24]);
                    sub_144e9e0a0(v54 + 52, &local_c0[28]);
                    v55 = *(v256_u *)&local_c0[32];
                    v56 = *(v256_u *)&local_c0[90];
                    *(v256_u *)(v54 + 88) = *(v256_u *)&local_c0[64];
                    *(v256_u *)(v54 + 56) = v55;
                    *(v256_u *)(v54 + 114) = v56;
                    sub_141b4bd90(local_d8, &local_e8);
                    v57 = *(uint32_u *)&local_d8[12];
                    v58 = v57 & 0xf;
                    sub_1426089e0((v58 << 7) + ((uint64_t)v58 << 3) + ((uint64_t)(v57 >> 4) * 2192 + *(uint64_u *)local_d8) + 24, local_f0);
                    v59 = (struct s_1416553b0_36 *)local_f0;
                    v60 = v59->f0x50_64 | v59->f0x40_64;
                    if (v60 == 0) {
                        v61 = v59->f0x6d_8;
                        if ((v61 & 0x40) != 0) {
                            v62 = (v61 & 0xf8) + 1;
                        } else {
                            v59->f0x40_64 = 0;
                            v59->f0x50_64 = 0;
                            v62 = v61 & 0xb8;
                        }
                        v59->f0x6d_8 = v62;
                        sub_141b4bd90(local_d8, &local_e8);
                        v63 = *(uint32_u *)&local_d8[12];
                        v64 = (struct s_1416553b0_38 *)local_f0;
                        v65 = v63 & 0xf;
                        v66 = (uint64_t)(v63 >> 4) * 2192 + *(uint64_u *)local_d8;
                        v67 = (v65 << 7) + ((uint64_t)v65 << 3) + v66;
                        v68 = (void *)(v67 + 24);
                        *(uint8_t *)(v67 + 132) = v64->f0x6c_8;
                        *(uint128_u *)(v67 + 64) = *(uint128_u *)((void *)v64 + 40);
                        v69 = (void *)(v67 + 134);
                        v70 = (*(uint8_t *)v69 & 0xbf) | (v64->f0x6e_8 & 0x40);
                        v71 = v70;
                        *(uint8_t *)v69 = v70;
                        if ((v64->f0x6e_8 & 0x40) != 0) {
                            v72 = (void *)(v67 + 130);
                            v73 = *(uint16_u *)v72;
                            if (v73 != 0xffff) {
                                v74 = *(uint32_u *)&g_14765f9d4;
                                if (v74 <= 399) {
                                    v75 = *(uint32_u *)&g_14765f9cc;
                                    v76 = v75 != 399 ? v75 + 1 : 0;
                                    *(uint16_u *)(g_14765f6ac + ((int64_t)v76 << 1)) = v73;
                                    *(uint32_u *)&g_14765f9cc = v76;
                                    *(uint32_u *)&g_14765f9d4 = v74 + 1;
                                    v71 = *(uint8_t *)v69;
                                }
                                *(uint16_u *)v72 = 0xffff;
                            }
                        }
                        *(uint32_u *)(v67 + 32) = v64->f0x8_32;
                        *(uint64_u *)v68 = v64->f0x0_64;
                        *(uint64_u *)(v67 + 80) = v64->f0x38_64;
                        *(uint8_t *)(v67 + 137) = v64->f0x71_8;
                        *(uint8_t *)v69 = (v71 & 0xf7) | (v64->f0x6e_8 & 8);
                    }
                    sub_144e3af50(&local_c0[28]);
                    sub_144fefc30(&local_c0[24]);
                }
            }
        }
    }
    local_dc = 0xffffffff;
    if (v14) {
        if ((uint8_t)sub_1401de5e0(a1, 0) != 0) {
            v31 = 0xffffffff;
            v77 = v31 == -1;
        } else {
            v78 = (struct s_1416553b0_35 *)a1->f0x20_64;
            if (v78 == NULL) {
                v79 = 0;
            } else {
                v79 = v78->f0x60_64;
            }
            if ((uint32_t)sub_14171f5c0(v79) == 0) {
                v31 = 0xffffffff;
            } else {
                v80 = *(v256_t *)&g_14615fc60;
                *(uint32_u *)&local_c0[8] = 0;
                *(v256_u *)&local_c0[16] = v80;
                v81 = (struct s_1416553b0_35 *)a1->f0x20_64;
                if (v81 == NULL) {
                    v82 = 0;
                } else {
                    v82 = v81->f0x60_64;
                }
                *(uint64_u *)local_c0 = v82;
                sub_14260ddb0(&local_c0[8], v82, 0);
                *(uint8_t *)&local_c0[44] = 1;
                *(uint8_t *)&local_c0[45] = a3;
                sub_14260e570(a1, local_c0, 1, 0xffff, 0, 0);
                v31 = *(int16_u *)&local_c0[46];
            }
            v77 = v31 == -1;
        }
    } else {
        sub_141a01960(a1, 0, 1, 0, 1, &local_dc, 1);
        v83 = local_dc;
        if (v83 == -1) {
            v31 = 0xffffffff;
            sub_144d9dab0(&g_147663cc0);
            return v31;
        }
        v31 = v83;
        v77 = 0;
    }
    v84 = (struct s_1416553b0_37 *)sub_1454868d0(a1, 0);
    if (v84 != NULL && (v84->f0x6d_8 & 7) == 0) {
        sub_1425c7eb0(v84);
    }
    v85 = (struct s_1416553b0_37 *)(v77 != 0 ? (uint64_t)v84 : ((uint64_t)v31 << 7) + (uint64_t)&g_147662778);
    v86 = v85 == NULL;
    v87 = ((uint64_t)v84 & 0xffffffffffffff00) | v86;
    if (((a2 == 0) | v86) == 0) {
        if ((v85->f0x6e_8 & 0x10) != 0) {
            v87 = ((int32_t (*)(FD_ANYARGS))sub_142608730)(v85, 112);
            if ((uint8_t)v87 == 0) {
                sub_144d9dab0(&g_147663cc0);
                return v31;
            }
        }
        if (v85->f0x20_64 == a2) {
            sub_144d9dab0(&g_147663cc0);
            return v31;
        }
        if ((v85->f0x1c_32 & 0x1fffffff) != 0) {
            v87 = sub_142608730(v85);
            if ((uint8_t)v87 == 0) {
                sub_144d9dab0(&g_147663cc0);
                return v31;
            }
        }
        v88 = v85->f0x6d_8;
        if ((v88 & 0x40) == 0) {
            v89 = v88;
        } else {
            v85->f0x40_64 = 0;
            v85->f0x50_64 = 0;
            v89 = v88 & 0xb8;
        }
        v85->f0x6d_8 = v89 & 0xbf;
        *(ptr_u *)local_c0 = local_d8;
        *(uint64_u *)local_d8 = a2;
        *(uint32_u *)&local_c0[8] = 1;
        sub_1402eaeb0((void *)v85 + 28, local_c0, 3, (__clobbered_r9 & 0xffffffffffffff00) | 5, 0);
        v85->f0x20_64 = a2;
        v85->f0x6e_8 = (v85->f0x6e_8 & 0xcf) | 0x20;
        sub_1425c7eb0(v85);
    }
    sub_144d9dab0(&g_147663cc0);
    return v31;
}
