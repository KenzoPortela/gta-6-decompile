#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14011e390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/audio/audio_140178430.h"
#include "americas/src/sub_story/game/renderer/renderer_140180b30.h"
#include "americas/src/sub_story/game/physics/physics_1401d8380.h"
#include "americas/src/sub_story/game/renderer/renderer_140539af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_14175db80.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f8d0.h"
#include "americas/src/sub_story/game/audio/audio_144e55390.h"
#include "americas/src/sub_story/game/audio/audio_144e57340.h"
#include "americas/src/sub_story/game/audio/audio_144e58060.h"
#include "americas/src/sub_story/game/audio/audio_144e581c0.h"
#include "americas/src/sub_story/game/peds/peds_144e72100.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/audio/audio_144ea64c0.h"
#include "americas/src/sub_story/game/system/system_144ecbc80.h"
#include "americas/src/sub_story/game/renderer/renderer_144f36b00.h"
#include "americas/src/sub_story/game/network/network_145094fa0.h"
#include "americas/src/sub_story/game/network/network_145095130.h"
#include "americas/src/sub_story/game/peds/peds_1450952b0.h"
#include "americas/src/sub_story/game/peds/peds_1450b4030.h"
#include "americas/src/sub_story/game/audio/audio_1454696d0.h"
#include "americas/src/sub_story/game/physics/physics_1455bf220.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14011e390(struct s_14011e390_0 *a1, uint64_t a2, struct s_14011e390_2 *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint64_t rbp;
    uint32_t v1, v2, v3, v5, v7, v8, v9, v12, v14, v18, v20, v22, v24, v26, v27, v28, v34, v41, v43, v45,
        v46, v50, v51, v52, v53, v54, v66, v77, v91, v92, v111;
    uint8_t v4, v10, v13, v16, v17, v19, v25, v30, v32, v37, v40, v42, v44, v47, v48, v49, v56, v79, v94,
        v95, v96, v98, v110;
    uint64_t v6, v11, v31, v38, v59, v61, v62, v63, v65, v68, v70, v72, v73, v74, v76, v80, v84, v86,
        v87, v88, v90, v93, v97, v102, v104, v105, v106, v108, v112;
    bool v15, v23, v55, v67, v78, v115;
    int16_t v21;
    void *v29, *v33, *v39, *v60, *v64, *v71, *v75, *v85, *v89, *v103, *v107;
    struct s_14011e390_34 *v35;
    uint16_t v36, v114;
    struct s_14011e390_40 *v57;
    struct s_14011e390_51 *v58;
    struct s_14011e390_52 *v69;
    struct s_140ac7a60_1 *v81;
    struct s_140ac7a60_1 *v82;
    struct s_14011e390_49 *v83;
    struct s_140ac7a60_1 *v99;
    struct s_140ac7a60_1 *v100;
    struct s_14011e390_50 *v101;
    struct s_140ac7a60_1 *v109;
    struct s_14011e390_39 *v113;
    uint8_t local_eb;
    uint8_t local_ea;
    uint8_t local_e9;
    uint32_t local_e8;
    uint8_t local_e1;
    uint32_t local_e0;
    uint8_t local_da;
    uint8_t local_d9;
    uint64_t local_d8;
    uint8_t local_cc[4];
    uint8_t local_c6;
    uint8_t local_c5;
    uint8_t local_c4;
    uint8_t local_c3;
    uint8_t local_c2;
    uint8_t local_c1[5];
    uint8_t local_bc[52];
    uint8_t local_88[16];
    uint8_t local_78[32];
    uint8_t local_58[16];
    uint32_t local_44;

    v1 = a3->f0x0_32;
    local_d8 = a2;
    v2 = a3->f0x10_32;
    v3 = (uint32_t)sub_1435a2600(v1, a1->f0x121_8);
    v4 = 1;
    v5 = v1 - 21;
    *(uint32_u *)local_cc = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (v5 < 8) {
        v6 = v5;
    } else {
        v7 = v1 - 48;
        if (v7 > 37) {
            v6 = v7;
            *(uint32_u *)local_cc = 0;
        } else {
            v6 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
            *(uint32_u *)local_cc = v6;
            if (!(((uint64_t)0x3000000001 >> ((uint64_t)v7 & 0x3f)) & 1)) {
                *(uint32_u *)local_cc = 0;
            }
        }
    }
    v8 = v1 - 22;
    local_d9 = v8 < 64;
    if (v1 != 35 && v1 != 83) {
        v9 = v1 - 65;
        v6 = v9;
        v4 = v9 < 18;
    }
    v10 = a1->f0x124_8;
    v11 = (v6 & 0xffffffffffffff00) | v10;
    local_e9 = v1 == 41;
    local_c5 = v1 == 89;
    local_e1 = v10;
    if ((v10 & 4) != 0) {
        v12 = *(uint32_u *)local_cc;
        v13 = v2 == 1;
        *(uint32_u *)&local_bc[32] = ((uint64_t)v12 & 0xffffffffffffff00) | (((uint8_t)v12 ^ 1) & v13);
        v11 = (v6 & 0xffffffffffffff00) | v13;
    } else {
        *(uint32_u *)&local_bc[32] = 0;
    }
    v14 = a3->f0xc_32;
    v15 = v2 != 1;
    if (v15) {
        *(uint32_u *)&local_bc[40] = 0;
    } else {
        *(uint32_u *)&local_bc[40] = (v11 & 0xffffffffffffff00) | a3->f0x2c_8;
    }
    *(uint32_u *)&local_bc[48] = v2;
    local_c3 = a4;
    local_ea = v4;
    v16 = a1->f0x127_8;
    local_c4 = v2 == 6;
    *(uint32_u *)&local_bc[36] = v4 != 0 ? (uint32_t)a4 : (uint32_t)(((uint8_t)v14 & 0x1c) == 0);
    v17 = (v16 & 0x40) >> 6;
    if ((v15 | v17) != 0) {
        v18 = ((uint64_t)v2 & 0xffffffffffffff00) | v17;
    } else {
        v18 = ((uint64_t)v2 & 0xffffffffffffff00) | a3->f0x2d_8;
    }
    v19 = a1->f0x125_8;
    v20 = a3->f0x18_32;
    v21 = a3->f0xa_16;
    *(uint32_u *)&local_bc[4] = v3;
    v22 = (uint8_t)v18 == 0 ? v3 : v3 ^ 0xff;
    v23 = ((uint8_t)v14 & 0xc) == 0;
    v24 = *(uint32_u *)&local_bc[48];
    local_eb = v19;
    v25 = a1->f0x120_8;
    local_e8 = v20;
    *(uint32_u *)&local_c1[1] = v21;
    local_c6 = v24 == 3;
    ((uint64_t (*)(FD_ANYARGS))sub_144e55390)(v25, 0, (uint8_t)v21);
    v26 = a3->f0x9_8;
    *(ptr_u *)&local_bc[20] = a3;
    v27 = ctz32(v26 & 0x1f);
    if (*(uint8_t *)local_cc != 0) {
        if ((uint8_t)sub_1455bf220(a1, local_d8, v14, v27) != 0) {
            return;
        }
    }
    v28 = (uint32_t)sub_144d9f8d0(a1->f0x118_16);
    if ((uint8_t)sub_1400400b0(a1, a1->f0x12b_8 & 0xf, v27, a1->f0x124_8 & 1, v28) != 0) {
        return;
    }
    v29 = (void *)a5;
    local_e0 = v27;
    v30 = local_d9 & (uint8_t)((uint64_t)0x800000000400007f >> ((uint8_t)v8 & 0x3f));
    local_d9 = v30;
    if (v30 == 0) {
        v31 = 0;
    } else {
        v31 = sub_1450b4030(v29, v1 == 26);
    }
    v32 = local_ea ^ 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v33 = (void *)*(uint64_t __seg_gs *)0x58;
    local_da = v32;
    v34 = (rbp & 0xffffffffffffff00) | (v23 & v32);
    v35 = *(ptr_u *)v33;
    *(uint32_u *)&local_bc[44] = 3;
    *(ptr_u *)&local_78[24] = v35;
    v36 = *(uint16_u *)(v35->f0x12a8_64 + 0x1236e);
    *(uint8_t *)local_c1 = 0;
    v37 = a1->f0x125_8;
    *(uint16_u *)&local_bc[18] = v36;
    local_d9 = v37;
    if ((v37 & 8) == 0) {
        v38 = v36;
    } else {
        v39 = (void *)sub_144e929d0(a1->f0x100_32);
        v38 = sub_140539af0(v39, a5, local_c1);
        v40 = *(uint8_t *)local_c1 & 1;
        v34 = v34;
        *(uint32_u *)&local_bc[44] = v38;
        if (v40 != 0) goto L_b44;
    }
    v41 = (__clobbered_r8 & 0xffffffffffffff00) | a7;
    v42 = ((local_c3 ^ 1) & local_ea) | local_c4;
    v43 = (v38 & 0xffffffffffffff00) | v42;
    if (((uint8_t)v14 & 0x60) == 0) {
        v44 = v43;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v41 = (__clobbered_r8 & 0xffffffffffffff00) | a7;
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4760) == 0) {
            local_eb = (local_eb >> 2) & local_c6;
            local_e9 = local_e9 | local_c5;
            if (((v14 == 1) | local_ea) == 0) {
                v45 = *(uint32_u *)&local_c1[1];
                v46 = *(uint32_u *)&local_bc[40];
                v47 = ((int16_t)v45 < 0) | (uint8_t)v46;
                v48 = v1 - 16 < 0xfffffffa;
                v49 = v46;
                v50 = v45;
            } else {
                v51 = *(uint32_u *)&local_c1[1];
                v52 = *(uint32_u *)&local_bc[40];
                v47 = (int16_t)v51 < 0;
                v48 = v52;
                v49 = v52;
                v50 = v51;
            }
            if (((v47 | v48) & 1) != 0) {
                if (v49 != 0) {
                    sub_145095130(v50, *(uint32_u *)&local_bc[4], (uint8_t)v18, local_bc, &local_44);
                    v53 = *(uint32_u *)local_bc;
                    v54 = local_44;
                    v55 = v53 < 5;
                    v56 = local_da | v55;
                    local_da = v56;
                    if (v56 != 0) {
                        if (v55) goto L_b44;
                        v57 = *(ptr_u *)&local_bc[20];
                    } else {
                        if (sub_144e58060(v54, (uint8_t)v18) == 0) goto L_b44;
                        v57 = *(ptr_u *)&local_bc[20];
                    }
                    sub_144e57340((uint8_t)*(uint32_u *)&local_bc[36], v53, v42, (uint8_t)v18, v54, 0, 0, 1);
                    *(uint64_u *)&local_58[8] = 0;
                    *(uint32_u *)local_58 = 0;
                    sub_1454696d0(&local_c2, a1, v57, local_58);
                    if (local_eb == 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2612) == 0) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2752) != 5) {
                                if ((local_e1 & 2) != 0) {
                                    if ((uint8_t)sub_1401d8380((uint8_t)local_e8, v57->f0x0_32, local_e0) != 0) {
                                        *(uint64_u *)&local_78[8] = 0;
                                        *(uint32_u *)local_78 = 0;
                                        sub_1454696d0(local_88, a1, v57, local_78);
                                        v58 = (struct s_14011e390_51 *)local_d8;
                                        sub_14175db80(v58, v58->f0x10_64, a5, a6, local_e8, local_e0);
                                        if (*(uint8_t *)local_88 != 1) goto L_b110;
                                        sub_144e581c0();
                                        goto L_b110;
                                    }
                                }
                                v59 = sub_145094fa0(a1);
                                v60 = (void *)local_d8;
                                VCALL(v60, 2)(v60, a5, a6, local_e8, local_e0, 0, v59);
                                goto L_b110;
                            }
                        }
                        v61 = a5;
                        v62 = a6;
                        *(ptr_u *)local_78 = (void *)&g_1465164e0;
                        *(uint32_u *)&local_78[16] = 0;
                        *(uint32_u *)&local_78[8] = 1;
                        *(uint64_u *)local_88 = v61;
                        *(uint64_u *)&local_88[8] = v62;
                        v63 = sub_145094fa0(a1);
                        sub_140178430(local_d8, local_88, local_78, local_e8, local_e0, v63);
                    } else {
                        sub_144ecbc80(local_e9 | *(uint8_t *)local_cc, 1, v57);
                        v64 = (void *)local_d8;
                        v65 = a5;
                        VCALL(v64, 2)(v64, v65, v65, local_e8, local_e0, 0, 0);
                        sub_144ea64c0();
                    }
                L_b110:
                    if (local_c2 != 1) goto L_b44;
                    sub_144e581c0();
                    goto L_b44;
                }
                v66 = *(uint32_u *)&local_bc[4];
                v67 = v66 < 5;
                if (((v42 ^ 1) | v67) != 0) {
                    if (v67) goto L_b44;
                } else {
                    if (sub_144e58060(v22, (uint8_t)v18) == 0) goto L_b44;
                    v41 = (__clobbered_r8 & 0xffffffffffffff00) | a7;
                }
                sub_144e57340((uint8_t)*(uint32_u *)&local_bc[36], v66, v42, (uint8_t)v18, v22, (uint8_t)*(uint32_u *)&local_bc[32], (uint8_t)v41, 0);
                if (v1 == 60) {
                    sub_1432ad870(a1->f0x11b_8);
                }
                v68 = *(uint64_u *)&local_bc[20];
                *(uint64_u *)&local_58[8] = 0;
                *(uint32_u *)local_58 = (uint32_t)a1->f0x125_8 >> 7;
                sub_1454696d0(local_bc, a1, v68, local_58);
                if (local_eb == 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2612) == 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2752) != 5) {
                            if ((local_e1 & 2) != 0) {
                                if ((uint8_t)sub_1401d8380((uint8_t)local_e8, *(uint32_u *)v68, local_e0) != 0) {
                                    *(uint64_u *)&local_78[8] = 0;
                                    *(uint32_u *)local_78 = 0;
                                    sub_1454696d0(local_88, a1, v68, local_78);
                                    v69 = (struct s_14011e390_52 *)local_d8;
                                    sub_14175db80(v69, v69->f0x10_64, a5, a6, local_e8, local_e0);
                                    if (*(uint8_t *)local_88 != 1) goto L_b101;
                                    sub_144e581c0();
                                    goto L_b101;
                                }
                            }
                            v70 = sub_145094fa0(a1);
                            v71 = (void *)local_d8;
                            VCALL(v71, 2)(v71, a5, a6, local_e8, local_e0, 0, v70);
                            goto L_b101;
                        }
                    }
                    v72 = a5;
                    v73 = a6;
                    *(ptr_u *)local_78 = (void *)&g_1465164e0;
                    *(uint32_u *)&local_78[16] = 0;
                    *(uint32_u *)&local_78[8] = 1;
                    *(uint64_u *)local_88 = v72;
                    *(uint64_u *)&local_88[8] = v73;
                    v74 = sub_145094fa0(a1);
                    sub_140178430(local_d8, local_88, local_78, local_e8, local_e0, v74);
                } else {
                    sub_144ecbc80(local_e9 | *(uint8_t *)local_cc, 1, v68);
                    v75 = (void *)local_d8;
                    v76 = a5;
                    VCALL(v75, 2)(v75, v76, v76, local_e8, local_e0, 0, 0);
                    sub_144ea64c0();
                }
            } else {
                *(uint64_u *)&local_bc[4] = v31;
                v77 = 255 - v50;
                v78 = (uint16_t)v50 < 5;
                if ((v78 | local_da) != 0) {
                    v79 = local_ea;
                    if (v78) goto L_b77;
                } else {
                    v80 = sub_144e58060(v50, 0);
                    v79 = local_ea;
                    if (v80 == 0) goto L_b77;
                }
                sub_144e57340((uint8_t)v34, v50, v79, 0, v50, 0, 0, 1);
                if (v1 == 60) {
                    sub_1432ad870(a1->f0x11b_8);
                }
                v81 = *(ptr_u *)&local_bc[20];
                *(uint64_u *)&local_58[8] = 0;
                *(uint32_u *)local_58 = (uint32_t)a1->f0x125_8 >> 7;
                sub_1454696d0(local_bc, a1, v81, local_58);
                if (local_eb == 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2612) == 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2752) != 5) {
                            if ((local_e1 & 2) != 0) {
                                if ((uint8_t)sub_1401d8380((uint8_t)local_e8, *(uint32_u *)*(uint64_u *)&local_bc[20], local_e0) != 0) {
                                    v82 = *(ptr_u *)&local_bc[20];
                                    *(uint64_u *)&local_78[8] = 0;
                                    *(uint32_u *)local_78 = 0;
                                    sub_1454696d0(local_88, a1, v82, local_78);
                                    v83 = (struct s_14011e390_49 *)local_d8;
                                    sub_14175db80(v83, v83->f0x10_64, a5, a6, local_e8, local_e0);
                                    if (*(uint8_t *)local_88 != 1) goto L_b75;
                                    sub_144e581c0();
                                    goto L_b75;
                                }
                            }
                            v84 = sub_145094fa0(a1);
                            v85 = (void *)local_d8;
                            VCALL(v85, 2)(v85, a5, a6, local_e8, local_e0, 0, v84);
                            goto L_b75;
                        }
                    }
                    v86 = a5;
                    v87 = a6;
                    *(ptr_u *)local_78 = (void *)&g_1465164e0;
                    *(uint32_u *)&local_78[16] = 0;
                    *(uint32_u *)&local_78[8] = 1;
                    *(uint64_u *)local_88 = v86;
                    *(uint64_u *)&local_88[8] = v87;
                    v88 = sub_145094fa0(a1);
                    sub_140178430(local_d8, local_88, local_78, local_e8, local_e0, v88);
                } else {
                    sub_144ecbc80(local_e9 | *(uint8_t *)local_cc, 1, v81);
                    v89 = (void *)local_d8;
                    v90 = a5;
                    VCALL(v89, 2)(v89, v90, v90, local_e8, local_e0, 0, 0);
                    sub_144ea64c0();
                }
            L_b75:
                v50 = *(uint32_u *)&local_c1[1];
                if (*(uint8_t *)local_bc == 1) {
                    sub_144e581c0();
                }
            L_b77:
                v91 = (uint32_t)sub_144d9f8d0(a1->f0x118_16);
                v92 = local_e0 + 1;
                v93 = sub_1400400b0(a1, a1->f0x12b_8 & 0xf, v92, a1->f0x124_8 & 1, v91);
                v94 = v77 < 5;
                v95 = local_da | v94;
                local_da = v95;
                if (v95 != 0) {
                    v96 = v94;
                } else {
                    v97 = sub_144e58060(v50, 1);
                    v96 = v97 == 0;
                }
                if (((uint8_t)v93 | v96) != 0) {
                    v31 = *(uint64_u *)&local_bc[4];
                    v34 = v34;
                    goto L_b44;
                }
                v98 = v34;
                sub_144e57340((uint8_t)v34, v77, v79, 1, v50, 0, 0, 1);
                if (v1 == 60) {
                    sub_1432ad870(a1->f0x11b_8);
                }
                v99 = *(ptr_u *)&local_bc[20];
                *(uint64_u *)&local_58[8] = 0;
                *(uint32_u *)local_58 = (uint32_t)a1->f0x125_8 >> 7;
                sub_1454696d0(local_bc, a1, v99, local_58);
                if (local_eb == 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2612) == 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2752) != 5) {
                            if ((local_e1 & 2) != 0) {
                                if ((uint8_t)sub_1401d8380((uint8_t)local_e8, *(uint32_u *)*(uint64_u *)&local_bc[20], v92) != 0) {
                                    v100 = *(ptr_u *)&local_bc[20];
                                    *(uint64_u *)&local_78[8] = 0;
                                    *(uint32_u *)local_78 = 0;
                                    sub_1454696d0(local_88, a1, v100, local_78);
                                    v101 = (struct s_14011e390_50 *)local_d8;
                                    sub_14175db80(v101, v101->f0x10_64, a5, a6, local_e8, v92);
                                    v31 = *(uint64_u *)&local_bc[4];
                                    if (*(uint8_t *)local_88 != 1) {
                                        v34 = v98;
                                        goto L_b101;
                                    }
                                    sub_144e581c0();
                                    v34 = v98;
                                    goto L_b101;
                                }
                            }
                            v102 = sub_145094fa0(a1);
                            v103 = (void *)local_d8;
                            VCALL(v103, 2)(v103, a5, a6, local_e8, v92, 0, v102);
                            v31 = *(uint64_u *)&local_bc[4];
                            v34 = v98;
                            goto L_b101;
                        }
                    }
                    v104 = a5;
                    v105 = a6;
                    *(ptr_u *)local_78 = (void *)&g_1465164e0;
                    *(uint32_u *)&local_78[16] = 0;
                    *(uint32_u *)&local_78[8] = 1;
                    *(uint64_u *)local_88 = v104;
                    *(uint64_u *)&local_88[8] = v105;
                    v106 = sub_145094fa0(a1);
                    sub_140178430(local_d8, local_88, local_78, local_e8, v92, v106);
                    v31 = *(uint64_u *)&local_bc[4];
                    v34 = v98;
                } else {
                    sub_144ecbc80(local_e9 | *(uint8_t *)local_cc, 1, v99);
                    v107 = (void *)local_d8;
                    v108 = a5;
                    VCALL(v107, 2)(v107, v108, v108, local_e8, v92, 0, 0);
                    sub_144ea64c0();
                    v31 = *(uint64_u *)&local_bc[4];
                    v34 = v98;
                }
            }
        L_b101:
            if (*(uint8_t *)local_bc == 1) {
                sub_144e581c0();
                goto L_b44;
            }
            goto L_b44;
        }
        if ((v42 & (*(uint32_u *)&local_bc[4] > 4)) == 0) {
            if (*(uint32_u *)&local_bc[4] > 4) goto L_b33;
            goto L_b44;
        }
    } else {
        v44 = v43;
        if (v42 == 0) goto L_b33;
    }
    if (sub_144e58060(v22, (uint8_t)v18) == 0) goto L_b44;
    v41 = v41;
L_b33:
    sub_144e57340((uint8_t)*(uint32_u *)&local_bc[36], *(uint32_u *)&local_bc[4], v44, (uint8_t)v18, v22, (uint8_t)*(uint32_u *)&local_bc[32], (uint8_t)v41, 0);
    if (v1 == 60) {
        sub_1432ad870(a1->f0x11b_8);
    }
    v109 = *(ptr_u *)&local_bc[20];
    *(uint64_u *)&local_78[8] = 0;
    *(uint32_u *)local_78 = (uint32_t)a1->f0x125_8 >> 7;
    sub_1454696d0(local_88, a1, v109, local_78);
    sub_144f36b00(local_d8, a5, a6, local_e8, local_e0);
    if (*(uint8_t *)local_88 == 1) {
        sub_144e581c0();
    }
L_b44:
    if (v31 != 0) {
        sub_144e72100(v31);
    }
    v110 = local_ea;
    v111 = *(uint32_u *)&local_bc[48];
    if ((local_d9 & 8) != 0) {
        sub_140180b30(*(uint32_u *)&local_bc[44]);
    }
    if (*(uint8_t *)&local_bc[32] != 0) {
        v112 = *(uint64_u *)&local_78[24] + 4776;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v113 = *(ptr_u *)v112;
        if (v113->f0x1236e_16 != *(uint16_u *)&local_bc[18]) {
            v114 = *(uint16_u *)&local_bc[18];
            v113->f0x1236e_16 = v114;
            v113->f0x12520_64 = ((uint32_t)(v113->f0x123ee_16 != v114) << 20) | (v113->f0x12520_64 & 0xffffffffffefffff);
        }
    }
    v115 = v111 == 6;
    sub_144e55390(0, 0);
    sub_145096530((uint8_t)*(uint32_u *)&local_bc[36] | (uint8_t)v34, v110 | v115);
    return;
}
