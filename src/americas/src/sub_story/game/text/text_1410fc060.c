#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1410fc060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/peds/peds_140003970.h"
#include "americas/src/sub_story/game/scene/scene_140003d30.h"
#include "americas/src/sub_story/game/scene/scene_140003f60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/scene/scene_1400fd650.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/task/ai_1404b2e80.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/animation/animation_1408c6c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14093e000.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_145426b00.h"

void sub_1410fc060(struct s_1410fc060_0 *a1, struct s_1410fc060_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    struct s_140003970_0 *v2;
    struct s_1410fc060_32 *v3;
    uint32_t v4, v5, v10, v14, v19, v28, v29, v30;
    uint16_t v6, v9, v11, v15, v20, v21;
    uint64_t v7, v8, v12, v13, v17, v18, v22, v26, v27, v31, v32, v34, v35;
    void *v16, *v23, *v24, *v25;
    struct s_1410fc060_33 *v33;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;

    v1 = a6;
    v2 = (struct s_140003970_0 *)a5;
    sub_140003970(v2);
    sub_140003f60(v2, a3);
    v3 = (struct s_1410fc060_32 *)sub_144f3e9a0(a1->f0x9c_32, 0, 0xffffffff);
    if (v3 != NULL) {
        v4 = (uint32_t)sub_1408c6c60(v3->f0x10_64);
    } else {
        v4 = 0;
    }
    v5 = a2->f0x98_32;
    if (v5 != 0) {
        sub_1410fc400(a1, v5, (uint8_t)a4, v2, v1);
    }
    v6 = a2->f0x80_16;
    if (v6 != 0) {
        v7 = 0;
        v8 = 0;
        v9 = v6;
        do {
            v10 = *(uint32_u *)(a2->f0x78_64 + v7);
            if (v10 != 0) {
                sub_1410fc400(a1, v10, (uint8_t)a4, v2, v1);
                v9 = a2->f0x80_16;
            }
            v8 = v8 + 1;
            v7 = v7 + 16;
        } while (v8 < v9);
    }
    v11 = a2->f0xb0_16;
    if (v11 != 0) {
        v12 = (uint32_t)v11 << 4;
        *(uint64_u *)local_58 = a2->f0xa8_64;
        v13 = 0;
        for (;;) {
            v14 = *(uint32_u *)(*(uint64_u *)local_58 + v13);
            if (v14 != 0) {
                sub_1410fc400(a1, v14, (uint8_t)a4, v2, v1);
            }
            v13 = v13 + 16;
            if (v12 == v13) break;
        }
    }
    v15 = a2->f0xc0_16;
    if (v15 != 0) {
        v16 = (void *)a2->f0xb8_64;
        v17 = (uint32_t)v15 << 4;
        v18 = 0;
        for (;;) {
            v19 = *(uint32_u *)(v16 + v18);
            if (v19 != 0) {
                *(uint32_u *)local_58 = v4;
                sub_1410fc400(a1, v19, (uint8_t)a4, v2, v1);
                v4 = *(uint32_u *)local_58;
            }
            v18 = v18 + 16;
            if (v17 == v18) break;
        }
    }
    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
        v20 = a2->f0x150_16;
        *(uint32_u *)local_58 = v4;
        if (v20 != 0) {
            v21 = v20;
            v22 = 0;
            do {
                v23 = (void *)a2->f0x148_64;
                local_48 = (uint64_t)v23;
                v24 = v23 + v22 * 120;
                v25 = v24 + 8;
                if (*(uint16_u *)v25 == 0) goto continue_b39;
                local_48 = (uint64_t)v24;
                v26 = 0;
                v27 = 0;
                do {
                    sub_1410fc400(a1, *(uint32_u *)(*(uint64_u *)v24 + v26), (uint8_t)a4, v2, v1);
                    v27 = v27 + 1;
                    v26 = v26 + 24;
                } while (v27 < *(uint16_u *)v25);
                v21 = a2->f0x150_16;
            continue_b39:
                v22 = v22 + 1;
                local_50 = v22;
            } while (v22 < v21);
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0x77b14c55)   == 0) {
            v4 = *(uint32_u *)local_58;
        } else {
            v28 = a2->f0x280_32;
            if (v28 == 0) {
                v4 = *(uint32_u *)local_58;
                if ((a2->f0x3b_8 & 1) != 0) {
                    sub_1410fc400(a1, a2->f0x8_32, (uint8_t)a4 ^ 1, v2, v1);
                }
            } else {
                sub_1410fc400(a1, v28, (uint8_t)a4, v2, v1);
                v4 = *(uint32_u *)local_58;
            }
        }
    }
    v29 = a2->f0xc8_32;
    if (v29 != 0) {
        sub_1410fc400(a1, v29, (uint8_t)a4, v2, v1);
    }
    v30 = a2->f0xd8_32;
    if (v30 != 0) {
        sub_1410fc400(a1, v30, (uint8_t)a4, v2, v1);
    }
    sub_1410fc9b0(a1, a2, a4, v2, v1);
    if ((uint8_t)v4 != 0) {
        sub_140003d30(v2, 0, 0); return;
    }
    if (a2->f0x178_16 != 0) {
        v31 = 0;
        v32 = 0;
        do {
            sub_1410fc400(a1, *(uint32_u *)(a2->f0x170_64 + v31), (uint8_t)a4, v2, v1);
            v32 = v32 + 1;
            v31 = v31 + 16;
        } while (v32 < a2->f0x178_16);
    }
    v33 = (struct s_1410fc060_33 *)a2->f0x158_64;
    if (v33 != NULL) {
        if (v33->f0x10_16 != 0) {
            v34 = 0;
            v35 = 0;
            do {
                sub_1410fc400(a1, *(uint32_u *)(v33->f0x8_64 + v34), (uint8_t)a4, v2, v1);
                v35 = v35 + 1;
                v34 = v34 + 32;
            } while (v35 < v33->f0x10_16);
        }
    }
    sub_140003d30(v2, 0, 0); return;
}

void sub_1410fc400(struct s_1410fc400_0 *a1, uint32_t a2, uint64_t a3, struct s_1410fc400_3 *a4, uint8_t a5)
{
    uint16_t v1;
    struct s_1410fc400_32 *v2, *v5;
    uint8_t v3;
    uint64_t v4, v6;
    void *v7, *v13, *v18, *v21, *v28, *v33, *v36, *v43, *v48, *v51, *v58, *v63, *v66, *v73, *v78, *v81,
        *v88, *v93, *v96;
    uint32_t v8, v10, v12, v14, v16, v17, v20, v22, v23, v24, v25, v27, v29, v31, v32, v35, v37, v38,
        v39, v40, v42, v44, v46, v47, v50, v52, v53, v54, v55, v57, v59, v61, v62, v65, v67, v68, v69,
        v70, v72, v74, v76, v77, v80, v82, v83, v84, v85, v87, v89, v91, v92, v95, v97, v98, v99;
    struct s_1410fc400_33 *v9;
    struct s_1410fc400_34 *v11;
    uint128_t v15, v19, v30, v34, v45, v49, v60, v64, v75, v79, v90, v94;
    struct s_1410fc400_35 *v26;
    struct s_1410fc400_36 *v41;
    struct s_1410fc400_37 *v56;
    struct s_1410fc400_38 *v71;
    struct s_1410fc400_39 *v86;
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = *(uint16_u *)&g_14ab72ec0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab72eb8;
    v3 = a5;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = (struct s_1410fc400_32 *)(v8 < a2 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v2 + ((uint32_t)v1 << 4) || v5->f0x0_32 != a2) {
        return;
    }
    v9 = (struct s_1410fc400_33 *)v5->f0x8_64;
    if (v9 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9, 0x77b14c55, a3, v5)   == 0) {
        return;
    }
    *(uint128_t *)local_88 = 0;
    *(uint64_u *)&local_88[13] = 0;
    *(uint16_u *)&local_88[21] = 1;
    *(uint64_u *)&local_88[24] = 0;
    sub_14093e000(local_88);
    *(uint8_t *)&local_88[20] = a3;
    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
        *(uint8_t *)&local_88[22] = 1;
    }
    sub_145426b00(v9, 0, a1, local_88);
    v10 = *(uint32_u *)local_88;
    if (v10 != 0) {
        if ((uint8_t)sub_1400fd5a0(a4->f0x4_32, a4->f0x8_64, v10) == 0) {
            v11 = *(ptr_u *)&g_14ab73ae8;
            v12 = v11->f0x20_32;
            if (v12 != 0) {
                v13 = (void *)v11->f0x28_64;
                v14 = v12 - 1;
                v15 = (uint8_t)v10 & 0x7f;
                v16 = v10 >> 7;
                for (;;) {
                    v17 = v16 & v14;
                    v18 = v13 + (uint64_t)v17 * 272;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v20 != 0) {
                        v21 = v18 + 16;
                        v22 = (uint16_t)v20;
                        do {
                            v23 = ctz32(v22);
                            if (*(uint32_u *)(v21 + (v23 << 4)) != v10) goto continue_1410fc584;
                            if ((v23 | (v17 << 4)) == -1) goto break_b21;
                            sub_1400fd650(a4, v10);
                            goto break_b21;
                        continue_1410fc584:
                            v24 = (v22 - 1) & v22;
                            v22 = v24;
                        } while (v22 != 0);
                    }
                    if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                    v16 = v17 + 1;
                }
            }
        }
    }
break_b21:
    if (v3 != 0) {
        *(uint128_t *)local_68 = 0;
        *(uint64_u *)&local_68[13] = 0;
        *(uint16_u *)&local_68[21] = 1;
        *(uint64_u *)&local_68[24] = 0;
        sub_14093e000(local_68);
        *(uint8_t *)&local_68[20] = (uint8_t)a3 ^ 1;
        sub_145426b00(v9, 0, a1, local_68);
        v25 = *(uint32_u *)local_68;
        if (v25 != 0) {
            if ((uint8_t)sub_1400fd5a0(a4->f0x4_32, a4->f0x8_64, v25) == 0) {
                v26 = *(ptr_u *)&g_14ab73ae8;
                v27 = v26->f0x20_32;
                if (v27 != 0) {
                    v28 = (void *)v26->f0x28_64;
                    v29 = v27 - 1;
                    v30 = (uint8_t)v25 & 0x7f;
                    v31 = v25 >> 7;
                    for (;;) {
                        v32 = v31 & v29;
                        v33 = v28 + (uint64_t)v32 * 272;
                        v34 = *(uint128_t *)v33;
                        v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v35 != 0) {
                            v36 = v33 + 16;
                            v37 = (uint16_t)v35;
                            do {
                                v38 = ctz32(v37);
                                if (*(uint32_u *)(v36 + (v38 << 4)) != v25) goto continue_1410fc684;
                                if ((v38 | (v32 << 4)) == -1) goto break_b34;
                                sub_1400fd650(a4, v25);
                                goto break_b34;
                            continue_1410fc684:
                                v39 = (v37 - 1) & v37;
                                v37 = v39;
                            } while (v37 != 0);
                        }
                        if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
                        v31 = v32 + 1;
                    }
                }
            }
        }
    }
break_b34:
    v40 = *(uint32_u *)&local_88[4];
    if (v40 != 0) {
        if ((uint8_t)sub_1400fd5a0(a4->f0x4_32, a4->f0x8_64, v40) == 0) {
            v41 = *(ptr_u *)&g_14ab73ae8;
            v42 = v41->f0x20_32;
            if (v42 != 0) {
                v43 = (void *)v41->f0x28_64;
                v44 = v42 - 1;
                v45 = (uint8_t)v40 & 0x7f;
                v46 = v40 >> 7;
                for (;;) {
                    v47 = v46 & v44;
                    v48 = v43 + (uint64_t)v47 * 272;
                    v49 = *(uint128_t *)v48;
                    v50 = movemask8x16(v_eq8x16(v49, v_shuffle8x16(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v50 != 0) {
                        v51 = v48 + 16;
                        v52 = (uint16_t)v50;
                        do {
                            v53 = ctz32(v52);
                            if (*(uint32_u *)(v51 + (v53 << 4)) != v40) goto continue_1410fc73d;
                            if ((v53 | (v47 << 4)) == -1) goto break_b46;
                            sub_1400fd650(a4, v40);
                            goto break_b46;
                        continue_1410fc73d:
                            v54 = (v52 - 1) & v52;
                            v52 = v54;
                        } while (v52 != 0);
                    }
                    if (movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0)) != 0) break;
                    v46 = v47 + 1;
                }
            }
        }
    }
break_b46:
    v55 = *(uint32_u *)&local_88[8];
    if (v55 != 0) {
        if ((uint8_t)sub_1400fd5a0(a4->f0x4_32, a4->f0x8_64, v55) == 0) {
            v56 = *(ptr_u *)&g_14ab73ae8;
            v57 = v56->f0x20_32;
            if (v57 != 0) {
                v58 = (void *)v56->f0x28_64;
                v59 = v57 - 1;
                v60 = (uint8_t)v55 & 0x7f;
                v61 = v55 >> 7;
                for (;;) {
                    v62 = v61 & v59;
                    v63 = v58 + (uint64_t)v62 * 272;
                    v64 = *(uint128_t *)v63;
                    v65 = movemask8x16(v_eq8x16(v64, v_shuffle8x16(v60, v60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v65 != 0) {
                        v66 = v63 + 16;
                        v67 = (uint16_t)v65;
                        do {
                            v68 = ctz32(v67);
                            if (*(uint32_u *)(v66 + (v68 << 4)) != v55) goto continue_1410fc7f6;
                            if ((v68 | (v62 << 4)) == -1) goto break_b58;
                            sub_1400fd650(a4, v55);
                            goto break_b58;
                        continue_1410fc7f6:
                            v69 = (v67 - 1) & v67;
                            v67 = v69;
                        } while (v67 != 0);
                    }
                    if (movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0)) != 0) break;
                    v61 = v62 + 1;
                }
            }
        }
    }
break_b58:
    v70 = *(uint32_u *)&local_88[12];
    if (v70 != 0) {
        if ((uint8_t)sub_1400fd5a0(a4->f0x4_32, a4->f0x8_64, v70) == 0) {
            v71 = *(ptr_u *)&g_14ab73ae8;
            v72 = v71->f0x20_32;
            if (v72 != 0) {
                v73 = (void *)v71->f0x28_64;
                v74 = v72 - 1;
                v75 = (uint8_t)v70 & 0x7f;
                v76 = v70 >> 7;
                for (;;) {
                    v77 = v76 & v74;
                    v78 = v73 + (uint64_t)v77 * 272;
                    v79 = *(uint128_t *)v78;
                    v80 = movemask8x16(v_eq8x16(v79, v_shuffle8x16(v75, v75, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v80 != 0) {
                        v81 = v78 + 16;
                        v82 = (uint16_t)v80;
                        do {
                            v83 = ctz32(v82);
                            if (*(uint32_u *)(v81 + (v83 << 4)) != v70) goto continue_1410fc8af;
                            if ((v83 | (v77 << 4)) == -1) goto break_b70;
                            sub_1400fd650(a4, v70);
                            goto break_b70;
                        continue_1410fc8af:
                            v84 = (v82 - 1) & v82;
                            v82 = v84;
                        } while (v82 != 0);
                    }
                    if (movemask8x16(v_select8x16(v79, v_neg8x16(v79), v79) & v_ne8x16(v79, 0)) != 0) break;
                    v76 = v77 + 1;
                }
            }
        }
    }
break_b70:
    v85 = *(uint32_u *)&local_88[16];
    if (v85 == 0) {
        return;
    }
    if ((uint8_t)sub_1400fd5a0(a4->f0x4_32, a4->f0x8_64, v85) != 0) {
        return;
    }
    v86 = *(ptr_u *)&g_14ab73ae8;
    v87 = v86->f0x20_32;
    if (v87 == 0) {
        return;
    }
    v88 = (void *)v86->f0x28_64;
    v89 = v87 - 1;
    v90 = (uint8_t)v85 & 0x7f;
    v91 = v85 >> 7;
    for (;;) {
        v92 = v91 & v89;
        v93 = v88 + (uint64_t)v92 * 272;
        v94 = *(uint128_t *)v93;
        v95 = movemask8x16(v_eq8x16(v94, v_shuffle8x16(v90, v90, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v95 != 0) {
            v96 = v93 + 16;
            v97 = (uint16_t)v95;
            do {
                v98 = ctz32(v97);
                if (*(uint32_u *)(v96 + (v98 << 4)) != v85) goto continue_1410fc968;
                if ((v98 | (v92 << 4)) == -1) {
                    return;
                }
                sub_1400fd650(a4, v85);
                return;
            continue_1410fc968:
                v99 = (v97 - 1) & v97;
                v97 = v99;
            } while (v97 != 0);
        }
        if (movemask8x16(v_select8x16(v94, v_neg8x16(v94), v94) & v_ne8x16(v94, 0)) != 0) break;
        v91 = v92 + 1;
    }
    return;
}

void sub_1410fc9b0(struct s_1410fc400_0 *a1, struct s_1410fc9b0_1 *a2, uint8_t a3, struct s_1410fc400_3 *a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v3, v4;
    uint16_t v5;
    void *v6;
    uint64_t v7, v8;

    v1 = a5;
    v2 = a2->f0xe8_32;
    if (v2 != 0) {
        sub_1410fc400(a1, v2, a3, a4, v1);
    }
    v3 = a2->f0xf8_32;
    if (v3 != 0) {
        sub_1410fc400(a1, v3, a3, a4, v1);
    }
    v4 = a2->f0x108_32;
    if (v4 != 0) {
        sub_1410fc400(a1, v4, a3, a4, v1);
    }
    v5 = a2->f0x168_16;
    if (v5 != 0) {
        v6 = (void *)a2->f0x160_64;
        v7 = (uint32_t)v5 << 4;
        v8 = 0;
        for (;;) {
            sub_1410fc400(a1, *(uint32_u *)(v6 + v8), a3, a4, v1);
            v8 = v8 + 16;
            if (v7 == v8) break;
        }
    }
    return;
}
