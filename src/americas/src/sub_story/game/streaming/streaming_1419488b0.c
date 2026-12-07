#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1419488b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/control/control_140bbed00.h"
#include "americas/src/sub_story/game/peds/peds_140f57fb0.h"
#include "americas/src/sub_story/game/peds/peds_141435ae0.h"
#include "americas/src/sub_story/game/network/network_141478650.h"
#include "americas/src/sub_story/game/renderer/renderer_1420364a0.h"
#include "americas/src/sub_story/game/animation/animation_1435e8f80.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/audio/audio_14545bd70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1419488b0(struct s_1419488b0_0 *a1)
{
    uint64_t r11;
    struct s_1419488b0_33 *v1;
    struct s_1419488b0_34 *v2;
    bool v3, v134;
    uint16_t v4, v8, v28, v31, v49, v52, v65, v68, v69, v75, v77, v79, v80, v81, v86, v88, v90, v91, v92,
        v93, v95, v96, v101, v104, v105, v106, v111, v132, v136, v139, v141;
    uint8_t v5, v71, v72, v73, v74, v83, v84, v85, v98, v99, v100, v108, v109, v110;
    struct s_1419488b0_60 *v6;
    uint64_t v7;
    uint32_t v9, v11, v12, v14, v15, v16, v17, v18, v21, v22, v25, v26, v27, v29, v30, v32, v33, v35,
        v36, v37, v38, v39, v42, v43, v46, v47, v48, v50, v51, v58, v64, v70, v76, v78, v82, v87, v89,
        v97, v102, v103, v107, v112, v113, v114, v115, v116, v117, v125, v128;
    struct s_1419488b0_35 *v10;
    void *v13, *v19, *v23, *v34, *v40, *v44, *v122, *v123, *v124, *v127, *v130, *v131, *v138, *v140;
    uint128_t v20, v24, v41, v45;
    struct s_1419488b0_40 *v53;
    struct s_1419488b0_41 *v54;
    struct s_1419488b0_37 *v55;
    struct s_1419488b0_38 *v56;
    struct s_1419488b0_39 *v57, *v63;
    struct s_1419488b0_44 *v59;
    struct s_1419488b0_45 *v60;
    struct s_1419488b0_42 *v61;
    struct s_1419488b0_43 *v62;
    struct s_1419488b0_46 *v66;
    struct s_1419488b0_47 *v67;
    struct s_1419488b0_50 *v94;
    struct s_1419488b0_53 *v118;
    struct s_1419488b0_54 *v119;
    struct s_1419488b0_55 *v120;
    struct s_1419488b0_56 *v121;
    struct s_1419488b0_59 *v126, *v129, *v133, *v135, *v137;
    uint16_t local_dc;
    uint8_t local_d9;
    uint32_t local_d8;
    uint16_t local_d4;
    uint16_t local_d2;
    uint16_t local_d0;
    uint16_t local_ce;
    uint16_t local_cc;
    uint8_t local_c9[1];
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[24];
    uint8_t local_98[24];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(ptr_u *)&g_14a9e88c0;
    *(ptr_u *)local_98 = &local_70;
    *(ptr_u *)&local_98[8] = &local_78;
    local_70 = (uint64_t)local_c9;
    local_78 = (uint64_t)local_c9;
    local_80 = (uint64_t)a1;
    *(ptr_u *)&local_98[16] = &local_80;
    v2 = (struct s_1419488b0_34 *)v1->f0xb4f0_64;
    v3 = a1->f0x24_16 != 0xffff;
    if (v3) {
        v4 = a1->f0x24_16;
        if (v4 > 4799) {
            v5 = 0;
        } else {
            v6 = *(ptr_u *)((void *)v1 + ((uint64_t)v4 << 3) + 3120);
            if (v6 == NULL) {
                v5 = 0;
            } else {
                v5 = (v6->f0x48_16 | v6->f0x8_16) != 0;
            }
        }
    } else {
        local_58 = *(uint128_t *)((void *)a1 + 16);
        v5 = (uint8_t)sub_14545bd70(v1, &local_58, 100.0f);
    }
    if (a1->f0x20_16 == 0xffff) {
        local_68 = *(uint128_t *)a1;
        v7 = sub_14545bd70(v1, &local_68, 100.0f);
        v8 = 0xffff;
    } else {
        v9 = a1->f0x20_32;
        if ((uint16_t)v9 > 4799) {
            return 0;
        }
        v10 = *(ptr_u *)((void *)v1 + ((uint64_t)(uint16_t)v9 << 3) + 3120);
        if (v10 == NULL) {
            return 0;
        }
        v7 = ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)((v10->f0x48_16 | v10->f0x8_16) != 0);
        v8 = v9;
    }
    if ((v5 & (uint8_t)v7) != 1) {
        return 0;
    }
    if (!v3) {
        if ((uint8_t)sub_141949720(local_98, a1, 1) == 0) {
            return 0;
        }
        v8 = a1->f0x20_16;
        r11 = __clobbered_r11;
    }
    if (v8 == 0xffff) {
        if ((uint8_t)sub_141949720(local_98, a1, 0) == 0) {
            return 0;
        }
        r11 = __clobbered_r11;
    }
    v11 = a1->f0x24_32;
    v12 = v11 >> 16;
    v13 = *(ptr_u *)*(uint64_u *)((void *)v1 + ((uint64_t)(uint16_t)v11 << 3) + 3120);
    *(uint64_u *)local_b0 = 0;
    local_b8 = 0;
    if ((*(uint8_t *)(v13 + (uint64_t)v12 * 52 + 13) & 1) != 0) {
        v14 = v1->f0xb500_32;
        if (v14 != 0) {
            v15 = v14 - 1;
            v16 = (v12 ^ v11) * 0x85ebca6b;
            v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
            v18 = (v17 >> 16) ^ v17;
            v19 = (void *)v1->f0xb510_64;
            v20 = (uint8_t)v18 & 0x7f;
            v21 = v18 >> 7;
            for (;;) {
                v22 = v21 & v15;
                v23 = v19 + (uint64_t)v22 * 144;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v25 != 0) {
                    r11 = (uint16_t)v25;
                    for (;;) {
                        v26 = ctz32((uint32_t)r11);
                        if (*(uint32_u *)(v23 + ((uint64_t)v26 << 3) + 16) != v11) goto continue_141949333;
                        v27 = (v22 << 4) | v26;
                        if (v27 == -1) goto break_b15;
                        v28 = *(uint16_u *)(v19 + (uint64_t)(v27 >> 4) * 144 + ((uint64_t)(v26 & 0xf) << 3) + 20);
                        a1->f0x24_16 = 0;
                        a1->f0x26_16 = v28;
                        goto break_b15;
                    continue_141949333:
                        v29 = ((uint32_t)r11 - 1) & (uint32_t)r11;
                        if (v29 != 0) {
                            r11 = v29;
                        } else {
                            r11 = v29;
                            break;
                        }
                    }
                }
                if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
                v21 = v22 + 1;
            }
        }
    } else {
        if ((uint8_t)sub_141949440(v11, 1, local_b0, &local_b8, &local_cc, &local_ce) == 0) {
            return 0;
        }
        v30 = *(uint32_u *)(v2->f0x0_64 + 4);
        a1->f0x24_16 = 0;
        v31 = v30 - 2;
        r11 = __clobbered_r11;
        a1->f0x26_16 = v31;
    }
break_b15:
    v32 = a1->f0x20_32;
    v33 = v32 >> 16;
    v34 = *(ptr_u *)*(uint64_u *)((void *)v1 + ((uint64_t)(uint16_t)v32 << 3) + 3120);
    local_c0 = 0;
    local_c8 = 0;
    if ((*(uint8_t *)(v34 + (uint64_t)v33 * 52 + 13) & 1) != 0) {
        v35 = v1->f0xb500_32;
        if (v35 != 0) {
            v36 = v35 - 1;
            v37 = (v33 ^ v32) * 0x85ebca6b;
            v38 = ((v37 >> 13) ^ v37) * 0xc2b2ae35;
            v39 = (v38 >> 16) ^ v38;
            v40 = (void *)v1->f0xb510_64;
            v41 = (uint8_t)v39 & 0x7f;
            v42 = v39 >> 7;
            for (;;) {
                v43 = v42 & v36;
                v44 = v40 + (uint64_t)v43 * 144;
                v45 = *(uint128_t *)v44;
                v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v46 != 0) {
                    r11 = (uint16_t)v46;
                    for (;;) {
                        v47 = ctz32((uint32_t)r11);
                        if (*(uint32_u *)(v44 + ((uint64_t)v47 << 3) + 16) != v32) goto continue_141949357;
                        v48 = (v43 << 4) | v47;
                        if (v48 == -1) goto break_b19;
                        v49 = *(uint16_u *)(v40 + (uint64_t)(v48 >> 4) * 144 + ((uint64_t)(v47 & 0xf) << 3) + 20);
                        a1->f0x20_16 = 0;
                        a1->f0x22_16 = v49;
                        goto break_b19;
                    continue_141949357:
                        v50 = ((uint32_t)r11 - 1) & (uint32_t)r11;
                        if (v50 != 0) {
                            r11 = v50;
                        } else {
                            r11 = v50;
                            break;
                        }
                    }
                }
                if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) break;
                v42 = v43 + 1;
            }
        }
    } else {
        if ((uint8_t)sub_141949440(v32, 0, &local_c0, &local_c8, &local_d0, &local_d2) == 0) {
            return 0;
        }
        v51 = *(uint32_u *)(v2->f0x0_64 + 4);
        a1->f0x20_16 = 0;
        v52 = v51 - 1;
        r11 = __clobbered_r11;
        a1->f0x22_16 = v52;
    }
break_b19:
    if (*(uint16_u *)&g_148d7ab98 == 0xffff) {
        v53 = NULL;
        v54 = NULL;
    } else if (*(uint16_u *)&g_148d7ab9c == 0xffff) {
        v53 = NULL;
        v54 = NULL;
    } else {
        v55 = *(ptr_u *)local_b0;
        if (v55 == NULL) {
            v53 = NULL;
            v54 = NULL;
        } else {
            v56 = (struct s_1419488b0_38 *)local_b8;
            if (v56 == NULL) {
                v53 = NULL;
                v54 = NULL;
            } else {
                v57 = (struct s_1419488b0_39 *)v2->f0x8_64;
                v58 = v57->f0x4_32;
                v53 = (struct s_1419488b0_40 *)(v57->f0x8_64 + (uint64_t)(v58 - 2) * 20);
                v53->f0x6_8 = v55->f0x6_8;
                v53->f0x7_8 = v55->f0x7_8;
                v53->f0x8_8 = v55->f0x8_8;
                v53->f0xc_32 = v55->f0xc_32;
                v53->f0x4_16 = v55->f0x4_16;
                v53->f0x0_32 = v55->f0x0_32;
                v53->f0xa_16 = v55->f0xa_16;
                v53->f0x10_16 = v55->f0x10_16;
                v53->f0x4_16 = local_cc;
                v53->f0x0_32 = a1->f0x24_32;
                v54 = (struct s_1419488b0_41 *)(*(uint64_u *)(v2->f0x8_64 + 8) + (uint64_t)(v58 - 1) * 20);
                v54->f0x6_8 = v56->f0x6_8;
                v54->f0x7_8 = v56->f0x7_8;
                v54->f0x8_8 = v56->f0x8_8;
                v54->f0xc_32 = v56->f0xc_32;
                v54->f0x4_16 = v56->f0x4_16;
                v54->f0x0_32 = v56->f0x0_32;
                v54->f0xa_16 = v56->f0xa_16;
                v54->f0x10_16 = v56->f0x10_16;
                v54->f0x4_16 = local_ce;
                v54->f0x0_32 = a1->f0x24_32;
            }
        }
    }
    if (*(uint16_u *)&g_148d7aba0 == 0xffff) {
        v59 = NULL;
        v60 = NULL;
    } else if (*(uint16_u *)&g_148d7aba4 == 0xffff) {
        v59 = NULL;
        v60 = NULL;
    } else {
        v61 = (struct s_1419488b0_42 *)local_c0;
        if (v61 == NULL) {
            v59 = NULL;
            v60 = NULL;
        } else {
            v62 = (struct s_1419488b0_43 *)local_c8;
            if (v62 == NULL) {
                v59 = NULL;
                v60 = NULL;
            } else {
                v63 = (struct s_1419488b0_39 *)v2->f0x8_64;
                v64 = v63->f0x4_32;
                v59 = (struct s_1419488b0_44 *)(v63->f0x8_64 + (uint64_t)(v64 - 4) * 20);
                v59->f0x6_8 = v61->f0x6_8;
                v59->f0x7_8 = v61->f0x7_8;
                v59->f0x8_8 = v61->f0x8_8;
                v59->f0xc_32 = v61->f0xc_32;
                v59->f0x4_16 = v61->f0x4_16;
                v59->f0x0_32 = v61->f0x0_32;
                v59->f0xa_16 = v61->f0xa_16;
                v59->f0x10_16 = v61->f0x10_16;
                v59->f0x4_16 = local_d0;
                v59->f0x0_32 = a1->f0x20_32;
                v60 = (struct s_1419488b0_45 *)(*(uint64_u *)(v2->f0x8_64 + 8) + (uint64_t)(v64 - 3) * 20);
                v60->f0x6_8 = v62->f0x6_8;
                v60->f0x7_8 = v62->f0x7_8;
                v60->f0x8_8 = v62->f0x8_8;
                v60->f0xc_32 = v62->f0xc_32;
                v60->f0x4_16 = v62->f0x4_16;
                v60->f0x0_32 = v62->f0x0_32;
                v60->f0xa_16 = v62->f0xa_16;
                v60->f0x10_16 = v62->f0x10_16;
                v60->f0x4_16 = local_d2;
                v60->f0x0_32 = a1->f0x20_32;
            }
        }
    }
    v65 = *(uint16_u *)&g_148d7ab98;
    *(ptr_u *)&local_b0[8] = v2;
    *(ptr_u *)&local_b0[16] = a1;
    if (v65 != 0xffff && *(uint16_u *)&g_148d7ab9c != 0xffff) {
        v66 = *(ptr_u *)local_b0;
        if (v66 != NULL) {
            v67 = (struct s_1419488b0_47 *)local_b8;
            if (v67 != NULL) {
                v68 = v53->f0x4_16;
                v69 = v53->f0xa_16;
                v70 = v53->f0x0_32;
                v71 = v53->f0x6_8;
                v72 = v53->f0x7_8;
                v73 = v53->f0x8_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    local_d8 = v70;
                    local_dc = v68;
                    local_d4 = v69;
                    local_d9 = v73;
                    sub_1455db994();
                    v74 = local_d9;
                    v75 = local_dc;
                    v76 = local_d8;
                    v77 = local_d4;
                } else {
                    v74 = v73;
                    v75 = v68;
                    v76 = v70;
                    v77 = v69;
                }
                v78 = v53->f0xc_32;
                v79 = v53->f0x10_16;
                v53->f0x6_8 = v66->f0x6_8;
                v53->f0x7_8 = v66->f0x7_8;
                v53->f0x8_8 = v66->f0x8_8;
                v53->f0xc_32 = v66->f0xc_32;
                v53->f0x4_16 = v66->f0x4_16;
                v53->f0x0_32 = v66->f0x0_32;
                v53->f0xa_16 = v66->f0xa_16;
                v53->f0x10_16 = v66->f0x10_16;
                v66->f0x6_8 = v71;
                v66->f0x7_8 = v72;
                v66->f0x8_8 = v74;
                v66->f0xc_32 = v78;
                v66->f0x4_16 = v75;
                v66->f0x0_32 = v76;
                v66->f0xa_16 = v77;
                v66->f0x10_16 = v79;
                v80 = v54->f0x4_16;
                v81 = v54->f0xa_16;
                v82 = v54->f0x0_32;
                v83 = v54->f0x6_8;
                v84 = v54->f0x7_8;
                v85 = v54->f0x8_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    local_d8 = v82;
                    local_dc = v80;
                    sub_1455db994();
                    v86 = local_dc;
                    v87 = local_d8;
                } else {
                    v86 = v80;
                    v87 = v82;
                }
                v88 = v54->f0x10_16;
                v89 = v54->f0xc_32;
                v54->f0x6_8 = v67->f0x6_8;
                v54->f0x7_8 = v67->f0x7_8;
                v54->f0x8_8 = v67->f0x8_8;
                v54->f0xc_32 = v67->f0xc_32;
                v54->f0x4_16 = v67->f0x4_16;
                v54->f0x0_32 = v67->f0x0_32;
                v54->f0xa_16 = v67->f0xa_16;
                v54->f0x10_16 = v67->f0x10_16;
                v67->f0x6_8 = v83;
                v67->f0x7_8 = v84;
                v67->f0x8_8 = v85;
                v67->f0xc_32 = v89;
                v67->f0x4_16 = v86;
                v67->f0x0_32 = v87;
                v67->f0xa_16 = v81;
                v67->f0x10_16 = v88;
            }
        }
    }
    v90 = *(uint16_u *)&g_148d7aba0;
    v91 = *(uint16_u *)&g_148d7aba4;
    if (((v91 == 0xffff) | (v90 == 0xffff)) != 0) {
        v92 = v90;
        v93 = v91;
    } else {
        v94 = (struct s_1419488b0_50 *)local_c0;
        if (v94 == NULL) {
            v92 = v90;
            v93 = v91;
        } else {
            v54 = (struct s_1419488b0_41 *)local_c8;
            if (v54 == NULL) {
                v92 = v90;
                v93 = v91;
            } else {
                v95 = v59->f0x4_16;
                v96 = v59->f0xa_16;
                v97 = v59->f0x0_32;
                v98 = v59->f0x6_8;
                v99 = v59->f0x7_8;
                v100 = v59->f0x8_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    local_d8 = v97;
                    local_dc = v95;
                    sub_1455db994();
                    v101 = local_dc;
                    v102 = local_d8;
                } else {
                    v101 = v95;
                    v102 = v97;
                }
                v103 = v59->f0xc_32;
                v104 = v59->f0x10_16;
                v59->f0x6_8 = v94->f0x6_8;
                v59->f0x7_8 = v94->f0x7_8;
                v59->f0x8_8 = v94->f0x8_8;
                v59->f0xc_32 = v94->f0xc_32;
                v59->f0x4_16 = v94->f0x4_16;
                v59->f0x0_32 = v94->f0x0_32;
                v59->f0xa_16 = v94->f0xa_16;
                v59->f0x10_16 = v94->f0x10_16;
                v94->f0x6_8 = v98;
                v94->f0x7_8 = v99;
                v94->f0x8_8 = v100;
                v94->f0xc_32 = v103;
                v94->f0x4_16 = v101;
                v94->f0x0_32 = v102;
                v94->f0xa_16 = v96;
                v94->f0x10_16 = v104;
                v105 = v60->f0x4_16;
                v106 = v60->f0xa_16;
                v107 = v60->f0x0_32;
                v108 = v60->f0x6_8;
                v109 = v60->f0x7_8;
                v110 = v60->f0x8_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v111 = v60->f0x10_16;
                v112 = v60->f0xc_32;
                v60->f0x6_8 = v54->f0x6_8;
                v60->f0x7_8 = v54->f0x7_8;
                v60->f0x8_8 = v54->f0x8_8;
                v60->f0xc_32 = v54->f0xc_32;
                v60->f0x4_16 = v54->f0x4_16;
                v60->f0x0_32 = v54->f0x0_32;
                v60->f0xa_16 = v54->f0xa_16;
                v60->f0x10_16 = v54->f0x10_16;
                v54->f0x6_8 = v108;
                v54->f0x7_8 = v109;
                v54->f0x8_8 = v110;
                v54->f0xc_32 = v112;
                v54->f0x4_16 = v105;
                v54->f0x0_32 = v107;
                v54->f0xa_16 = v106;
                v54->f0x10_16 = v111;
                v92 = *(uint16_u *)&g_148d7aba0;
                v93 = *(uint16_u *)&g_148d7aba4;
            }
        }
    }
    v113 = ((uint64_t)v54 & 0xffffffffffffff00) | 1;
    if (v92 == 0xffff || v93 == 0xffff) {
        return v113;
    }
    v114 = *(uint32_u *)&g_148d7aba0;
    v115 = *(uint32_u *)&g_148d7aba4;
    v116 = *(uint32_u *)&g_148d7ab98;
    v117 = *(uint32_u *)&g_148d7ab9c;
    if (((v115 ^ v117) | (v114 ^ v116)) != 0 && ((v114 ^ v117) | (v115 ^ v116)) != 0) {
        return v113;
    }
    v118 = (struct s_1419488b0_53 *)local_c0;
    if (v118 == NULL) {
        return v113;
    }
    v119 = (struct s_1419488b0_54 *)local_c8;
    v120 = *(ptr_u *)&local_b0[16];
    if (v119 == NULL) {
        return v113;
    }
    v121 = *(ptr_u *)&local_b0[8];
    v122 = *(ptr_u *)(v121->f0x0_64 + 8);
    v123 = *(ptr_u *)(v121->f0x8_64 + 8);
    v124 = v122 + (uint64_t)v120->f0x22_16 * 60;
    v125 = *(uint32_u *)(v124 + 56);
    v126 = v123 + (uint64_t)(v125 + 1) * 20;
    v127 = v122 + (uint64_t)v120->f0x26_16 * 60;
    v128 = *(uint32_u *)(v127 + 56);
    v129 = v123 + (uint64_t)v128 * 20;
    v130 = v123 + (uint64_t)v125 * 20;
    v131 = v130 + 4;
    v132 = *(uint16_u *)v131;
    v133 = v123 + (uint64_t)(v128 + 1) * 20;
    v134 = ((v114 ^ v117) | (v115 ^ v116)) == 0;
    v135 = v134 ? v133 : v129;
    v136 = v135->f0x4_16;
    v137 = v134 ? v129 : v133;
    if (v132 >= v136) {
        if (v132 <= v136) {
            return v113;
        }
        v138 = v127 + 20;
        *(uint32_u *)v130 = *(uint32_u *)v138;
        v139 = v132 - v136;
        *(uint16_u *)v131 = v139;
        v140 = v124 + 20;
        v137->f0x0_32 = *(uint32_u *)v140;
        v137->f0x4_16 = v139;
        v131 = (void *)v135 + 4;
        v137 = v126;
    } else {
        v140 = v127 + 20;
        v126->f0x0_32 = *(uint32_u *)v140;
        v141 = v136 - v132;
        v126->f0x4_16 = v141;
        v138 = v124 + 20;
        v135->f0x0_32 = *(uint32_u *)v138;
        v135->f0x4_16 = v141;
    }
    v118->f0x0_32 = *(uint32_u *)v138;
    v118->f0x4_16 = *(uint16_u *)v131;
    v119->f0x0_32 = *(uint32_u *)v140;
    v119->f0x4_16 = v137->f0x4_16;
    return v113;
}

int32_t sub_141949440(uint32_t a1, uint8_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v3, *v8, *v9, *v14, *v15, *v23, *v28, *v30, *v33;
    uint64_t v2, v11, v17, v22, v25, v29, v32, v34;
    struct s_141949440_32 *v4;
    struct s_141949440_33 *v5;
    struct s_141949440_34 *v6;
    uint8_t v7, v13, v20;
    uint32_t v10, v16, v19, v24;
    struct s_141949440_37 *v12, *v31;
    struct s_141949440_38 *v18, *v27;
    struct s_141949440_35 *v21;
    uint128_t v26;
    uint8_t local_51;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = a6;
    v3 = (void *)a5;
    local_51 = a2;
    v4 = *(ptr_u *)(v1 + 0xb4f0);
    local_48 = 0;
    local_50 = 0;
    sub_1420364a0(a1, &local_48, &local_50, v3, v2);
    v5 = (struct s_141949440_33 *)local_48;
    v6 = (struct s_141949440_34 *)local_50;
    if (((v6 != NULL) & (v5 != NULL)) != 1) {
        return 0;
    }
    v7 = v5->f0x2c_8;
    if (v7 != 0) {
        v8 = *(ptr_u *)(v4->f0x8_64 + 8);
        v9 = *(ptr_u *)(v4->f0x0_64 + 8);
        v10 = v5->f0x38_32;
        v11 = v7;
        do {
            v12 = v8 + (uint64_t)v10 * 20;
            if ((uint64_t)*(uint16_u *)((void *)v12 + 2) * 60 + (uint64_t)v9 == (uint64_t)v6) {
                *(ptr_u *)a3 = v12;
                break;
            }
            v10 = v10 + 1;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    v13 = v6->f0x2c_8;
    if (v13 != 0) {
        v14 = *(ptr_u *)(v4->f0x8_64 + 8);
        v15 = *(ptr_u *)(v4->f0x0_64 + 8);
        v16 = v6->f0x38_32;
        v17 = v13;
        do {
            v18 = v14 + (uint64_t)v16 * 20;
            if ((uint64_t)*(uint16_u *)((void *)v18 + 2) * 60 + (uint64_t)v15 == (uint64_t)v5) {
                *(ptr_u *)a4 = v18;
                break;
            }
            v16 = v16 + 1;
            v17 = v17 - 1;
        } while (v17 != 0);
    }
    if (*(uint64_u *)a4 == 0 || *(uint64_u *)a3 == 0) {
        v19 = 0;
    } else {
        v20 = local_51;
        v21 = (struct s_141949440_35 *)v4->f0x0_64;
        v22 = v21->f0x8_64 + (uint64_t)(~(uint32_t)v20 + v21->f0x4_32) * 60;
        v23 = (void *)(v22 + 20);
        v24 = *(uint32_u *)v23;
        *(uint32_u *)(v22 + 52) = a1;
        v25 = *(uint64_u *)*(uint64_u *)(v1 + ((uint64_t)(uint16_t)a1 << 3) + 3120) + (uint64_t)(a1 >> 16) * 52;
        *(uint64_u *)v22 = *(uint64_u *)v25;
        *(uint32_u *)(v22 + 8) = *(uint32_u *)(v25 + 8);
        *(uint64_u *)(v22 + 12) = *(uint64_u *)(v25 + 12);
        v26 = *(uint128_u *)(v25 + 20);
        *(uint128_u *)(v22 + 32) = *(uint128_u *)(v25 + 32);
        *(uint128_u *)v23 = v26;
        *(uint32_u *)(v22 + 48) = *(uint32_u *)(v25 + 48);
        *(uint8_t *)(v22 + 44) = 2;
        *(uint32_u *)v23 = v24;
        v27 = *(ptr_u *)a4;
        v28 = (void *)(v22 + 56);
        v29 = *(uint64_u *)(v4->f0x8_64 + 8) + (uint64_t)*(uint32_u *)v28 * 20;
        *(uint8_t *)(v29 + 6) = v27->f0x6_8;
        *(uint8_t *)(v29 + 7) = v27->f0x7_8;
        *(uint8_t *)(v29 + 8) = v27->f0x8_8;
        *(uint32_u *)(v29 + 12) = v27->f0xc_32;
        v30 = (void *)(v29 + 4);
        *(uint16_u *)v30 = v27->f0x4_16;
        *(uint32_u *)v29 = v27->f0x0_32;
        *(uint16_u *)(v29 + 10) = v27->f0xa_16;
        *(uint16_u *)(v29 + 16) = v27->f0x10_16;
        *(uint16_u *)v30 = *(uint16_u *)a5;
        *(uint32_u *)v29 = v5->f0x14_32;
        v31 = *(ptr_u *)a3;
        v32 = *(uint64_u *)(v4->f0x8_64 + 8) + (uint64_t)(*(uint32_u *)v28 + 1) * 20;
        *(uint8_t *)(v32 + 6) = v31->f0x6_8;
        *(uint8_t *)(v32 + 7) = v31->f0x7_8;
        *(uint8_t *)(v32 + 8) = v31->f0x8_8;
        *(uint32_u *)(v32 + 12) = v31->f0xc_32;
        v33 = (void *)(v32 + 4);
        *(uint16_u *)v33 = v31->f0x4_16;
        *(uint32_u *)v32 = v31->f0x0_32;
        *(uint16_u *)(v32 + 10) = v31->f0xa_16;
        *(uint16_u *)(v32 + 16) = v31->f0x10_16;
        *(uint16_u *)v33 = *(uint16_u *)a6;
        *(uint32_u *)v32 = v6->f0x14_32;
        v34 = (uint64_t)(v20 ^ 1) << 3;
        *(uint32_u *)(g_148d7ab98 + v34) = v5->f0x14_32;
        *(uint32_u *)(g_148d7ab9c + v34) = v6->f0x14_32;
        v19 = 1;
    }
    return v19;
}

int32_t sub_141949720(struct s_141949720_0 *a1, struct s_141949720_1 *a2, uint8_t a3)
{
    void *v1, *v10, *v12;
    bool v2;
    uint32_t v3, v4, v6, v7, v9, v11;
    uint64_t v5, v8;
    uint8_t local_138[104];
    uint8_t local_c8[116];
    uint128_t local_48;
    uint128_t local_38;

    sub_14014cfe0(local_138);
    v1 = (void *)a2 + ((uint32_t)a3 << 4);
    *(uint128_t *)local_138 = *(uint128_t *)v1;
    *(uint32_u *)&local_138[16] = 0x42c80000;
    *(uint32_u *)&local_138[100] = 0x40200000;
    *(uint32_u *)&local_138[28] = ((a2->f0x4c_32 & 0x48) | (*(uint32_u *)&local_138[28] & 0xffffffb7)) ^ 0x48;
    if (a2->f0x8a_8 == 1) {
        *(uint8_t *)&local_138[48] = *(uint8_t *)&local_138[48] | 1;
    }
    if (a2->f0x90_8 == 1) {
        *(uint8_t *)&local_138[50] = *(uint8_t *)&local_138[50] | 1;
    }
    v2 = a3 == 0;
    if (v2) {
        v3 = a2->f0x5c_32;
    } else if (a2->f0x8c_8 != 0) {
        v3 = 0x3fff;
    } else {
        v3 = a2->f0x5c_32;
    }
    *(uint32_u *)&local_138[52] = v3;
    if (a2->f0x8d_8 == 1) {
        v4 = v3 & 0xffffefff;
        *(uint32_u *)&local_138[52] = v4;
        v3 = v4;
    }
    if (a2->f0x8e_8 == 1) {
        *(uint32_u *)&local_138[52] = v3 & 0xfffff7ff;
    }
    if (a2->f0x8f_8 == 1) {
        *(uint8_t *)&local_138[32] = *(uint8_t *)&local_138[32] | 0xc0;
    }
    v5 = sub_14014cec0(local_138);
    if ((uint8_t)v5 == 0) {
        sub_140bbed00(local_c8);
        *(uint128_t *)local_c8 = *(uint128_t *)v1;
        *(uint32_u *)&local_c8[16] = 0x42c80000;
        *(uint32_u *)&local_c8[64] = ((a2->f0x4c_32 & 0x48) | (*(uint32_u *)&local_c8[64] & 0xffffffb7)) ^ 0x48;
        if (a2->f0x8a_8 == 1) {
            *(uint8_t *)&local_c8[84] = *(uint8_t *)&local_c8[84] | 1;
        }
        if (a2->f0x90_8 == 1) {
            *(uint8_t *)&local_c8[86] = *(uint8_t *)&local_c8[86] | 1;
        }
        if (v2) {
            v6 = a2->f0x5c_32;
        } else if (a2->f0x8c_8 != 0) {
            v6 = 0x3fff;
        } else {
            v6 = a2->f0x5c_32;
        }
        *(uint32_u *)&local_c8[88] = v6;
        if (a2->f0x8d_8 == 1) {
            v7 = v6 & 0xffffefff;
            *(uint32_u *)&local_c8[88] = v7;
            v6 = v7;
        }
        if (a2->f0x8e_8 == 1) {
            *(uint32_u *)&local_c8[88] = v6 & 0xfffff7ff;
        }
        if (a2->f0x8f_8 == 1) {
            *(uint8_t *)&local_c8[68] = *(uint8_t *)&local_c8[68] | 0xc0;
        }
        v8 = sub_14513b900(local_c8);
        if ((uint8_t)v8 == 0) {
            return v8;
        }
        v9 = *(uint32_u *)&local_c8[112];
        if (v2) {
            a2->f0x20_32 = v9;
        } else {
            a2->f0x24_32 = v9;
            if (a2->f0x91_8 == 1) {
                a2->f0x70_32 = 0;
                v10 = (void *)a1->f0x10_64;
                local_48 = *(uint128_t *)((void *)a2 + 16);
                sub_1435e8f80(v10, v9, &local_48);
                v8 = (uint32_t)v8;
            }
        }
    } else {
        v11 = *(uint32_u *)&local_138[56];
        if (v2) {
            a2->f0x20_32 = v11;
        } else {
            a2->f0x24_32 = v11;
            if (a2->f0x91_8 != 1) {
                return (v5 & 0xffffffffffffff00) | 1;
            }
            a2->f0x70_32 = 0;
            v12 = (void *)a1->f0x10_64;
            local_38 = *(uint128_t *)((void *)a2 + 16);
            v5 = sub_1435e8f80(v12, v11, &local_38);
        }
        v8 = (v5 & 0xffffffffffffff00) | 1;
    }
    return v8;
}
