#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14554e490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140152120.h"
#include "americas/src/sub_story/game/peds/peds_140225460.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a905a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/physics/physics_14102e0c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d17900.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/network/network_144f51b50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/network/network_1452ca210.h"
#include "americas/src/sub_story/game/peds/peds_14540c4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a99bd0.h"

void sub_14554e490(struct s_14554e490_0 *a1)
{
    uint128_t v1, v24, v47, v48, v67, v71, v83, v86, v88, v89, v90, v91, v93, v94, v97, v101, v102, v103,
        v106, v107;
    uint32_t v2, v7, v8, v9, v10, v14, v16, v17, v20, v22, v25, v26, v27, v28, v29, v30, v31, v32, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v51, v55, v57, v58, v63, v66, v68, v69, v72, v74, v75,
        v76, v77, v79, v119;
    struct s_14554e490_32 *v3;
    uint64_t v4, v18, v33, v34, v44, v46, v53, v65, v78, v80, v82, v84, v85, v95, v96, v98, v99, v100,
        v113, v114, v116;
    uint8_t v5, v21;
    struct s_14554e490_35 *v6;
    struct s_14554e490_0 *v11, *v12;
    struct s_14554e490_33 *v13;
    struct s_14554e490_34 *v15, *v52;
    void *v19, *v23, *v45, *v54, *v59, *v61, *v64, *v70, *v73, *v87;
    v256_t v49, v92, v104, v105;
    struct s_14554e490_36 *v50;
    struct s_14554e490_37 *v56;
    struct s_14554e490_38 *v60;
    struct s_14554e490_39 *v62;
    bool v81;
    struct s_144fbdf60_0 *v108;
    struct s_141d17900_0 *v109;
    struct s_14554e490_40 *v110;
    struct s_14554e490_41 *v111;
    struct s_14554e490_42 *v112;
    struct s_14554e490_45 *v115;
    struct s_14554e490_43 *v117;
    struct s_14554e490_44 *v118;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[64];
    uint8_t local_a8[64];
    uint128_t local_68;

    if ((uint8_t)sub_144fbbe40(a1->f0xb4_32, a1->f0xcc_32) == 0) {
        return;
    }
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)a1))->vf15(((struct s_1402452f0_33 *)(&local_68)));
    v1 = local_68;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_147c1cc04;
    if (v2 == 0) {
        return;
    }
    v3 = ((struct s_14554e490_32 *)(*(ptr_u *)&g_147c1cc08));
    v4 = (uint64_t)v2 * 48 + (uint64_t)v3;
    do {
        v5 = v3->f0x2c_8;
        if ((v5 & 6) != 0) goto continue_b7;
        if (v3->f0x0_64 == (uint64_t)v1) {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v7 = (uint32_t)(((uint64_t)a1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v3->f0x10_32 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
            v8 = v3->f0x14_32;
            if (v8 == 0x1ffff) goto continue_b7;
            v9 = v8 & 0x1ffff;
            v10 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v6->f0x30_32) != 0) goto continue_b7;
            if ((v10 & 0x7fe0000) != (v8 & 0xfffe0000)) goto continue_b7;
            v11 = a1;
            v12 = (struct s_14554e490_0 *)(v9 * v6->f0x8_32 + v6->f0x0_64);
        } else {
            if (v3->f0x8_64 != (uint64_t)v1) goto continue_b7;
            v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
            v14 = (uint32_t)(((uint64_t)a1 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
            v3->f0x14_32 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
            if ((v5 & 8) == 0) {
                if (a1->f0x92_16 != 0xffff) {
                    v15 = (struct s_14554e490_34 *)a1->f0x80_64;
                    if (v15 != NULL) {
                        if ((v15->f0x94_8 & 1) != 0) {
                            for (;;) {
                                v16 = *(uint32_u *)&g_147c1cc10;
                                if (v16 == 0) {
                                    v17 = 0;
                                } else {
                                    v18 = v3->f0x0_64;
                                    v19 = *(ptr_u *)&g_147c1cc18;
                                    v20 = v16 - 1;
                                    v21 = (uint8_t)v18 & 0x7f;
                                    v22 = ((uint32_t)v18 >> 7) & v20;
                                    for (;;) {
                                        v23 = ((char *)(v19)) + (uint64_t)v22 * 1808;
                                        v24 = *(uint128_t *)v23;
                                        v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16((uint128_t)v21, (uint128_t)v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v25 != 0) {
                                            v26 = (uint16_t)v25;
                                            for (;;) {
                                                v27 = ctz32(v26);
                                                if (*(uint64_u *)(((char *)(v23)) + (uint64_t)v27 * 112 + 16) == v18) {
                                                    v28 = v16 << 4;
                                                    v29 = v27 | (v22 << 4);
                                                    if (v29 == v28) {
                                                        v30 = v28;
                                                    } else {
                                                        v31 = v29;
                                                        do {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)(v31 >> 4) * 1808 + (v31 & 0xf)))) {
                                                                v30 = v31;
                                                                goto L_b38;
                                                            }
                                                            v32 = v31 + 1;
                                                            v31 = v32;
                                                        } while (v28 != v31);
                                                        v30 = v28;
                                                    }
                                                L_b38:
                                                    v33 = v30 >> 4;
                                                    v34 = v30 & 0xf;
                                                    goto break_b39;
                                                }
                                                v35 = (v26 - 1) & v26;
                                                if (v35 == 0) break;
                                                v26 = v35;
                                            }
                                        }
                                        v36 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                                        if (v36 != 0) break;
                                        v22 = (v22 + 1) & v20;
                                    }
                                    v37 = *(uint32_u *)&g_147c1cc14;
                                    if (v37 != v16 * 1392 / 100) {
                                        v38 = ctz32(v36);
                                        v39 = v16 << 4;
                                        v40 = (v22 << 4) | v38;
                                        *(uint8_t *)(((char *)(v23)) + v38) = v21;
                                        *(uint32_u *)&g_147c1cc14 = v37 + 1;
                                        if (v40 == v39) {
                                            v41 = v39;
                                        } else {
                                            v42 = v40;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)(v42 >> 4) * 1808 + (v42 & 0xf)))) {
                                                    v41 = v42;
                                                    goto L_b33;
                                                }
                                                v43 = v42 + 1;
                                                v42 = v43;
                                            } while (v39 != v42);
                                            v41 = v39;
                                        }
                                    L_b33:
                                        v34 = v41 & 0xf;
                                        v33 = v41 >> 4;
                                        v44 = v34 * 112 + (v33 * 1808 + (uint64_t)v19);
                                        *(uint64_u *)(v44 + 16) = v3->f0x0_64;
                                        *(uint128_u *)(v44 + 96) = 0;
                                        *(uint64_u *)(v44 + 112) = 0x3fffff0001ffff;
                                        v45 = (void *)(v44 + 122);
                                        *(uint8_t *)v45 = *(uint8_t *)v45 & 0xfd;
                                        break;
                                    }
                                    v17 = v37;
                                }
                                sub_145a9a020(v17 << 1);
                            }
                        break_b39:
                            v46 = v34 * 112 + ((uint64_t)v19 + v33 * 1808);
                            *(uint64_u *)(v46 + 96) = v3->f0x8_64;
                            v47 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                            v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v49 = *(v256_u *)(((char *)((void *)a1)) + 64);
                            *(uint64_u *)(v46 + 64) = a1->f0x60_64;
                            *(uint64_u *)(v46 + 72) = a1->f0x68_64;
                            *(v256_u *)(v46 + 32) = v49;
                            *(uint128_t *)(v46 + 80) = v_fmuladd32x4(v_shuffle64x2(v48, v48, 1, 3), 0x4200000042000000, v47);
                            v50 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9ec948));
                            v51 = (uint32_t)(((uint64_t)v15 - v50->f0x0_64) / v50->f0x8_32) & 0x1ffff;
                            *(uint32_u *)(v46 + 112) = (*(uint32_u *)(v50->f0x28_64 + ((uint64_t)v51 << 2)) & 0xfffe0000) | v51;
                            ((struct class_1462e68f0 *)((struct class_1462e68f0 *)v15))->vf15(((struct s_1402452f0_33 *)(local_e8)));
                            *(uint64_u *)(v46 + 104) = *(uint64_u *)local_e8;
                            *(uint16_u *)(v46 + 120) = a1->f0x92_16;
                            v52 = (struct s_14554e490_34 *)v15->f0x80_64;
                            if (v52 == NULL || (v52->f0x94_8 & 2) == 0) {
                                v52 = v15;
                            }
                            *(uint32_u *)(v46 + 116) = v52->f0xcc_32;
                            v53 = sub_144f51b50(a1->f0x9c_32);
                            v54 = (void *)(v46 + 122);
                            *(uint8_t *)v54 = (*(uint8_t *)v54 & 0xfe) | (uint8_t)v53;
                            v3->f0x2c_8 = v3->f0x2c_8 | 8;
                        }
                    }
                }
            }
            v55 = v3->f0x10_32;
            if (v55 == 0x1ffff) goto continue_b7;
            v56 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v57 = v55 & 0x1ffff;
            v58 = *(uint32_u *)(v56->f0x28_64 + ((uint64_t)v57 << 2));
            if ((~v58 & v56->f0x30_32) != 0) goto continue_b7;
            if ((v58 & 0x7fe0000) != (v55 & 0xfffe0000)) goto continue_b7;
            v11 = (struct s_14554e490_0 *)(v57 * v56->f0x8_32 + v56->f0x0_64);
            v12 = a1;
        }
        if (v11 == NULL || v12 == NULL) goto continue_b7;
        local_f8 = (uint64_t)v11;
        v59 = (void *)sub_144e3bfa0(v11);
        v60 = (struct s_14554e490_38 *)sub_144e8f430(v59, *(uint32_u *)&g_14925497c);
        v61 = (void *)sub_144e3bfa0(v12);
        v62 = (struct s_14554e490_39 *)sub_144e8f430(v61, *(uint32_u *)&g_14925497c);
        v63 = *(uint32_u *)&g_147c1cc10;
        v64 = *(ptr_u *)&g_147c1cc18;
        if (v63 != 0) {
            v65 = v3->f0x0_64;
            v66 = v63 - 1;
            v67 = (uint8_t)v65 & 0x7f;
            v68 = (uint32_t)v65 >> 7;
            for (;;) {
                v69 = v68 & v66;
                v70 = ((char *)(v64)) + (uint64_t)v69 * 1808;
                v71 = *(uint128_t *)v70;
                v72 = movemask8x16(v_eq8x16(v71, v_shuffle8x16(v67, v67, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v72 != 0) {
                    local_f0 = (uint64_t)v62;
                    v73 = ((char *)(v70)) + 16;
                    v74 = (uint16_t)v72;
                    for (;;) {
                        v75 = ctz32(v74);
                        if (*(uint64_u *)(((char *)(v73)) + (uint64_t)v75 * 112) == v65) {
                            v76 = v69 << 4;
                            v77 = v75 | v76;
                            v62 = (struct s_14554e490_39 *)local_f0;
                            v78 = v76;
                            goto break_b49;
                        }
                        v79 = (v74 - 1) & v74;
                        if (v79 == 0) {
                            v62 = (struct s_14554e490_39 *)local_f0;
                            break;
                        }
                        v74 = v79;
                    }
                }
                if (movemask8x16(v_select8x16(v71, v_neg8x16(v71), v71) & v_ne8x16(v71, 0)) != 0) {
                    v77 = 0xffffffff;
                    v78 = v69;
                    break;
                }
                v68 = v69 + 1;
            }
        } else {
            v77 = 0xffffffff;
            v78 = __clobbered_r9;
        }
    break_b49:
        v80 = v77 != -1 ? (uint64_t)(v77 & 0xf) * 112 + ((uint64_t)v64 + (uint64_t)(v77 >> 4) * 1808) + 16 : 0;
        v81 = v60 != NULL;
        if (v81 || v62 != NULL || v77 != -1) {
            if (v81) {
                v82 = v60->f0xc_64;
                v83 = v60->f0x8_32;
                v84 = v60->f0x18_64;
                v85 = v60->f0x24_64;
                v86 = v60->f0x2c_64;
                v87 = (void *)local_f8;
                v88 = v_shuffle32x4(insert128((uint128_t)v60->f0x14_32, v84, 64, 64), (uint128_t)v84, 0, 2, 5, 7);
                v89 = v_shuffle32x4(insert128((uint128_t)v60->f0x20_32, v85, 64, 64), (uint128_t)v85, 0, 2, 5, 7);
                v90 = v60->f0x34_32;
                v91 = v_shuffle32x4(v_shuffle32x4(v86, v90, 0, 1, 4, 3), v86, 0, 1, 2, 4);
                v92 = *(v256_u *)(((char *)(v87)) + 64);
                *(v256_u *)&local_e8[32] = *(v256_u *)(((char *)(v87)) + 96);
                *(v256_u *)local_e8 = v92;
                *(uint128_t *)local_e8 = v_shuffle32x4(v_shuffle32x4(insert128(v83, v82, 64, 64), (uint128_t)v82, 0, 2, 5, 7), v83, 0, 1, 2, 4);
                v93 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v94 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v93), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v93, v93), v91));
                v95 = v_truncsats32to16x4(v_ftosi_rtz32x4(v94));
                *(uint128_t *)&local_e8[48] = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v94), u128(0x4200000042000000, 0x4200000042000000), v91), v90, 0, 1, 4, 3), ((uint128_t)v95 << 64) | v95, 0, 1, 2, 4);
                *(uint128_t *)&local_e8[16] = v_shuffle32x4(v88, *(uint128_u *)&local_e8[16], 0, 1, 2, 7);
                *(uint128_t *)&local_e8[32] = v_shuffle32x4(v89, *(uint128_u *)&local_e8[32], 0, 1, 2, 7);
                VCALL(v87, 46)(v87, local_e8, 1, 1, 0);
                v78 = __clobbered_r9;
            }
            if (v62 != NULL || v77 != -1) {
                if (v77 == -1) {
                    v96 = v62->f0xc_64;
                    v97 = v62->f0x8_32;
                    v98 = v62->f0x18_64;
                    v99 = v62->f0x24_64;
                    v100 = v62->f0x30_64;
                    v101 = v62->f0x2c_32;
                    v102 = v62->f0x20_32;
                    v103 = v62->f0x14_32;
                    *(uint128_t *)local_e8 = v_shuffle32x4(v_shuffle32x4(insert128(v97, v96, 64, 64), (uint128_t)v96, 0, 2, 5, 7), v97, 0, 1, 2, 4);
                    *(uint128_t *)&local_e8[16] = v_shuffle32x4(v_shuffle32x4(insert128(v103, v98, 64, 64), (uint128_t)v98, 0, 2, 5, 7), v103, 0, 1, 2, 4);
                    *(uint128_t *)&local_e8[32] = v_shuffle32x4(v_shuffle32x4(insert128(v102, v99, 64, 64), (uint128_t)v99, 0, 2, 5, 7), v102, 0, 1, 2, 4);
                    *(uint128_t *)&local_e8[48] = v_shuffle32x4(v_shuffle32x4(insert128(v101, v100, 64, 64), (uint128_t)v100, 0, 2, 5, 7), v101, 0, 1, 2, 4);
                } else {
                    v104 = *(v256_u *)(v80 + 16);
                    *(v256_u *)&local_e8[32] = *(v256_u *)(v80 + 48);
                    *(v256_u *)local_e8 = v104;
                }
                v105 = *(v256_u *)(((char *)((void *)v12)) + 64);
                *(v256_u *)&local_a8[16] = *(v256_u *)(((char *)((void *)v12)) + 80);
                *(v256_u *)local_a8 = v105;
                v106 = *(uint128_t *)(((char *)((void *)v12)) + 112);
                v107 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v106, v106, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_a8[48] = v_fmuladd32x4(v_shuffle64x2(v107, v107, 1, 3), 0x4200000042000000, v106);
                v108 = (struct s_144fbdf60_0 *)sub_144fbbe70(v12->f0x9c_32);
                v109 = (struct s_141d17900_0 *)local_f8;
                if (v108 != NULL) {
                    sub_144fbdf60(v108, local_a8);
                    v78 = __clobbered_r9;
                }
                sub_141d17900(v109, local_e8, local_a8, v78);
            }
        }
        v110 = (struct s_14554e490_40 *)local_f8;
        v111 = (struct s_14554e490_41 *)v110->f0x38_64;
        if (v111 == NULL) goto continue_b7;
        v112 = (struct s_14554e490_42 *)v12->f0x38_64;
        if (v112 == NULL || v111->f0x10_32 == 0 || v112->f0x10_32 == 0) goto continue_b7;
        sub_1451986d0(((struct s_14002cd70_0 *)(v112)), ((struct s_1402c5990_0 *)(local_a8)));
        if (v3->f0x18_32 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v112, 22))(v112)   != 0) {
                v113 = sub_14010a630(v112, v3->f0x18_32);
                sub_14540c4c0(v112, ((struct s_1402c5990_0 *)(local_e8)), (uint32_t)v113);
                v114 = *(uint64_u *)local_e8;
                v110 = (struct s_14554e490_40 *)local_f8;
                *(uint64_u *)local_a8 = v114;
                if ((uint32_t)v114 == 0) goto continue_b7;
                v115 = (struct s_14554e490_45 *)v112->f0x1a8_64;
                v116 = sub_1400b8cd0(((void *)(v115->f0x20_64)), v115->f0x34_16, ((struct s_14002cb00_35 *)(*(uint64_u *)(v115->f0x18_64 + 24))), v3->f0x18_32);
                if ((uint16_t)v116 != 0xffff) {
                    if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(v112->f0x170_64)), (uint16_t)v116) != 0) goto continue_b7;
                }
            }
        }
        *(uint64_u *)local_e8 = *(uint64_u *)local_a8;
        *(uint64_u *)&local_e8[8] = 0xbf8000003f800000;
        *(uint64_u *)&local_e8[24] = 0;
        v117 = (struct s_14554e490_43 *)v110->f0x20_64;
        v118 = (struct s_14554e490_44 *)sub_144e4c850(v117->f0x58_32, v117->f0x84_8);
        if (v118 == NULL) {
            v119 = 0;
        } else {
            v119 = v118->f0xbc_32;
        }
        if ((v3->f0x2c_8 & 1) != 0) {
            v119 = v3->f0x20_32;
        }
        *(uint32_u *)&local_e8[12] = v119;
        *(uint64_u *)&local_e8[16] = v3->f0x24_64;
        sub_14102e0c0(v111, local_e8);
        v3->f0x2c_8 = v3->f0x2c_8 | 2;
    continue_b7:
        v3 = ((struct s_14554e490_32 *)(((char *)((void *)v3)) + 48));
    } while ((uint64_t)v3 != v4);
    return;
}
