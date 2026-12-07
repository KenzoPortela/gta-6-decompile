#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140b46a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369730.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/task/ai_1405489f0.h"
#include "americas/src/sub_story/game/task/ai_140548a60.h"
#include "americas/src/sub_story/game/peds/peds_140a02000.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/physics/physics_144fd7770.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void *sub_140b46a10(struct s_140b46a10_0 *a1, uint8_t a2, void *a3, void *a4)
{
    uint8_t v1, v53;
    uint32_t v2, v3, v4, v6, v8, v9, v12, v14, v15, v17, v20, v21, v27, v34, v43, v51, v52, v54, v55,
        v57, v58, v61, v63, v64, v66, v67, v68, v70, v71, v72, v74, v75, v76, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v89, v90, v91, v92, v94, v95, v96, v97, v99;
    void *v5, *v10, *v13, *v16, *v19, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v44, *v45, *v46, *v56,
        *v59, *v62, *v65;
    uint128_t v7, v11, v23, v24, v25, v26, v47, v48, v49, v50, v60;
    struct s_140b46a10_32 *v18;
    uint64_t v22, v29, v30, v31, v32, v35, v69, v73, v77, v88, v93, v98;
    struct s_140b46a10_33 *v28;
    bool v33;
    uint32_t local_74;
    uint8_t local_70[8];
    uint128_t local_68;
    uint128_t local_58;

    sub_140004b40(&g_147895a98);
    sub_140b47130(&local_74, a1);
    if (*(uint32_u *)&g_14ab56f20 == 0) {
        if (sub_144f8c620() == 0) {
            local_68 = 0;
            goto L_b4;
        }
    }
    if (*(uint32_u *)&g_14ab56f70 != 0) {
        local_68 = *(uint128_t *)&g_14ab56f50;
    } else {
        sub_144f8c5c0(&local_68);
    }
L_b4:
    v1 = a1->f0xa_8;
    sub_140b47170(local_70, a1);
    v2 = *(uint32_u *)&g_147895a20;
    if (v2 != 0) {
        v3 = *(uint32_u *)local_70;
        v4 = *(uint32_u *)&local_70[4];
        v5 = *(ptr_u *)&g_147895a28;
        v6 = v2 - 1;
        v7 = (uint8_t)v3 & 0x7f;
        v8 = v3 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = v5 + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = v10 + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    v16 = v13 + (v15 << 4);
                    if (*(uint32_u *)v16 != v3 || *(uint32_u *)(v16 + 4) != v4) goto continue_140b46c46;
                    v17 = (v9 << 4) | v15;
                    if (v17 == -1) goto break_b30;
                    v18 = *(ptr_u *)(v5 + (uint64_t)(v17 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
                    v19 = (void *)v18 + 80;
                    sub_1400fd6e0(v19);
                    if ((v1 & 8) != 0) {
                        sub_140b47650(v18, local_74);
                        if (v18->f0x470_32 == 0) {
                            v18->f0x470_32 = *(uint32_u *)&g_14abbef44;
                        }
                    } else {
                        if ((v1 & 4) == 0) {
                            v20 = local_74;
                            if ((v1 & 2) != 0) {
                                sub_140b472c0(v18, v20);
                                goto L_140b46c05;
                            }
                            sub_140b471d0(v18, v20);
                            goto L_140b46b6b;
                        }
                        sub_140b47390(v18, local_74);
                    }
                    if (v18->f0x46c_32 == 0) {
                        v18->f0x46c_32 = *(uint32_u *)&g_14abbef44;
                    }
                L_140b46c05:
                    if (v18->f0x468_32 == 0) {
                        v18->f0x468_32 = *(uint32_u *)&g_14abbef44;
                    }
                L_140b46b6b:
                    if (v18->f0x474_32 == 0) {
                        v21 = *(uint32_u *)&g_14abbef44;
                        v18->f0x474_32 = v21;
                        v22 = v21;
                    } else {
                        v22 = __clobbered_rcx;
                    }
                    v23 = *(uint128_t *)a3;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v23, 0)) & 7) != 0) {
                        v18->f0x3ec_64 = v23;
                        v18->f0x3f4_32 = (uint32_t)(v23 >> 64);
                        v24 = v_fsub32x4(*(uint128_t *)a3, local_68);
                        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                        v18->f0x3fc_32 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    }
                    if ((uint8_t)sub_144fd7800((v22 & 0xffffffffffffff00) | v18->f0x3a_8) == 0) {
                        v18->f0x3a_8 = a2;
                    }
                    sub_140522430(v19);
                    sub_144d9dab0(&g_147895a98);
                    return (void *)v18;
                continue_140b46c46:
                    v27 = (v14 - 1) & v14;
                    v14 = v27;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b30:
    v28 = *(ptr_u *)&g_1478a94e8;
    v29 = v28->f0x20_64;
    for (;;) {
        if ((uint32_t)v29 == 0x1fffe) break;
        v30 = (uint64_t)(uint32_t)v29 << 2;
        v31 = (*(uint32_u *)(v28->f0x28_64 + v30) & 0x1ffff) | (v29 & 0xffffffff00000000);
        v32 = atomic_cas64((uint64_t)&v28->f0x20_64, v29, v31);
        v33 = v29 == v32;
        if (v29 != v32) {
            v29 = v33 ? v29 : v32;
        } else {
            v34 = atomic_add32((uint64_t)&v28->f0x10_32, 1);
            v35 = v28->f0x28_64 + v30;
            *(uint32_u *)v35 = *(uint32_u *)v35 | v28->f0x30_32;
            v36 = (void *)v28->f0x0_64;
            if (v36 == NULL) break;
            v18 = v36 + v28->f0x8_32 * (uint32_t)v29;
            if (v28->f0x18_64 != 0) {
                sub_14004c030(v28, v18);
            }
            *(ptr_u *)v18 = (void *)&g_1462eb2b0;
            *(uint64_u *)((void *)v18 + 8) = 0;
            *(uint32_u *)((void *)v18 + 16) = 0;
            *(uint8_t *)((void *)v18 + 59) = 0;
            *(v256_u *)((void *)v18 + 24) = v256(0, 0, 0, 0);
            *(uint16_u *)((void *)v18 + 56) = 0;
            *(uint128_u *)((void *)v18 + 64) = 0;
            *(uint32_u *)((void *)v18 + 80) = 0;
            *(uint64_u *)((void *)v18 + 88) = 127;
            *(uint64_u *)((void *)v18 + 96) = 127;
            *(uint64_u *)((void *)v18 + 104) = 0xffffffffffffffff;
            *(uint8_t *)((void *)v18 + 112) = 0;
            *(ptr_u *)v18 = (void *)&g_1462ead78;
            sub_140b47480((void *)v18 + 120);
            v37 = (void *)v18 + 992;
            *(uint64_u *)v37 = a1->f0x0_64;
            v38 = (void *)v18 + 1000;
            *(uint32_u *)v38 = a1->f0x8_32;
            v39 = (void *)v18 + 1004;
            *(uint64_u *)v39 = 0x7f7fffff7f7fffff;
            v40 = (void *)v18 + 1012;
            *(uint64_u *)v40 = 0xfffffff7f7fffff;
            *(uint64_u *)((void *)v18 + 1116) = 0;
            v41 = (void *)v18 + 1020;
            *(v256_u *)v41 = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v18 + 1052) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v18 + 1084) = v256(0, 0, 0, 0);
            *(uint16_u *)((void *)v18 + 1124) = 0xffff;
            *(uint8_t *)((void *)v18 + 1126) = 1;
            *(uint128_u *)((void *)v18 + 1127) = 0;
            *(uint16_u *)((void *)v18 + 1143) = 0;
            if ((v1 & 8) != 0) {
                sub_140b47650(v18, local_74);
                v42 = (void *)v18 + 1136;
                if (*(uint32_u *)v42 == 0) {
                    *(uint32_u *)v42 = *(uint32_u *)&g_14abbef44;
                }
            } else {
                if ((v1 & 4) == 0) {
                    v43 = local_74;
                    if ((v1 & 2) != 0) {
                        sub_140b472c0(v18, v43);
                        goto L_140b46fb2;
                    }
                    sub_140b471d0(v18, v43);
                    goto L_140b46de4;
                }
                sub_140b47390(v18, local_74);
            }
            v44 = (void *)v18 + 1132;
            if (*(uint32_u *)v44 == 0) {
                *(uint32_u *)v44 = *(uint32_u *)&g_14abbef44;
            }
        L_140b46fb2:
            v45 = (void *)v18 + 1128;
            if (*(uint32_u *)v45 == 0) {
                *(uint32_u *)v45 = *(uint32_u *)&g_14abbef44;
            }
        L_140b46de4:
            v46 = (void *)v18 + 1140;
            if (*(uint32_u *)v46 == 0) {
                *(uint32_u *)v46 = *(uint32_u *)&g_14abbef44;
            }
            v47 = *(uint128_t *)a3;
            *(uint64_u *)v39 = v47;
            *(uint32_u *)v40 = (uint32_t)(v47 >> 64);
            v48 = v_fsub32x4(*(uint128_t *)a3, local_68);
            v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            *(uint32_u *)v41 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v18->f0x3a_8 = a2;
            *(uint64_u *)v37 = a1->f0x0_64;
            *(uint32_u *)v38 = a1->f0x8_32;
            *(uint8_t *)((void *)v18 + 388) = a1->f0x8_8 >> 4;
            if (a4 != NULL) {
                local_58 = *(uint128_u *)a4;
                sub_142774620(v18, &local_58);
            }
            v51 = *(uint32_u *)local_70;
            v52 = *(uint32_u *)&local_70[4];
            v53 = (uint8_t)v51 & 0x7f;
            v54 = v51 >> 7;
            for (;;) {
                v55 = *(uint32_u *)&g_147895a20;
                if (v55 != 0) {
                    v56 = *(ptr_u *)&g_147895a28;
                    v57 = v55 - 1;
                    v58 = v54 & v57;
                    for (;;) {
                        v59 = v56 + (uint64_t)v58 * 272;
                        v60 = *(uint128_t *)v59;
                        v61 = movemask8x16(v_eq8x16(v60, v_shuffle8x16((uint128_t)v53, (uint128_t)v53, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v61 != 0) {
                            v62 = v59 + 16;
                            v63 = (uint16_t)v61;
                            for (;;) {
                                v64 = ctz32(v63);
                                v65 = v62 + (v64 << 4);
                                if (*(uint32_u *)v65 == v51 && *(uint32_u *)(v65 + 4) == v52) {
                                    v66 = v55 << 4;
                                    v67 = v64 | (v58 << 4);
                                    if (v67 == v66) {
                                        v68 = v66;
                                        v69 = v68 >> 4;
                                        v70 = v68 & 0xf;
                                        *(ptr_u *)(v56 + v69 * 272 + (v70 << 4) + 24) = v18;
                                        sub_144d9dab0(&g_147895a98);
                                        return (void *)v18;
                                    }
                                    v71 = v67;
                                    do {
                                        if (sub_overflow_s8(0, *(uint8_t *)(v56 + (uint64_t)(v71 >> 4) * 272 + (v71 & 0xf)))) goto continue_140b4710a;
                                        v72 = v71;
                                        v73 = v72 >> 4;
                                        v74 = v72 & 0xf;
                                        *(ptr_u *)(v56 + v73 * 272 + (v74 << 4) + 24) = v18;
                                        sub_144d9dab0(&g_147895a98);
                                        return (void *)v18;
                                    continue_140b4710a:
                                        v75 = v71 + 1;
                                        v71 = v75;
                                    } while (v66 != v71);
                                    v76 = v66;
                                    v77 = v76 >> 4;
                                    v78 = v76 & 0xf;
                                    *(ptr_u *)(v56 + v77 * 272 + (v78 << 4) + 24) = v18;
                                    sub_144d9dab0(&g_147895a98);
                                    return (void *)v18;
                                }
                                v79 = (v63 - 1) & v63;
                                if (v79 == 0) break;
                                v63 = v79;
                            }
                        }
                        v80 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                        if (v80 != 0) break;
                        v58 = (v58 + 1) & v57;
                    }
                    v81 = *(uint32_u *)&g_147895a24;
                    if (v81 == v55 * 1392 / 100) {
                        v82 = v81;
                        goto continue_b75;
                    }
                    v83 = ctz32(v80);
                    v84 = v55 << 4;
                    v85 = (v58 << 4) | v83;
                    *(uint8_t *)(v59 + v83) = v53;
                    *(uint32_u *)&g_147895a24 = v81 + 1;
                    if (v85 == v84) {
                        v86 = v84;
                        v87 = v86 & 0xf;
                        v88 = v86 >> 4;
                        *(uint64_u *)(v56 + v88 * 272 + (v87 << 4) + 16) = *(uint64_u *)local_70;
                        v89 = v87;
                        *(ptr_u *)(v56 + v88 * 272 + (v89 << 4) + 24) = v18;
                        sub_144d9dab0(&g_147895a98);
                        return (void *)v18;
                    }
                    v90 = v85;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(v56 + (uint64_t)(v90 >> 4) * 272 + (v90 & 0xf)))) goto continue_140b470ca;
                        v91 = v90;
                        v92 = v91 & 0xf;
                        v93 = v91 >> 4;
                        *(uint64_u *)(v56 + v93 * 272 + (v92 << 4) + 16) = *(uint64_u *)local_70;
                        v94 = v92;
                        *(ptr_u *)(v56 + v93 * 272 + (v94 << 4) + 24) = v18;
                        sub_144d9dab0(&g_147895a98);
                        return (void *)v18;
                    continue_140b470ca:
                        v95 = v90 + 1;
                        v90 = v95;
                    } while (v84 != v90);
                    v96 = v84;
                    v97 = v96 & 0xf;
                    v98 = v96 >> 4;
                    *(uint64_u *)(v56 + v98 * 272 + (v97 << 4) + 16) = *(uint64_u *)local_70;
                    v99 = v97;
                    *(ptr_u *)(v56 + v98 * 272 + (v99 << 4) + 24) = v18;
                    sub_144d9dab0(&g_147895a98);
                    return (void *)v18;
                }
                v82 = 0;
            continue_b75:
                sub_140b47740(v82 << 1);
            }
        }
    }
    __trap("bp");
}

void sub_140b47130(void *a1, struct s_140b47130_1 *a2)
{
    uint32_t v1, v3;
    struct s_140b47130_32 *v2;

    v1 = a2->f0x0_32;
    *(uint32_u *)a1 = v1;
    if ((a2->f0x8_8 & 0xf) != 4 || (a2->f0x9_8 & 1) != 0) {
        return;
    }
    v2 = (struct s_140b47130_32 *)sub_142772640(a2->f0x4_32, v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x4_32;
    }
    *(uint32_u *)a1 = v3;
    return;
}

void sub_140b47170(struct s_140b47170_0 *a1, struct s_140b47170_1 *a2)
{
    uint32_t v1, v2;

    v1 = (uint32_t)a2->f0x8_8 & 0xf;
    if (v1 > 4) {
        a1->f0x0_32 = 0;
    } else {
        switch ((uint64_t)v1) {
        case 0: case 2:
            a1->f0x0_32 = a2->f0x0_32;
            break;
        case 1: case 3:
            v2 = a2->f0x4_32;
            a1->f0x0_32 = a2->f0x0_32;
            a1->f0x4_32 = v2;
            return;
        case 4:
            ((void (*)(FD_ANYARGS))sub_140b47130)(a1, a2, 136);
            v2 = a2->f0x4_32;
            a1->f0x4_32 = v2;
            return;
        default:
            __unreachable();
        }
    }
    v2 = 0;
    a1->f0x4_32 = v2;
    return;
}

void sub_140b471d0(struct s_140b471d0_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v7;
    uint32_t v2, v5, v6;
    uint64_t v3, v8;

    v1 = (void *)a1 + 80;
    sub_1400fd6e0(v1);
    v2 = a1->f0x404_32;
    if (v2 != a1->f0x400_32) {
        v3 = v2;
        v4 = (void *)a1->f0x408_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
        v6 = a1->f0x404_32;
        if (v6 != 0) {
            v7 = (void *)a1->f0x408_64;
            if (v6 != 1) {
                memcpy(v4, v7, (uint64_t)v6 << 2);
            } else {
                *(uint32_u *)v4 = *(uint32_u *)v7;
            }
        }
        v8 = a1->f0x408_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x408_64 = (uint64_t)v4;
        a1->f0x400_32 = v5;
        v3 = a1->f0x404_32;
    }
    a1->f0x404_32 = v3 + 1;
    if (v4 != NULL) {
        sub_1403df4b0(v4 + ((uint64_t)(uint32_t)v3 << 2), a2);
    }
    VCALL(a1, 1)(a1);
    sub_140522430(v1); return;
}

void sub_140b472c0(struct s_140b472c0_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v7;
    uint32_t v2, v5, v6;
    uint64_t v3, v8;

    v1 = (void *)a1 + 80;
    sub_1400fd6e0(v1);
    v2 = a1->f0x1c_32;
    if (v2 != a1->f0x18_32) {
        v3 = v2;
        v4 = (void *)a1->f0x20_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
        v6 = a1->f0x1c_32;
        if (v6 != 0) {
            v7 = (void *)a1->f0x20_64;
            if (v6 != 1) {
                memcpy(v4, v7, (uint64_t)v6 << 2);
            } else {
                *(uint32_u *)v4 = *(uint32_u *)v7;
            }
        }
        v8 = a1->f0x20_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x20_64 = (uint64_t)v4;
        a1->f0x18_32 = v5;
        v3 = a1->f0x1c_32;
    }
    a1->f0x1c_32 = v3 + 1;
    if (v4 != NULL) {
        sub_1403df4b0(v4 + ((uint64_t)(uint32_t)v3 << 2), a2);
    }
    VCALL(a1, 1)(a1);
    sub_140522430(v1); return;
}

void sub_140b47390(struct s_140b47390_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v7;
    uint32_t v2, v5, v6;
    uint64_t v3, v8;

    v1 = (void *)a1 + 80;
    sub_1400fd6e0(v1);
    v2 = a1->f0x434_32;
    if (v2 != a1->f0x430_32) {
        v3 = v2;
        v4 = (void *)a1->f0x438_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
        v6 = a1->f0x434_32;
        if (v6 != 0) {
            v7 = (void *)a1->f0x438_64;
            if (v6 != 1) {
                memcpy(v4, v7, (uint64_t)v6 << 2);
            } else {
                *(uint32_u *)v4 = *(uint32_u *)v7;
            }
        }
        v8 = a1->f0x438_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x438_64 = (uint64_t)v4;
        a1->f0x430_32 = v5;
        v3 = a1->f0x434_32;
    }
    a1->f0x434_32 = v3 + 1;
    if (v4 != NULL) {
        sub_1403df4b0(v4 + ((uint64_t)(uint32_t)v3 << 2), a2);
    }
    VCALL(a1, 1)(a1);
    sub_140522430(v1); return;
}

struct s_140b47480_0 *sub_140b47480(struct s_140b47480_0 *a1)
{
    *(uint64_u *)a1 = 0x3fffff0fffffff;
    *(uint64_u *)((void *)a1 + 8) = 0x3fffff003fffff;
    a1->f0x10_32 = 0x3fffff;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x14_64 = 0;
    a1->f0x1c_8 = 0;
    a1->f0x30_64 = (uint64_t)&g_14655b7a0;
    *(v256_u *)((void *)a1 + 56) = v256(0, 0, 0, 0);
    a1->f0x58_64 = (uint64_t)&g_14655b7a0;
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    a1->f0x80_64 = (uint64_t)&g_14655b7a0;
    *(v256_u *)((void *)a1 + 136) = v256(0, 0, 0, 0);
    a1->f0xa8_64 = (uint64_t)&g_14655b7a0;
    *(v256_u *)((void *)a1 + 176) = v256(0, 0, 0, 0);
    a1->f0xfa_8 = 0;
    a1->f0xfb_8 = a1->f0xfb_8 & 0xf8;
    a1->f0xfc_32 = 0;
    sub_1451e87f0((void *)a1 + 256);
    *(v256_u *)((void *)a1 + 336) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 272) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 304) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 352) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 384) = 0x3fffff003fffff;
    *(uint64_u *)((void *)a1 + 392) = 0xfffffff003fffff;
    a1->f0x190_64 = 0xfffffff0fffffff;
    *(v256_u *)((void *)a1 + 408) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 440) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 472) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 504) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 536) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 568) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 600) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 632) = v256(0, 0, 0, 0);
    a1->f0x298_32 = 0x80000000;
    *(v256_u *)((void *)a1 + 672) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 704) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 736) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 768) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 800) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 832) = v256(0, 0, 0, 0);
    a1->f0x360_64 = 0;
    a1->f0xd0_64 = 0xfd000000fd;
    a1->f0xe0_32 = 0xfffffff;
    a1->f0xec_8 = 0;
    a1->f0xef_8 = 0;
    a1->f0xf2_8 = 0;
    a1->f0xf5_8 = 0;
    a1->f0xd8_64 = 0xfffffff000000fd;
    a1->f0xe4_64 = 0xfffffff;
    a1->f0xed_16 = 0;
    a1->f0xf0_16 = 0;
    a1->f0xf3_16 = 0;
    a1->f0xf6_32 = 0;
    return a1;
}

void sub_140b47650(struct s_140b47650_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v7;
    uint32_t v2, v5, v6;
    uint64_t v3, v8;

    v1 = (void *)a1 + 80;
    sub_1400fd6e0(v1);
    v2 = a1->f0x424_32;
    if (v2 != a1->f0x420_32) {
        v3 = v2;
        v4 = (void *)a1->f0x428_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
        v6 = a1->f0x424_32;
        if (v6 != 0) {
            v7 = (void *)a1->f0x428_64;
            if (v6 != 1) {
                memcpy(v4, v7, (uint64_t)v6 << 2);
            } else {
                *(uint32_u *)v4 = *(uint32_u *)v7;
            }
        }
        v8 = a1->f0x428_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x428_64 = (uint64_t)v4;
        a1->f0x420_32 = v5;
        v3 = a1->f0x424_32;
    }
    a1->f0x424_32 = v3 + 1;
    if (v4 != NULL) {
        sub_1403df4b0(v4 + ((uint64_t)(uint32_t)v3 << 2), a2);
    }
    VCALL(a1, 1)(a1);
    sub_140522430(v1); return;
}

void sub_140b47740(uint32_t a1)
{
    void *v1, *v9, *v10, *v12, *v13, *v16;
    uint32_t v2, v7, v14, v18, v20, v21, v22;
    uint64_t v3, v4, v5, v6, v8, v11, v15;
    uint128_t v17, v19;

    v1 = *(ptr_u *)&g_147895a28;
    v2 = *(uint32_u *)&g_147895a20;
    v3 = sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)(uint32_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_147895a28 = v5;
    *(uint32_u *)&g_147895a20 = v3;
    if ((uint32_t)v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = v3 + 0x1ffffff;
    v8 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v9 = v1;
    do {
        v10 = v9 + 16;
        v11 = 0;
        do {
            v12 = v9 + v11;
            if (sub_overflow_s8(0, *(uint8_t *)v12)) goto continue_b10;
            v13 = v10 + (v11 << 4);
            v14 = *(uint32_u *)v13;
            v15 = (v14 >> 7) & v7;
            v16 = (void *)(v5 + v15 * 272);
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0));
            if (v18 == 0) {
                for (;;) {
                    v15 = ((uint32_t)v15 + 1) & (uint32_t)(v3 - 1);
                    v16 = (void *)(v5 + v15 * 272);
                    v19 = *(uint128_t *)v16;
                    v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                    if (v20 != 0) {
                        v21 = v20;
                        break;
                    }
                }
            } else {
                v21 = v18;
            }
            v22 = ctz32(v21);
            *(uint8_t *)(v16 + v22) = (uint8_t)v14 & 0x7f;
            *(uint128_u *)(v16 + (v22 << 4) + 16) = *(uint128_u *)v13;
            *(uint8_t *)v12 = 128;
        continue_b10:
            v11 = v11 + 1;
        } while (v11 != 16);
        v9 = v9 + 272;
    } while ((uint64_t)v9 != v8);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
