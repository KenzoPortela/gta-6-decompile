#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c2850.h"
#include "americas/src/sub_story/game/task/ai_140690560.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83dd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/network/network_145085430.h"

void sub_1401ca7b0(struct s_1401ca7b0_0 *a1, struct s_1401ca7b0_1 *a2)
{
    void *rbx;
    struct s_140004b40_0 *v1;
    uint64_t v2, v5, v8, v9, v11, v12, v13, v15, v18, v24, v25, v26, v29, v33, v35, v36, v42, v44, v45,
        v48, v52, v54, v55, v59, v61, v65, v66, v67, v69, v70, v76, v77, v82, v89, v98, v99, v102, v106,
        v108, v109, v117;
    uint32_t v3, v16, v20, v21, v23, v28, v30, v34, v37, v38, v39, v40, v41, v47, v49, v53, v56, v57,
        v58, v64, v71, v72, v73, v74, v75, v79, v80, v83, v84, v85, v86, v87, v88, v90, v91, v94, v95,
        v97, v101, v103, v107, v110, v111, v112, v113;
    void *v4, *v6, *v7, *v19, *v22, *v27, *v43, *v46, *v63, *v68, *v78, *v96, *v100, *v114, *v115, *v116;
    struct s_1401ca7b0_33 *v10;
    uint8_t v14;
    struct s_1401ca7b0_38 *v17;
    struct s_1401ca7b0_40 *v31, *v32;
    struct s_1401ca7b0_39 *v50, *v51;
    struct s_1401ca7b0_34 *v60;
    struct s_1401ca7b0_35 *v62;
    struct s_1401ca7b0_41 *v81;
    struct s_1401ca7b0_42 *v92;
    uint128_t v93, v118;
    struct s_1401ca7b0_43 *v104, *v105;
    uint32_t local_bc;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[72];
    uint64_t local_60;

    sub_144fc9930(&local_60, 0);
    v1 = (void *)a1 + 32;
    sub_140004b40(v1);
    v2 = a2->f0x10_64;
    v3 = a1->f0x0_32;
    v4 = (void *)a1->f0x8_64;
    *(ptr_u *)&local_a8[48] = a2;
    local_b0 = v2;
    if (v3 == 0) {
        v5 = 0;
    } else {
        v6 = v4;
        v5 = 0;
        while (*(uint64_u *)v6 == 0) {
            v5 = v5 + 1;
            if (v3 == v5) goto L_b133;
            v6 = v6 + 24;
        }
    }
    if ((uint32_t)v5 != v3) {
        v7 = (void *)*(uint64_t __seg_gs *)0x58;
        *(ptr_u *)&local_a8[24] = v1;
        v8 = local_b0;
        v9 = *(uint64_u *)v7;
        local_b8 = 0;
        local_bc = 0;
        *(uint64_u *)&local_a8[32] = 0;
        *(uint64_u *)&local_a8[64] = v9 + 4084;
        *(uint64_u *)&local_a8[40] = v8 + 6176;
        v10 = v4 + (uint64_t)(uint32_t)v5 * 24;
        v11 = v3;
        do {
            v12 = v10->f0x0_64;
            v13 = *(uint64_u *)&g_14abce178;
            if (v13 <= v12) {
                if ((*(uint64_u *)&g_14abce180 << 16) + v13 + *(uint64_u *)&g_14abce198 > v12) {
                    v14 = *(uint64_u *)v12;
                    if ((v14 & 3) == 0) {
                        if (v13 + 0x1fffff >= v12) {
                            rbx = NULL;
                            goto L_b38;
                        }
                        v15 = v12 - *(uint64_u *)&g_1498c41b0;
                        if (v15 <= 0xffffff) {
                            if ((*(uint32_u *)(g_1498c41b8 + (v15 >> 21 << 2)) >> (((uint32_t)v15 >> 16) & 0x1f)) & 1) {
                                if ((*(uint8_t *)(v12 - *(uint64_u *)(v12 - 8) + 8) & 1) != 0) goto L_b10;
                                rbx = NULL;
                                goto L_b38;
                            }
                        }
                        if ((uint8_t)sub_145085430(v12) == 0) {
                            rbx = NULL;
                            goto L_b38;
                        }
                    }
                L_b10:
                    rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | 1);
                    if ((v14 & 1) == 0) {
                        if ((uint32_t)v5 == (uint32_t)v11) {
                            v11 = (uint32_t)v5;
                            goto continue_b119;
                        }
                        for (;;) {
                            v16 = (uint32_t)v5 + 1;
                            if (v16 >= (uint32_t)v11) {
                                if (v16 == (uint32_t)v11) break;
                                v5 = v16;
                            } else {
                                if (*(uint64_u *)(v4 + (uint64_t)v16 * 24) != 0) {
                                    v5 = v16;
                                    goto continue_b119;
                                }
                                v5 = v16;
                            }
                        }
                        v5 = (uint32_t)v11;
                        goto continue_b119;
                    }
                L_b38:
                    v17 = *(ptr_u *)&local_a8[48];
                    *(uint64_u *)local_a8 = v12;
                    v18 = v10->f0x8_64;
                    v19 = (void *)v10->f0x10_64;
                    ((fn_t)*(uint64_u *)v17->f0x0_64)(local_a8, v17->f0x8_64, v17->f0x10_64);
                    if ((uint8_t)(uint64_t)rbx == 0) {
                        v20 = a1->f0x14_32;
                        if (v20 == a1->f0x10_32) {
                            v21 = (v20 < 2 ? 1 : v20 >> 1) + v20;
                            v22 = (void *)sub_144d9c140(8, ((uint64_t)v21 << 3) + ((uint64_t)v21 << 4));
                            v23 = a1->f0x14_32;
                            if (v23 != 0) {
                                memcpy(v22, a1->f0x18_64, ((uint64_t)v23 << 3) + ((uint64_t)v23 << 4));
                            }
                            v24 = a1->f0x18_64;
                            if (v24 != 0) {
                                sub_144d9c130(v24);
                            }
                            a1->f0x18_64 = (uint64_t)v22;
                            a1->f0x10_32 = v21;
                            v25 = a1->f0x14_32;
                            rbx = v19;
                        } else {
                            v25 = v20;
                            v22 = (void *)a1->f0x18_64;
                        }
                        a1->f0x14_32 = v25 + 1;
                        if (v22 != NULL) {
                            v26 = *(uint64_u *)local_a8;
                            v27 = v22 + (uint64_t)(uint32_t)v25 * 24;
                            *(uint64_u *)v27 = v18;
                            *(ptr_u *)(v27 + 8) = v19;
                            *(uint64_u *)(v27 + 16) = v26;
                        }
                        if ((uint32_t)v5 != (uint32_t)v11) {
                            for (;;) {
                                if (*(uint64_u *)(v4 + (uint64_t)(uint32_t)v5 * 24) != 0) break;
                                v28 = (uint32_t)v5 + 1;
                                if ((uint32_t)v11 == v28) {
                                    v5 = (uint32_t)v11;
                                    break;
                                }
                                v5 = v28;
                            }
                        }
                        v29 = a1->f0x8_64;
                        v30 = a1->f0x0_32;
                        v31 = v4 + (uint64_t)(uint32_t)v5 * 24;
                        v32 = (struct s_1401ca7b0_40 *)(v29 + (uint64_t)((v30 - 1) & ((uint32_t)(((uint64_t)v31 - v29 + 24) >> 3) * 0xaaaaaaab)) * 24);
                        v33 = v32->f0x0_64;
                        v11 = v30;
                        while (v33 != 0) {
                            v34 = v11 - 1;
                            v35 = (uint32_t)v11;
                            v36 = v29 + (uint64_t)((uint32_t)(v33 >> 3) & v34) * 24;
                            if ((uint32_t)(((uint64_t)v31 + ((uint64_t)v31 < v36 ? v35 : 0) * 24 - v36) >> 3) * 0xaaaaaaab >= (uint32_t)(((uint64_t)v32 + ((uint64_t)v32 >= v36 ? 0 : v35) * 24 - v36) >> 3) * 0xaaaaaaab) {
                                v37 = v34;
                            } else {
                                v31->f0x10_64 = v32->f0x10_64;
                                *(uint128_u *)v31 = *(uint128_u *)v32;
                                v38 = a1->f0x0_32;
                                v29 = a1->f0x8_64;
                                v37 = v38 - 1;
                                v11 = v38;
                                v31 = v32;
                            }
                            v32 = (struct s_1401ca7b0_40 *)(v29 + (uint64_t)(v37 & ((uint32_t)(((uint64_t)v32 - v29 + 24) >> 3) * 0xaaaaaaab)) * 24);
                            v33 = v32->f0x0_64;
                        }
                        v31->f0x0_64 = 0;
                        a1->f0x4_32 = a1->f0x4_32 - 1;
                        v4 = (void *)a1->f0x8_64;
                        if ((uint32_t)v5 == (uint32_t)v11) {
                            v11 = (uint32_t)v5;
                            goto continue_b119;
                        }
                        for (;;) {
                            if (*(uint64_u *)(v4 + (uint64_t)(uint32_t)v5 * 24) != 0) goto continue_b119;
                            v39 = (uint32_t)v5 + 1;
                            if ((uint32_t)v11 == v39) {
                                v5 = (uint32_t)v11;
                                goto continue_b119;
                            }
                            v5 = v39;
                        }
                    }
                    v40 = local_bc;
                    *(ptr_u *)&local_a8[56] = v19;
                    if (v40 == *(uint32_u *)&local_a8[32]) {
                        v41 = local_bc;
                        v42 = (v41 < 2 ? 1 : v41 >> 1) + v41;
                        *(uint64_u *)&local_a8[32] = v42;
                        v43 = (void *)sub_144d9c140(8, (v42 << 3) + (v42 << 4));
                        rbx = (void *)local_b8;
                        if (v41 != 0) {
                            memcpy(v43, rbx, ((uint64_t)v40 << 3) + ((uint64_t)v40 << 4));
                        }
                        if (rbx != NULL) {
                            sub_144d9c130(rbx);
                        }
                    } else {
                        v43 = (void *)local_b8;
                    }
                    if (v43 != NULL) {
                        v44 = *(uint64_u *)local_a8;
                        v45 = *(uint64_u *)&local_a8[56];
                        v46 = v43 + (uint64_t)v40 * 24;
                        *(uint64_u *)v46 = v18;
                        *(uint64_u *)(v46 + 8) = v45;
                        *(uint64_u *)(v46 + 16) = v44;
                    }
                    if ((uint32_t)v5 != (uint32_t)v11) {
                        for (;;) {
                            if (*(uint64_u *)(v4 + (uint64_t)(uint32_t)v5 * 24) != 0) break;
                            v47 = (uint32_t)v5 + 1;
                            if ((uint32_t)v11 == v47) {
                                v5 = (uint32_t)v11;
                                break;
                            }
                            v5 = v47;
                        }
                    }
                    v48 = a1->f0x8_64;
                    v49 = a1->f0x0_32;
                    v50 = v4 + (uint64_t)(uint32_t)v5 * 24;
                    v51 = (struct s_1401ca7b0_39 *)(v48 + (uint64_t)((v49 - 1) & ((uint32_t)(((uint64_t)v50 - v48 + 24) >> 3) * 0xaaaaaaab)) * 24);
                    v52 = v51->f0x0_64;
                    v11 = v49;
                    while (v52 != 0) {
                        v53 = v11 - 1;
                        v54 = (uint32_t)v11;
                        v55 = v48 + (uint64_t)((uint32_t)(v52 >> 3) & v53) * 24;
                        if ((uint32_t)(((uint64_t)v50 + ((uint64_t)v50 < v55 ? v54 : 0) * 24 - v55) >> 3) * 0xaaaaaaab >= (uint32_t)(((uint64_t)v51 + ((uint64_t)v51 >= v55 ? 0 : v54) * 24 - v55) >> 3) * 0xaaaaaaab) {
                            v56 = v53;
                        } else {
                            v50->f0x10_64 = v51->f0x10_64;
                            *(uint128_u *)v50 = *(uint128_u *)v51;
                            v57 = a1->f0x0_32;
                            v48 = a1->f0x8_64;
                            v56 = v57 - 1;
                            v11 = v57;
                            v50 = v51;
                        }
                        v51 = (struct s_1401ca7b0_39 *)(v48 + (uint64_t)(v56 & ((uint32_t)(((uint64_t)v51 - v48 + 24) >> 3) * 0xaaaaaaab)) * 24);
                        v52 = v51->f0x0_64;
                    }
                    v50->f0x0_64 = 0;
                    a1->f0x4_32 = a1->f0x4_32 - 1;
                    local_bc = local_bc + 1;
                    v4 = (void *)a1->f0x8_64;
                    if ((uint32_t)v5 == (uint32_t)v11) {
                        local_b8 = (uint64_t)v43;
                        v11 = (uint32_t)v5;
                        goto continue_b119;
                    }
                    do {
                        if (*(uint64_u *)(v4 + (uint64_t)(uint32_t)v5 * 24) != 0) {
                            local_b8 = (uint64_t)v43;
                            goto continue_b119;
                        }
                        v58 = (uint32_t)v5 + 1;
                        v5 = v58;
                    } while ((uint32_t)v11 != v58);
                    local_b8 = (uint64_t)v43;
                    v5 = (uint32_t)v11;
                    goto continue_b119;
                }
            }
            rbx = (void *)(uint64_t)*(int32_u *)*(uint64_u *)&local_a8[64];
            v59 = (uint64_t)rbx << 3;
            v60 = *(ptr_u *)(local_b0 + v59 + 6112);
            if (v60 != NULL) {
                v61 = v60->f0x0_64;
                if (v61 <= v12 && v60->f0x8_64 > v12) goto L_b94;
            }
            v62 = (struct s_1401ca7b0_35 *)local_b0;
            v63 = (void *)v62->f0x1838_64;
            v64 = v62->f0x1834_32;
            if (v64 == 0) {
                v65 = (uint64_t)v63;
            } else {
                v66 = v64;
                v65 = (uint64_t)v63;
                do {
                    v67 = v66 >> 1;
                    v68 = (void *)(v65 + (v67 << 4));
                    v69 = *(uint64_u *)v68;
                    v66 = v69 > v12 ? v67 : ~v67 + v66;
                    v65 = v69 <= v12 ? (uint64_t)v68 + 16 : v65;
                } while ((int64_t)v66 > 0);
            }
            v70 = v65 == ((uint64_t)v64 << 4) + (uint64_t)v63 ? ((uint64_t)(v64 - 1) << 4) + (uint64_t)v63 : v65 - 16;
            for (;;) {
            continue_b24:
                v71 = *(uint32_u *)*(uint64_u *)&local_a8[40];
                if (v71 != 0) {
                    v72 = *(uint32_u *)(v70 + 8);
                    v73 = v71 - 1;
                    v74 = ((v72 >> 16) ^ v72) * 0x85ebca6b;
                    v75 = ((v74 >> 13) ^ v74) * 0xc2b2ae35;
                    v76 = *(uint64_u *)(local_b0 + 6184);
                    v77 = ((v75 >> 16) ^ v75) & v73;
                    v78 = (void *)(v76 + v77 * 104);
                    v79 = *(uint32_u *)v78;
                    if (v79 != v72) {
                        v80 = v79;
                        for (;;) {
                            if (v80 == 0) {
                                if (*(uint32_u *)(local_b0 + 6180) == v71 * 75 / 100) {
                                    sub_141d83dd0(*(uint64_u *)&local_a8[40], v71 << 1);
                                    goto continue_b24;
                                }
                                *(uint32_u *)v78 = v72;
                                v81 = (struct s_1401ca7b0_41 *)local_b0;
                                v81->f0x1824_32 = v81->f0x1824_32 + 1;
                                v82 = v81->f0x1828_64;
                                v83 = v81->f0x1820_32;
                                v84 = (uint32_t)(((uint64_t)v78 - v82) >> 3) * 0xc4ec4ec5;
                                if (v83 == v84) {
                                    v85 = v84;
                                } else {
                                    v85 = v84;
                                    for (;;) {
                                        if (*(uint32_u *)(v82 + (uint64_t)v85 * 104) != 0) break;
                                        v86 = v85 + 1;
                                        if (v83 == v86) {
                                            v85 = v83;
                                            break;
                                        }
                                        v85 = v86;
                                    }
                                }
                                *(v256_u *)(v82 + (uint64_t)v85 * 104 + 72) = v256(0, 0, 0, 0);
                                v60 = (struct s_1401ca7b0_34 *)(v82 + (uint64_t)v85 * 104 + 8);
                                *(ptr_u *)(local_b0 + v59 + 6112) = v60;
                                v61 = v60->f0x0_64;
                                goto L_b94;
                            }
                            v77 = ((uint32_t)(((uint64_t)v78 - v76 + 104) >> 3) * 0xc4ec4ec5) & v73;
                            v78 = (void *)(v76 + v77 * 104);
                            v87 = *(uint32_u *)v78;
                            if (v87 == v72) break;
                            v80 = v87;
                        }
                    }
                    for (;;) {
                        if (v71 == (uint32_t)v77) {
                            v88 = v71;
                            break;
                        }
                        v89 = (uint32_t)v77;
                        if (*(uint32_u *)(v76 + v89 * 104) == 0) goto continue_1401caf12;
                        v60 = (struct s_1401ca7b0_34 *)(v76 + (uint64_t)(uint32_t)v89 * 104 + 8);
                        *(ptr_u *)(local_b0 + v59 + 6112) = v60;
                        v61 = v60->f0x0_64;
                        goto L_b94;
                    continue_1401caf12:
                        v77 = (uint32_t)v77 + 1;
                    }
                    v60 = (struct s_1401ca7b0_34 *)(v76 + (uint64_t)v88 * 104 + 8);
                    *(ptr_u *)(local_b0 + v59 + 6112) = v60;
                    v61 = v60->f0x0_64;
                    break;
                }
                sub_141d83dd0(*(uint64_u *)&local_a8[40], v71 << 1);
            }
        L_b94:
            v90 = (v12 - v61) / v60->f0x18_64;
            if ((*(uint32_u *)(v60->f0x50_64 + ((uint64_t)(v90 >> 5) << 2)) >> (v90 & 0x1f)) & 1) {
                if ((uint32_t)v5 != (uint32_t)v11) {
                    for (;;) {
                        v91 = (uint32_t)v5 + 1;
                        if (v91 >= (uint32_t)v11) {
                            if (v91 == (uint32_t)v11) break;
                            v5 = v91;
                        } else {
                            if (*(uint64_u *)(v4 + (uint64_t)v91 * 24) != 0) {
                                v5 = v91;
                                goto continue_b119;
                            }
                            v5 = v91;
                        }
                    }
                    v5 = (uint32_t)v11;
                } else {
                    v11 = (uint32_t)v5;
                }
            } else {
                v92 = *(ptr_u *)&local_a8[48];
                *(uint64_u *)local_a8 = v12;
                ((fn_t)*(uint64_u *)v92->f0x0_64)(local_a8, v92->f0x8_64, v92->f0x10_64);
                v93 = *(uint128_u *)&v10->f0x8_64;
                v94 = a1->f0x14_32;
                if (v94 == a1->f0x10_32) {
                    v95 = (v94 < 2 ? 1 : v94 >> 1) + v94;
                    v96 = (void *)sub_144d9c140(8, ((uint64_t)v95 << 3) + ((uint64_t)v95 << 4));
                    v97 = a1->f0x14_32;
                    if (v97 != 0) {
                        memcpy(v96, a1->f0x18_64, ((uint64_t)v97 << 3) + ((uint64_t)v97 << 4));
                    }
                    v98 = a1->f0x18_64;
                    if (v98 != 0) {
                        sub_144d9c130(v98);
                    }
                    a1->f0x18_64 = (uint64_t)v96;
                    a1->f0x10_32 = v95;
                    v99 = a1->f0x14_32;
                } else {
                    v99 = v94;
                    v96 = (void *)a1->f0x18_64;
                }
                a1->f0x14_32 = v99 + 1;
                if (v96 != NULL) {
                    v100 = v96 + (uint64_t)(uint32_t)v99 * 24;
                    *(uint128_u *)v100 = v93;
                    *(uint64_u *)(v100 + 16) = v12;
                }
                if ((uint32_t)v5 != (uint32_t)v11) {
                    for (;;) {
                        if (*(uint64_u *)(v4 + (uint64_t)(uint32_t)v5 * 24) != 0) break;
                        v101 = (uint32_t)v5 + 1;
                        if ((uint32_t)v11 == v101) {
                            v5 = (uint32_t)v11;
                            break;
                        }
                        v5 = v101;
                    }
                }
                v102 = a1->f0x8_64;
                v103 = a1->f0x0_32;
                v104 = v4 + (uint64_t)(uint32_t)v5 * 24;
                v105 = (struct s_1401ca7b0_43 *)(v102 + (uint64_t)((v103 - 1) & ((uint32_t)(((uint64_t)v104 - v102 + 24) >> 3) * 0xaaaaaaab)) * 24);
                v106 = v105->f0x0_64;
                v11 = v103;
                while (v106 != 0) {
                    v107 = v11 - 1;
                    v108 = (uint32_t)v11;
                    v109 = v102 + (uint64_t)((uint32_t)(v106 >> 3) & v107) * 24;
                    if ((uint32_t)(((uint64_t)v104 + ((uint64_t)v104 < v109 ? v108 : 0) * 24 - v109) >> 3) * 0xaaaaaaab >= (uint32_t)(((uint64_t)v105 + ((uint64_t)v105 >= v109 ? 0 : v108) * 24 - v109) >> 3) * 0xaaaaaaab) {
                        v110 = v107;
                    } else {
                        v104->f0x10_64 = v105->f0x10_64;
                        *(uint128_u *)v104 = *(uint128_u *)v105;
                        v111 = a1->f0x0_32;
                        v102 = a1->f0x8_64;
                        v110 = v111 - 1;
                        v11 = v111;
                        v104 = v105;
                    }
                    v105 = (struct s_1401ca7b0_43 *)(v102 + (uint64_t)(v110 & ((uint32_t)(((uint64_t)v105 - v102 + 24) >> 3) * 0xaaaaaaab)) * 24);
                    v106 = v105->f0x0_64;
                }
                v104->f0x0_64 = 0;
                a1->f0x4_32 = a1->f0x4_32 - 1;
                v4 = (void *)a1->f0x8_64;
                if ((uint32_t)v5 == (uint32_t)v11) goto continue_b119;
                for (;;) {
                    if (*(uint64_u *)(v4 + (uint64_t)(uint32_t)v5 * 24) != 0) break;
                    v112 = (uint32_t)v5 + 1;
                    if ((uint32_t)v11 == v112) {
                        v5 = (uint32_t)v11;
                        break;
                    }
                    v5 = v112;
                }
            }
        continue_b119:
            v10 = v4 + (uint64_t)(uint32_t)v5 * 24;
        } while ((uint64_t)v10 != (uint64_t)a1->f0x0_32 * 24 + a1->f0x8_64);
        v113 = local_bc;
        if (v113 == 0) {
            v114 = (void *)local_b8;
            v1 = *(ptr_u *)&local_a8[24];
            if (v114 != NULL) {
                sub_144d9c130(v114);
            }
        } else {
            v115 = (void *)local_b8;
            v1 = *(ptr_u *)&local_a8[24];
            v116 = v115 + 16;
            v117 = v113;
            do {
                v118 = *(uint128_u *)(v116 - 16);
                sub_1406905d0(a1, local_a8, v116);
                if (*(uint8_t *)&local_a8[16] == 1) {
                    *(uint128_u *)(*(uint64_u *)local_a8 + (uint64_t)*(uint32_u *)&local_a8[12] * 24 + 8) = v118;
                }
                v116 = v116 + 24;
                v117 = v117 - 1;
            } while (v117 != 0);
            sub_144d9c130(v115);
        }
    }
L_b133:
    sub_144d9dab0(v1);
    sub_144fd9d80(local_60);
    return;
}
