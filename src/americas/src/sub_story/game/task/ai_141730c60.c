#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141730c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd590.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/scene/scene_140a82ac0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_1412f0ce0.h"
#include "americas/src/sub_story/game/frontend/frontend_141694e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179ded0.h"
#include "americas/src/sub_story/game/audio/audio_141cc17b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fea6d0.h"
#include "americas/src/sub_story/game/camera/camera_142533cd0.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/network/network_142f55ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142f55ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144767c20.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/renderer/renderer_144e89c50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/system/system_145125400.h"
#include "americas/src/sub_story/game/audio/audio_1451ad1b0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd4c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1454382e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14550d900.h"

void sub_141730c60(struct s_141730c60_0 *a1)
{
    uint64_t v1, v2, v8, v11, v18, v19, v36, v38, v39, v41, v42, v43, v45, v61, v77, v94, v103;
    float v3;
    struct s_141730c60_33 *v4;
    uint32_t v5, v6, v9, v10, v13, v14, v17, v20, v21, v27, v28, v31, v33, v34, v37, v48, v50, v51, v52,
        v55, v57, v58, v59, v60, v63, v65, v66, v67, v70, v72, v73, v74, v75, v76, v78, v79, v80, v81,
        v82, v85, v86, v89, v91, v92, v93, v95, v96, v97, v101, v102, v106;
    void *v7, *v15, *v16, *v35, *v44, *v49, *v53, *v56, *v64, *v68, *v71, *v83, *v87, *v90;
    struct s_141730c60_34 *v12;
    struct s_141730c60_35 *v22;
    uint128_t v23, v24, v25, v54, v69, v84, v88;
    uint16_t v26, v29;
    struct s_141730c60_36 *v30;
    struct s_141730c60_37 *v32;
    bool v40, v46, v62;
    uint8_t v47, v104;
    struct s_141730c60_42 *v98;
    struct s_141730c60_43 *v99;
    struct s_141730c60_44 *v100;
    int8_t v105;
    uint8_t local_108[4];
    uint32_t local_104;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t local_e0[5];
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = sub_1451ad2b0(a1->f0x2a78_32);
    local_e8 = v1;
    if (v1 == 0) {
        return;
    }
    v2 = sub_144f68b80(*(uint32_u *)(local_e8 + 156));
    local_100 = v2;
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0xacc0_f32;
    v4 = (struct s_141730c60_33 *)VCALL(a1, 40)(a1);
    if (v4 == NULL) {
        local_104 = 0;
        v5 = 0;
    } else {
        v6 = v4->f0xa24_32;
        local_104 = 0;
        if (v6 == 0) {
            v5 = 0;
        } else {
            local_104 = 0;
            local_f0 = (uint64_t)a1;
            v7 = (void *)v4 + 2664;
            v5 = 0;
            v8 = 0;
            v9 = v6;
            do {
                v10 = *(uint32_u *)v7;
                v11 = (uint64_t)v10 & 0x1ffff;
                if (v11 == 0x1ffff) goto continue_b14;
                v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
                if (v12 == NULL) goto continue_b14;
                v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                if (((v13 >> 17) & 0x3ff) != v10 >> 22) goto continue_b14;
                v14 = v12->f0x30_32;
                if ((v13 & v14) != v14) goto continue_b14;
                v15 = (void *)v12->f0x0_64;
                if (v15 == NULL) goto continue_b14;
                v16 = v15 + (uint32_t)v11 * v12->f0x8_32;
                if (*(uint8_t *)(v16 + 48) != 3) goto continue_b14;
                v17 = *(uint32_u *)(v16 + 156);
                v18 = sub_144e23920(v17);
                v19 = sub_144e23940(v17);
                v20 = v5 + (((uint8_t)v18 ^ 1) & (uint8_t)sub_145125400(v16, (uint32_t)v19));
                v21 = local_104 + (uint8_t)v18;
                local_104 = v21;
                if (v21 >= 2 && v20 > 1) {
                    a1 = (struct s_141730c60_0 *)local_f0;
                    v5 = v20;
                    goto L_b17;
                }
                v9 = v4->f0xa24_32;
                v5 = v20;
                a1 = (struct s_141730c60_0 *)local_f0;
            continue_b14:
                v8 = v8 + 1;
                v7 = v7 + 120;
            } while (v8 < v9);
        }
    }
L_b17:
    sub_140d141e0(a1, &local_98);
    local_b8 = local_98;
    v22 = (struct s_141730c60_35 *)sub_141cc1b00(3, &local_b8);
    if (v22 == NULL) {
        *(uint32_u *)local_108 = 0;
    } else if (v22->f0x2b58_32 != 3) {
        *(uint32_u *)local_108 = 0;
    } else {
        sub_140d141e0(v22, local_d8);
        sub_140d141e0(a1, &local_a8);
        v23 = v_fsub32x4(*(uint128_t *)local_d8, local_a8);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        if (2500.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)))) {
            *(uint32_u *)local_108 = (uint32_t)sub_140363a10(v22);
        } else {
            *(uint32_u *)local_108 = 0;
        }
    }
    v26 = a1->f0x20_16;
    if (v26 == 0) {
        return;
    }
    local_f8 = v26;
    local_f4 = v5;
    v27 = 0;
    v28 = v26;
    do {
        v29 = a1->f0x20_16;
        v30 = (struct s_141730c60_36 *)sub_1454382e0(a1->f0x18_64, v29, v27);
        if (v30 == NULL) goto continue_b139;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v30, 3))(v30, v29, v27)   == 0) goto continue_b139;
        v31 = v30->f0x58_32;
        if (v31 == 0x1ffff) goto continue_b139;
        v32 = *(ptr_u *)&g_14abb6918;
        v33 = v31 & 0x1ffff;
        v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
        if ((~v34 & v32->f0x30_32) != 0) goto continue_b139;
        if ((v34 & 0x7fe0000) != (v31 & 0xfffe0000)) goto continue_b139;
        v35 = (void *)v32->f0x0_64;
        if (v35 == NULL) goto continue_b139;
        v36 = v33 * v32->f0x8_32;
        sub_144e8a040(v30);
        if ((uint8_t)sub_144e8a1a0(v30, 1, 0) != 0) {
            if ((uint8_t)sub_140a61210(a1->f0xb170_32) != 0 || *(uint8_t *)(local_100 + 0x5ed8) == 1) {
                sub_14550d900(v30, 1, 1);
            }
        }
        if ((uint8_t)sub_144e8a1a0(v30, 55, 0) != 0) {
            if ((uint8_t)sub_140a61210(a1->f0xb170_32) != 0) {
                sub_14550d900(v30, 55, 1);
            } else {
                v37 = *(uint32_u *)(local_100 + 0x5f04);
                v38 = sub_144fd53c0();
                if ((uint32_t)sub_144dc06d0(v37, (uint32_t)v38) - 2501 <= 0x240c7a3a) {
                    sub_14550d900(v30, 55, 1);
                }
            }
        }
        if ((uint8_t)sub_144e8a1a0(v30, 31, 0) != 0 && (*(uint8_t *)(local_100 + 0x5ed9) != 0 || *(uint8_t *)(local_100 + 0x5ed8) == 1)) {
            sub_14550d900(v30, 31, 1);
        }
        v39 = sub_144e8a1a0(v30, 19, 0);
        v40 = f32_unordered(v3, 0.0f);
        if (!f32_lessgreater(v3, 0.0f) && !v40 && (uint8_t)v39 != 0) {
            sub_14550d900(v30, 19, 1);
        }
        v41 = sub_144e8a1a0(v30, 37, 0);
        v42 = sub_144e8a1a0(v30, 38, 0);
        v43 = sub_144e8a1a0(v30, 58, 0);
        if ((uint8_t)v41 != 0 || (uint8_t)v42 != 0 || (uint8_t)v43 != 0) {
            if ((uint8_t)sub_141fea6d0(a1->f0x2a78_32, a1->f0xb21b_8) == 0) {
                sub_14550d900(v30, 37, 1);
                sub_14550d900(v30, 38, 1);
                sub_14550d900(v30, 58, 1);
            }
        }
        if ((uint8_t)sub_144e8a1a0(v30, 40, 0) != 0) {
            if ((uint8_t)sub_140128710(a1->f0x2a78_32, a1->f0xb21b_8) == 0) {
                sub_14550d900(v30, 40, 1);
            }
        }
        if ((uint8_t)sub_144e8a1a0(v30, 56, 0) != 0) {
            if ((uint8_t)sub_142f50910(a1->f0x2a78_32, a1->f0xb21b_8) == 0) {
                sub_14550d900(v30, 56, 1);
            }
        }
        if ((uint8_t)sub_144e8a1a0(v30, 2, 0) != 0 && (a1->f0xb246_8 & 0x40) != 0) {
            sub_14550d900(v30, 2, 1);
            a1->f0xb242_8 = a1->f0xb242_8 | 8;
        }
        v44 = v35 + v36;
        v45 = sub_144e8a1a0(v30, 32, 0);
        v46 = v30->f0x104_32 != 32;
        if ((~(uint8_t)v45 & v46) != 0) {
            v47 = 0;
        } else if ((uint8_t)sub_140a82b30(v44, local_e8) == 0) {
            sub_14550d900(v30, 32, 1);
            v48 = *(uint32_u *)&g_147f035b8;
            if (v48 == 0) {
                v47 = 0;
            } else {
                v49 = *(ptr_u *)&g_147f035c0;
                v50 = v48 - 1;
                v51 = 0x154954e;
                for (;;) {
                    v52 = v51 & v50;
                    v53 = v49 + (uint64_t)v52 * 1360;
                    v54 = *(uint128_t *)v53;
                    v55 = movemask8x16(v_eq8x16(v54, u128(0x7878787878787878, 0x7878787878787878)));
                    if (v55 != 0) {
                        v56 = v53 + 16;
                        v57 = (uint16_t)v55;
                        do {
                            v58 = ctz32(v57);
                            if (*(uint32_u *)(v56 + (uint64_t)v58 * 84) != 32) goto continue_14173125a;
                            if (v46) {
                                v47 = 0;
                                goto L_b73;
                            }
                            v59 = (v52 << 4) | v58;
                            if (v59 == -1) {
                                v47 = 0;
                                goto L_b73;
                            }
                            v47 = *(uint32_u *)(v49 + (uint64_t)(v59 >> 4) * 1360 + (uint64_t)(v58 & 0xf) * 84 + 76) == 1;
                            goto L_b73;
                        continue_14173125a:
                            v60 = (v57 - 1) & v57;
                            v57 = v60;
                        } while (v57 != 0);
                    }
                    if (movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0)) != 0) break;
                    v51 = v52 + 1;
                }
                v47 = 0;
            }
        } else {
            v47 = 0;
        }
    L_b73:
        v61 = sub_144e8a1a0(v30, 15, 0);
        v62 = v30->f0x104_32 != 15;
        if ((~(uint8_t)v61 & v62) == 0) {
            if ((uint8_t)sub_14179ded0(v30, 15) == 0) {
                sub_14550d900(v30, 15, 1);
                v63 = *(uint32_u *)&g_147f035b8;
                if (v63 == 0) {
                    v47 = 0;
                } else {
                    v64 = *(ptr_u *)&g_147f035c0;
                    v65 = v63 - 1;
                    v66 = 0x19835b0;
                    for (;;) {
                        v67 = v66 & v65;
                        v68 = v64 + (uint64_t)v67 * 1360;
                        v69 = *(uint128_t *)v68;
                        v70 = movemask8x16(v_eq8x16(v69, u128(0x4545454545454545, 0x4545454545454545)));
                        if (v70 != 0) {
                            v71 = v68 + 16;
                            v72 = (uint16_t)v70;
                            do {
                                v73 = ctz32(v72);
                                if (*(uint32_u *)(v71 + (uint64_t)v73 * 84) != 15) goto continue_141731343;
                                if (v62) {
                                    v47 = 0;
                                    goto L_b86;
                                }
                                v74 = (v67 << 4) | v73;
                                if (v74 == -1) {
                                    v47 = 0;
                                    goto L_b86;
                                }
                                v47 = *(uint32_u *)(v64 + (uint64_t)(v74 >> 4) * 1360 + (uint64_t)(v73 & 0xf) * 84 + 76) == 1;
                                goto L_b86;
                            continue_141731343:
                                v75 = (v72 - 1) & v72;
                                v72 = v75;
                            } while (v72 != 0);
                        }
                        if (movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0)) != 0) break;
                        v66 = v67 + 1;
                    }
                    v47 = 0;
                }
            }
        }
    L_b86:
        if ((uint8_t)sub_1451ad1b0(a1) != 0) {
            sub_14550d900(v30, 48, 1);
            sub_14550d900(v30, 49, 1);
            sub_14550d900(v30, 50, 1);
            sub_14550d900(v30, 51, 1);
            sub_14550d900(v30, 45, 1);
            sub_14550d900(v30, 46, 1);
            sub_14550d900(v30, 47, 1);
            sub_14550d900(v30, 52, 1);
            sub_14550d900(v30, 60, 1);
            sub_14550d900(v30, 68, 1);
            v76 = v30->f0x104_32;
            v77 = sub_142f55ed0(v76);
            v78 = *(uint32_u *)&g_147f035b8;
            if (v78 != 0) {
                v79 = v78 - 1;
                v80 = ((v76 >> 16) ^ v76) * 0x85ebca6b;
                v81 = ((v80 >> 13) ^ v80) * 0xc2b2ae35;
                v82 = (v81 >> 16) ^ v81;
                v83 = *(ptr_u *)&g_147f035c0;
                v84 = (uint8_t)v82 & 0x7f;
                v85 = v82 >> 7;
                for (;;) {
                    v86 = v85 & v79;
                    v87 = v83 + (uint64_t)v86 * 1360;
                    v88 = *(uint128_t *)v87;
                    v89 = movemask8x16(v_eq8x16(v88, v_shuffle8x16(v84, v84, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v89 != 0) {
                        v90 = v87 + 16;
                        v91 = (uint16_t)v89;
                        do {
                            v92 = ctz32(v91);
                            if (*(uint32_u *)(v90 + (uint64_t)v92 * 84) != v76) goto continue_1417314da;
                            v93 = (v86 << 4) | v92;
                            if ((((uint8_t)v77 ^ 1) | (v93 == -1)) != 0) goto break_b97;
                            v94 = (uint64_t)(v92 & 0xf) * 84;
                            v47 = (*(uint32_u *)(v83 + (uint64_t)(v93 >> 4) * 1360 + v94 + 76) == 1) | v47;
                            goto break_b97;
                        continue_1417314da:
                            v95 = (v91 - 1) & v91;
                            v91 = v95;
                        } while (v91 != 0);
                    }
                    if (movemask8x16(v_select8x16(v88, v_neg8x16(v88), v88) & v_ne8x16(v88, 0)) != 0) break;
                    v85 = v86 + 1;
                }
            }
        }
    break_b97:
        if ((uint8_t)sub_142f4ea60((uint8_t)a1->f0xb254_32, a1->f0xb26f_8) == 0) {
            sub_14550d900(v30, 45, 1);
            sub_14550d900(v30, 46, 1);
            sub_14550d900(v30, 47, 1);
        }
        if ((v30->f0x340_8 & 8) != 0) {
            sub_14550d900(v30, 17, 1);
        }
        v96 = v30->f0x33c_32 & 0x2000;
        v97 = local_f4;
        if (((v47 | (uint8_t)(v96 >> 13)) & 1) != 0) {
            v98 = (struct s_141730c60_42 *)sub_144da10f0(*(uint32_u *)(v44 + 156));
            if (v98 != NULL) {
                v99 = (struct s_141730c60_43 *)sub_144f3ea40(v98->f0x650_64, 453);
                if (v99 == NULL) {
                    v99 = (struct s_141730c60_43 *)sub_144f3ea40(v98->f0x658_64, 453);
                    if (v99 == NULL) goto L_b108;
                }
                if (v96 == 0) {
                    if ((uint8_t)sub_144767c20(v99->f0x320_64) != 0) goto L_b108;
                }
                v100 = *(ptr_u *)&g_14ab56668;
                v101 = (uint32_t)(((uint64_t)v99 - v100->f0x0_64) / v100->f0x8_32) & 0x1ffff;
                v102 = *(uint32_u *)(v100->f0x28_64 + ((uint64_t)v101 << 2));
                *(ptr_u *)local_d8 = local_e0;
                *(ptr_u *)&local_d8[8] = (void *)sub_142f55ef0;
                *(ptr_u *)&local_d8[16] = (void *)sub_142533cd0;
                *(uint32_u *)local_e0 = (v102 & 0xfffe0000) | v101;
                *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
                *(uint8_t *)&local_e0[4] = (uint8_t)(v96 >> 13);
                sub_1402e5b80(4, local_d8);
            }
        }
    L_b108:
        if ((a1->f0xb242_8 & 1) == 0) {
            if ((uint8_t)sub_1452dd4c0(a1->f0xb1b4_32, a1->f0xb1b8_32) == 0) {
                sub_14550d900(v30, 22, 1);
                sub_14550d900(v30, 24, 1);
                sub_14550d900(v30, 52, 1);
                sub_14550d900(v30, 23, 1);
                sub_14550d900(v30, 35, 1);
            }
        }
        v103 = sub_144e8a1a0(v30, 99, 0);
        v28 = local_f8;
        if ((uint8_t)v103 != 0 && (a1->f0xb273_8 & 0x50) == 0) {
            sub_14550d900(v30, 99, 1);
        }
        if ((uint8_t)sub_144e8a1a0(v30, 18, 1) != 0) {
            v104 = a1->f0xb273_8;
            if ((v104 & 0x10) != 0 || (a1->f0xb274_8 & 1) != 0 || ((local_104 > 1) | *(uint8_t *)local_108 | ((v104 & 0x20) >> 5)) == 1) {
                sub_14550d900(v30, 18, 1);
            }
        }
        if ((uint8_t)sub_144e8a1a0(v30, 100, 1) != 0 && ((a1->f0xb273_8 & 0x20) != 0 || local_104 <= 1)) {
            sub_14550d900(v30, 100, 1);
        }
        if ((uint8_t)sub_144e8a1a0(v30, 101, 0) != 0 && (a1->f0xb274_8 & 1) != 0) {
            sub_14550d900(v30, 101, 1);
        }
        if ((uint8_t)sub_144e8a1a0(v30, 107, 1) != 0) {
            v105 = a1->f0xb273_8;
            if ((v105 & 0x40) != 0 || ((v97 > 1) | *(uint8_t *)local_108 | (v105 < 0)) == 1) {
                sub_14550d900(v30, 107, 1);
            }
        }
        if ((uint8_t)sub_144e8a1a0(v30, 108, 1) != 0 && ((v97 < 2) | *(uint8_t *)local_108 | ((int8_t)a1->f0xb273_8 < 0)) == 1) {
            sub_14550d900(v30, 108, 1);
        }
        if ((uint8_t)sub_144e8a1a0(v30, 109, 0) != 0 && (int32_t)(v97 - a1->f0xb21c_8) <= 1) {
            sub_14550d900(v30, 109, 1);
        }
        if ((uint8_t)sub_144e8a1a0(v30, 110, 0) != 0 && a1->f0xb220_32 == -1) {
            sub_14550d900(v30, 110, 1);
        }
    continue_b139:
        v106 = v27 + 1;
        v27 = v106;
    } while (v27 != v28);
    return;
}
