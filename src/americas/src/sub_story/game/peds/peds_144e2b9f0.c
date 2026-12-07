#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e160.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c91f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/system/system_1408ce2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141648db0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/network/network_144da45d0.h"
#include "americas/src/sub_story/game/network/network_144da4e20.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/system/system_144e35030.h"
#include "americas/src/sub_story/game/system/system_144e35050.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/physics/physics_14532beb0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/physics/physics_145cc04e0.h"

void sub_144e2b9f0(struct s_144e2b9f0_0 *a1, uint32_t a2, struct s_144e2b9f0_2 *a3, uint32_t a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_144e2b9f0_32 *v1;
    uint8_t v2, v5;
    struct s_144e2b9f0_34 *v3;
    struct s_144e2b9f0_35 *v4;
    uint64_t v6, v7, v8, v12, v16, v17, v19, v21, v23, v24, v25, v26, v28, v29, v35, v39, v40, v43, v44,
        v46, v56, v60, v61, v63, v64, v65, v71, v72, v74, v75, v76, v78, v88, v89, v94, v100, v101;
    uint16_t v9, v18, v27, v73;
    void *v10, *v15, *v32, *v38, *v66;
    v256_t v11, v33, v45;
    uint32_t v13, v14, v20, v22, v31, v37, v42, v47, v48, v49, v50, v52, v54, v55, v57, v69, v77;
    int32_t v30, v41, v59, v62, v80, v92;
    struct s_144e2b9f0_37 *v34;
    struct s_144e2b9f0_38 *v36;
    int64_t v51, v68, v85, v97;
    struct s_144e2b9f0_39 *v53;
    struct s_144e2b9f0_40 *v58;
    int16_t v67;
    struct s_144e2b9f0_41 *v70;
    struct s_144e2b9f0_42 *v79;
    struct s_144e2b9f0_52 *v81, *v84, *v87;
    bool v82;
    struct s_144e2b9f0_59 *v83;
    struct s_144e2b9f0_56 *v86;
    struct s_144e2b9f0_43 *v90;
    struct s_144e2b9f0_45 *v91;
    struct s_144e2b9f0_49 *v93, *v96, *v99;
    struct s_144e2b9f0_51 *v95, *v98;
    struct s_144e2b9f0_46 *v102;
    uint8_t local_d8[48];
    uint8_t local_a0[96];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = (struct s_144e2b9f0_32 *)a1->f0x170_64;
    if (v1 == NULL) {
        return;
    }
    if (*(uint64_u *)(v1->f0x100_64 + 416) != 0 || v1->f0x468_64 != 0 || v1->f0x4a0_64 != 0) {
        v2 = a7;
        v3 = (struct s_144e2b9f0_34 *)a5;
        *(uint8_t *)&local_a0[95] = a6;
        v4 = (struct s_144e2b9f0_35 *)v1->f0x198_64;
        if (v4 != NULL) {
            v5 = a6;
            v4->f0x2d_8 = v4->f0x2d_8 | v2;
            v4->f0x2c_8 = v4->f0x2c_8 | v5;
            if (a4 != 0) {
                v6 = a4;
                v7 = (v6 << 4) + (v6 << 5);
                v8 = 0;
                v9 = v4->f0x28_16;
                do {
                    v10 = (void *)a3 + v8;
                    v11 = *(v256_u *)v10;
                    v8 = v8 + 48;
                    v12 = v4->f0x8_64 + ((uint32_t)((uint64_t)v9 * 3) << 4);
                    *(v256_u *)(v12 + 16) = *(v256_u *)(v10 + 16);
                    *(v256_u *)v12 = v11;
                    v13 = (uint32_t)v4->f0x28_16 + 1;
                    v4->f0x28_16 = v13;
                    v9 = v13;
                } while (v7 != v8);
            }
            v14 = v3->f0x8_32;
            if (v14 != 0) {
                v15 = (void *)v3->f0x0_64;
                v16 = (uint64_t)v14 << 2;
                v17 = 0;
                v18 = v4->f0x2a_16;
                for (;;) {
                    v19 = v17 + 4;
                    *(uint32_u *)(v4->f0x18_64 + ((uint64_t)v18 << 2)) = *(uint32_u *)(v15 + v17);
                    v20 = (uint32_t)v4->f0x2a_16 + 1;
                    v4->f0x2a_16 = v20;
                    if (v16 == v19) break;
                    v17 = v19;
                    v18 = v20;
                }
            }
        } else {
            *(uint32_u *)&local_a0[52] = a2;
            *(ptr_u *)&local_a0[16] = a1;
            v21 = sub_144da4a60(a1);
            *(uint64_u *)&local_a0[56] = v21;
            v22 = *(uint32_u *)(*(uint64_u *)v21 + 468);
            v23 = (int64_t)((int32_t)(v22 - 1) >> 5) << 2;
            v24 = v23 + 4;
            v25 = (v23 + 19) & 0xfffffffffffffff0;
            __chkstk();
            v26 = (uint64_t)local_d8 - v25;
            memset(v26, 0, v24);
            *(uint64_u *)local_a0 = v26;
            *(uint16_u *)&local_a0[10] = v22;
            *(uint64_u *)&local_a0[40] = v22;
            *(ptr_u *)&local_a0[80] = v1;
            v27 = (uint16_t)((v22 + 31) >> 5);
            *(uint16_u *)&local_a0[8] = v27;
            if (a4 != 0) {
                v28 = a4;
                v29 = (v28 << 4) + (v28 << 5);
                do {
                    sub_144e2c210(v1, a3);
                    v30 = a3->f0x1c_32;
                    v31 = v30 >> 16;
                    if ((uint8_t)v30 != 0) {
                        v32 = *(ptr_u *)(*(uint64_u *)&local_a0[80] + 472);
                        if (v32 != NULL && v31 == (uint32_t)*(int16_u *)(v32 + (uint64_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_a0[80] + 456) + (uint64_t)v31 * 6) * 10 + 6)) goto continue_b8;
                    }
                    if (a6 != 0) {
                        v33 = *(v256_u *)a3;
                        v34 = *(ptr_u *)&local_a0[80];
                        *(v256_u *)&local_d8[16] = *(v256_u *)((void *)a3 + 16);
                        *(v256_u *)local_d8 = v33;
                        sub_144e35050(v34->f0x144_32, v34->f0x148_64, v31, local_d8);
                        sub_144e72ff0(*(uint64_u *)&local_a0[56], v31, local_d8);
                    }
                    v35 = v26 + ((uint64_t)(v31 >> 5) << 2);
                    *(uint32_u *)v35 = *(uint32_u *)v35 | ((uint32_t)1 << ((uint8_t)((uint32_t)v30 >> 16) & 0x1f));
                continue_b8:
                    v1 = *(ptr_u *)&local_a0[80];
                    a3 = (void *)a3 + 48;
                    v29 = v29 - 48;
                } while (v29 != 0);
            }
            v36 = (struct s_144e2b9f0_38 *)a5;
            v37 = v36->f0x8_32;
            if (v37 != 0) {
                v38 = (void *)v36->f0x0_64;
                v39 = (uint64_t)v37 << 2;
                v40 = 0;
                for (;;) {
                    v41 = *(uint32_u *)(v38 + v40);
                    if ((uint8_t)sub_144e2c4e0(v1, (uint32_t)v41) != 0) {
                        v42 = v41 >> 16;
                        v43 = v26 + ((uint64_t)(v42 >> 5) << 2);
                        *(uint32_u *)v43 = *(uint32_u *)v43 | ((uint32_t)1 << ((uint8_t)((uint32_t)v41 >> 16) & 0x1f));
                        if (a6 != 0) {
                            v44 = sub_144e35030(*(uint64_u *)*(uint64_u *)&local_a0[56], v42);
                            v45 = *(v256_u *)(v44 + 16);
                            *(v256_u *)local_d8 = *(v256_u *)v44;
                            *(v256_u *)&local_d8[16] = v45;
                            sub_144e72ff0(*(uint64_u *)&local_a0[56], v42, local_d8);
                        }
                    }
                    v40 = v40 + 4;
                    if (v39 == v40) break;
                }
            }
            if (v27 == 0) {
                return;
            }
            v46 = 0;
            v47 = 0;
            for (;;) {
                v48 = *(uint32_u *)(v26 + (v46 << 2));
                if (v48 != 0) break;
                v46 = v46 + 1;
                if (v27 == v46) {
                    return;
                }
                v47 = v47 + 32;
            }
            v49 = ctz32(v48);
            if ((int32_t)(((uint32_t)(uint16_t)v46 << 5) | v49) >= *(int32_u *)&local_a0[40]) {
                return;
            }
            *(uint8_t *)&local_a0[95] = *(uint8_t *)&local_a0[95] ^ 1;
            v50 = 0;
            v51 = v49 | v47;
            do {
                v52 = v50;
                v53 = *(ptr_u *)*(uint64_u *)&local_a0[56];
                v54 = v51;
                v55 = (uint32_t)sub_144e2c200(v53, (uint32_t)v51);
                if (v55 == -1 || !((*(uint32_u *)(v26 + ((uint64_t)(v55 >> 5) << 2)) >> (v55 & 0x1f)) & 1)) {
                    v56 = (uint32_t)v51 >> 5;
                    v57 = (uint32_t)1 << ((uint8_t)v51 & 0x1f);
                    if ((!((*(uint32_u *)(v26 + (v56 << 2)) >> ((uint32_t)v51 & 0x1f)) & 1) | *(uint8_t *)&local_a0[95]) == 0) {
                        v58 = (struct s_144e2b9f0_40 *)sub_144da1090(v53, (uint32_t)v51, local_d8);
                        v59 = v58->f0x4e_16 - (uint32_t)v58->f0x48_16;
                        *(uint32_u *)&local_a0[64] = (uint32_t)v59 + (uint64_t)v51;
                        if (v59 >= 1) {
                            v60 = *(uint32_u *)&local_a0[64];
                            *(uint64_u *)&local_a0[72] = v60;
                            v61 = v51;
                            do {
                                if (*(uint16_u *)((int64_t)(int32_t)v53->f0x1d8_32 * 96 + v53->f0x0_64 + (v61 << 1) + 48) != 0xffff) {
                                    sub_144da4e20(v53, (uint32_t)v61);
                                    v60 = *(uint64_u *)&local_a0[72];
                                }
                                v61 = v61 + 1;
                            } while (v61 < v60);
                        }
                        v62 = 0xffffffff;
                        for (;;) {
                        break_b34:
                            v63 = v53->f0x1b0_64;
                            v64 = (int64_t)v62 << 2;
                            v65 = v64 - ((uint64_t)v53->f0x1ac_32 << 2) + 4;
                            v66 = (void *)(v63 + v64);
                            for (;;) {
                                if (v65 == 0) goto break_b22;
                                v66 = v66 + 4;
                                v65 = v65 + 4;
                                v67 = *(uint16_u *)v66;
                                if (v51 <= v67 && *(int32_u *)&local_a0[64] > v67) {
                                    v68 = (uint64_t)v66 - v63;
                                    v62 = v68 >> 2;
                                    if ((uint32_t)((uint64_t)v68 >> 2) == -1) goto break_b22;
                                    v69 = *(int16_u *)(v63 + ((uint64_t)(uint32_t)((uint64_t)v68 >> 2) << 2) + 2);
                                    *(uint64_u *)&local_a0[72] = v69;
                                    v70 = (struct s_144e2b9f0_41 *)sub_144da1090(v53, v69, local_d8);
                                    v71 = *(uint64_u *)&local_a0[72];
                                    v72 = v70->f0x4e_16;
                                    v73 = v70->f0x48_16;
                                    if ((int32_t)((uint32_t)(v72 + v71) - v73) <= (int32_t)v71) break;
                                    v74 = (int64_t)(int32_t)v71 + 24;
                                    v75 = v72 - v73;
                                    for (;;) {
                                        if (*(uint16_u *)((int64_t)(int32_t)v53->f0x1d8_32 * 96 + v53->f0x0_64 + (v74 << 1)) == 0xffff) {
                                            v76 = v75;
                                        } else {
                                            *(uint64_u *)&local_a0[72] = v71;
                                            *(uint64_u *)&local_a0[32] = v74;
                                            *(uint64_u *)&local_a0[24] = v75;
                                            sub_144da4e20(v53, *(uint64_u *)&local_a0[72]);
                                            v71 = *(uint64_u *)&local_a0[72];
                                            v74 = *(uint64_u *)&local_a0[32];
                                            v76 = *(uint64_u *)&local_a0[24];
                                        }
                                        v71 = (uint32_t)v71 + 1;
                                        v74 = v74 + 1;
                                        v75 = v76 - 1;
                                        if (v76 == 1) goto break_b34;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    v77 = (uint32_t)1 << ((uint8_t)v51 & 0x1f);
                    v56 = (uint32_t)v51 >> 5;
                    v78 = v26 + (v56 << 2);
                    *(uint32_u *)v78 = *(uint32_u *)v78 | v77;
                    v57 = v77;
                }
            break_b22:
                if ((*(uint32_u *)(v26 + (v56 << 2)) & v57) == 0) {
                    v50 = v52;
                } else if (((uint8_t)v50 & 1) == 0) {
                    v79 = *(ptr_u *)&local_a0[80];
                    v80 = v79->f0x1c4_32;
                    if (v51 >= v80) {
                        v81 = (struct s_144e2b9f0_52 *)v79->f0x100_64;
                        v82 = v81->f0x1a0_64 == 0;
                        if (v82) {
                            v83 = *(ptr_u *)(*(uint64_u *)&local_a0[80] + 1128);
                            if (v83 == NULL) {
                                v83 = *(ptr_u *)(*(uint64_u *)&local_a0[80] + 1184);
                            }
                            v84 = (struct s_144e2b9f0_52 *)v83->f0x100_64;
                        } else {
                            v84 = v81;
                        }
                        if (v51 >= *(int32_u *)(v84->f0x178_64 + 468)) goto L_b47;
                        v85 = v54;
                        for (;;) {
                            if (v82) {
                                v86 = *(ptr_u *)(*(uint64_u *)&local_a0[80] + 1128);
                                if (v86 == NULL) {
                                    v86 = *(ptr_u *)(*(uint64_u *)&local_a0[80] + 1184);
                                }
                                v87 = (struct s_144e2b9f0_52 *)v86->f0x100_64;
                            } else {
                                v87 = v81;
                            }
                            v85 = sub_144e2c200(v87->f0x178_64, (uint32_t)v85);
                            if ((uint32_t)v85 == -1) goto L_b47;
                            if ((int32_t)v85 < v80) {
                                v88 = (uint32_t)v85;
                                v89 = v88 * 3;
                                v90 = (struct s_144e2b9f0_43 *)(*(uint64_u *)(*(uint64_u *)&local_a0[80] + 456) + v88 * 6);
                                if ((v90->f0x4_8 & 4) == 0) goto L_b47;
                                break;
                            }
                        }
                    } else {
                        v89 = v79->f0x1c8_64;
                        v90 = (struct s_144e2b9f0_43 *)(v89 + v51 * 6);
                        if ((v90->f0x4_8 & 4) == 0) goto L_b47;
                    }
                    if (v90->f0x2_16 != 0xffff) {
                        v50 = (v89 & 0xffffffffffffff00) | 1;
                        goto continue_b25;
                    }
                L_b47:
                    v91 = *(ptr_u *)(*(uint64_u *)&local_a0[80] + 1160);
                    if (v91 == NULL) {
                        v50 = v52;
                    } else {
                        for (;;) {
                            v92 = v91->f0x1c4_32;
                            if (v51 >= v92) {
                                v93 = (struct s_144e2b9f0_49 *)v91->f0x100_64;
                                v94 = v93->f0x1a0_64;
                                *(uint64_u *)&local_a0[64] = v94;
                                if (v94 == 0) {
                                    v95 = (struct s_144e2b9f0_51 *)v91->f0x468_64;
                                    if (v95 == NULL) {
                                        v95 = (struct s_144e2b9f0_51 *)v91->f0x4a0_64;
                                    }
                                    v96 = (struct s_144e2b9f0_49 *)v95->f0x100_64;
                                } else {
                                    v96 = v93;
                                }
                                if (v51 >= *(int32_u *)(v96->f0x178_64 + 468)) goto continue_b50;
                                v97 = v54;
                                for (;;) {
                                    if (*(uint64_u *)&local_a0[64] == 0) {
                                        v98 = (struct s_144e2b9f0_51 *)v91->f0x468_64;
                                        if (v98 == NULL) {
                                            v98 = (struct s_144e2b9f0_51 *)v91->f0x4a0_64;
                                        }
                                        v99 = (struct s_144e2b9f0_49 *)v98->f0x100_64;
                                    } else {
                                        v99 = v93;
                                    }
                                    v97 = sub_144e2c200(v99->f0x178_64, (uint32_t)v97);
                                    if ((uint32_t)v97 == -1) goto continue_b50;
                                    if ((int32_t)v97 < v92) {
                                        v100 = (uint32_t)v97;
                                        v101 = v100 * 3;
                                        v102 = (struct s_144e2b9f0_46 *)(v91->f0x1c8_64 + v100 * 6);
                                        if ((v102->f0x4_8 & 4) == 0) goto continue_b50;
                                        break;
                                    }
                                }
                            } else {
                                v101 = v91->f0x1c8_64;
                                v102 = (struct s_144e2b9f0_46 *)(v101 + v51 * 6);
                                if ((v102->f0x4_8 & 4) == 0) goto continue_b50;
                            }
                            if (v102->f0x2_16 != 0xffff) {
                                v50 = (v101 & 0xffffffffffffff00) | 1;
                                break;
                            }
                        continue_b50:
                            v91 = (struct s_144e2b9f0_45 *)v91->f0x478_64;
                            if (v91 == NULL) {
                                v50 = v52;
                                break;
                            }
                        }
                    }
                } else {
                    v50 = v52;
                }
            continue_b25:
                v51 = v51 + 1;
            } while (*(int32_u *)&local_a0[40] > (int32_t)v51);
            if ((a7 & (uint8_t)v50) != 0) {
                sub_14002eb40(*(uint64_u *)&local_a0[16], *(uint32_u *)&local_a0[52], local_a0);
            }
        }
    }
    return;
}

int32_t sub_144e2c200(struct s_144da5a50_0 *a1, int32_t a2)
{
    return sub_144da5a50(a1, (uint32_t)a2);
}

void sub_144e2c210(struct s_144e2c210_0 *a1, struct s_144e2c210_1 *a2)
{
    int32_t v1, v2;
    void *v3, *v4, *v5, *v8, *v16, *v19, *v21;
    uint16_t v6;
    uint32_t v7, v10, v11, v12, v13, v15, v17, v23, v25;
    uint64_t v9, v14, v18, v24;
    struct s_144e2c210_32 *v20;
    v256_t v22;

    v1 = a2->f0x1c_32;
    v2 = v1 >> 16;
    if (v2 >= (int32_t)a1->f0x1c4_32) {
        return;
    }
    v3 = (void *)a1->f0x1d8_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)a1->f0x1c8_64;
    v5 = v3 + (uint64_t)*(uint16_u *)(v4 + (uint64_t)(uint32_t)v2 * 6) * 10;
    if (v2 != *(int16_u *)(v5 + 6)) {
        return;
    }
    v6 = *(uint16_u *)(v5 + ((uint64_t)(uint8_t)v1 << 1));
    if (v6 == 0xffff) {
        sub_144e2c4b0(v4, v3, (uint32_t)v2, (uint8_t)v1, a1->f0x1e4_16);
        v7 = a1->f0x1e4_32;
        if (v7 == a1->f0x1e0_32) {
            sub_14532d530();
            v8 = (void *)a1->f0x100_64;
            v9 = VCALL(v8, 141)(v8);
            v10 = a1->f0x1e4_32;
            v11 = a1->f0x1e0_32;
            v12 = v10 << 1;
            v13 = (uint32_t)v9 > v12 ? (uint32_t)v9 : v12;
            if (v11 >= v13) {
                v14 = v10;
                v15 = v11;
            } else {
                v16 = (void *)sub_144d9c140(16, (uint64_t)v13 << 6);
                v17 = a1->f0x1e4_32;
                if (v17 != 0) {
                    memcpy(v16, a1->f0x1e8_64, (uint64_t)v17 << 6);
                }
                v18 = a1->f0x1e8_64;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                a1->f0x1e8_64 = (uint64_t)v16;
                a1->f0x1e0_32 = v13;
                v14 = a1->f0x1e4_32;
                v15 = v13;
            }
            if (((uint32_t)v14 == v15 || v15 > 1) && (uint32_t)v14 == v15) {
                sub_145cc04e0((void *)a1 + 480, ((uint32_t)v14 > 1 ? (uint32_t)v14 >> 1 : 1) + (uint32_t)v14);
                v14 = a1->f0x1e4_32;
            }
            v19 = (void *)a1->f0x1e8_64;
            a1->f0x1e4_32 = v14 + 1;
            v20 = v19 + ((uint64_t)(uint32_t)v14 << 6);
            if (v19 != NULL) {
                *(uint64_u *)v20 = 0;
                *(uint64_u *)((void *)v20 + 8) = 0x3f80000000000000;
                *(v256_u *)((void *)v20 + 16) = v256(0, 0, 0, 0);
                *(uint32_u *)((void *)v20 + 28) = 0xffff0502;
                *(uint32_u *)((void *)v20 + 48) = 0;
                *(uint16_u *)((void *)v20 + 52) = 0;
            }
            sub_14532d4c0();
        } else {
            v21 = (void *)a1->f0x1e8_64;
            a1->f0x1e4_32 = v7 + 1;
            v20 = v21 + ((uint64_t)v7 << 6);
            if (v21 != NULL) {
                *(uint64_u *)v20 = 0;
                *(uint64_u *)((void *)v20 + 8) = 0x3f80000000000000;
                *(v256_u *)((void *)v20 + 16) = v256(0, 0, 0, 0);
                *(uint32_u *)((void *)v20 + 28) = 0xffff0502;
                *(uint32_u *)((void *)v20 + 48) = 0;
                *(uint16_u *)((void *)v20 + 52) = 0;
            }
        }
    } else {
        v20 = (struct s_144e2c210_32 *)(((uint32_t)v6 << 6) + a1->f0x1e8_64);
    }
    v22 = *(v256_u *)a2;
    *(v256_u *)((void *)v20 + 16) = *(v256_u *)((void *)a2 + 16);
    *(v256_u *)v20 = v22;
    v23 = a2->f0x1c_32;
    v24 = (uint64_t)v20 + (uint8_t)(v23 >> 8) + 48;
    if (*(uint8_t *)v24 == 0) {
        *(uint8_t *)v24 = 1;
        v20->f0x35_8 = v20->f0x35_8 + 1;
        v25 = a2->f0x1c_32;
    } else {
        v25 = v23;
    }
    sub_14002e160(a1, v25, 1); return;
}

void sub_144e2c4b0(void *a1, void *a2, uint32_t a3, uint8_t a4, uint16_t a5)
{
    *(uint16_u *)(a2 + (uint64_t)*(uint16_u *)(a1 + (uint64_t)a3 * 6) * 10 + ((uint64_t)a4 << 1)) = a5;
    return;
}

int8_t sub_144e2c4e0(struct s_144e2c4e0_0 *a1, uint64_t a2)
{
    void *v1, *v3, *v8;
    uint32_t v2;
    uint16_t v4;
    uint64_t v5, v6;
    bool v7;
    uint8_t v9, v10;

    v1 = (void *)a1->f0x1d8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (int32_t)a2 >> 16;
    v3 = v1 + (uint64_t)*(uint16_u *)(a1->f0x1c8_64 + (uint64_t)v2 * 6) * 10;
    if (v2 != (uint32_t)*(int16_u *)(v3 + 6)) {
        return 0;
    }
    v4 = *(uint16_u *)(v3 + ((uint64_t)(uint8_t)a2 << 1));
    if (v4 == 0xffff) {
        return 0;
    }
    v5 = ((uint32_t)v4 << 6) + a1->f0x1e8_64;
    v6 = (uint8_t)(a2 >> 8) + v5 + 48;
    v7 = *(uint8_t *)v6 != 0;
    if (v7) {
        *(uint8_t *)v6 = 0;
        v8 = (void *)(v5 + 53);
        v9 = *(uint8_t *)v8 - 1;
        *(uint8_t *)v8 = v9;
        v10 = v9;
    } else {
        v10 = *(uint8_t *)(v5 + 53);
    }
    if ((uint8_t)a2 == 1 && v10 == 0) {
        sub_14268c020(a1, v4);
        a2 = (uint32_t)a2;
    }
    if (v7) {
        sub_14002e160(a1, a2, 0);
        return 1;
    }
    return 0;
}
