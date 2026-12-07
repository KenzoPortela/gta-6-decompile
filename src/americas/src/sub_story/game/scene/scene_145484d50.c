#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145484d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/renderer/renderer_14048dea0.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/stats/stats_1441af7e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/peds/peds_1456f3a10.h"
#include "americas/src/sub_story/game/network/network_145f04860.h"

void sub_145484d50(void)
{
    uint32_t v1, v3, v4, v5, v11, v13, v14, v15, v20, v22, v24, v29, v31, v33, v38, v41, v44, v45, v56,
        v57, v59, v60, v61, v65, v72, v73, v75, v76, v77, v81, v83, v85, v86, v87, v88, v89, v92, v95,
        v96, v99, v101, v102, v103, v106;
    void *v2, *v10, *v12, *v26, *v34, *v36, *v42, *v47, *v49, *v50, *v58, *v67, *v70, *v74, *v79, *v100;
    uint64_t v6, v7, v8, v9, v16, v17, v18, v19, v25, v28, v30, v35, v46, v48, v63, v66, v69, v71, v78,
        v82, v84, v90, v91, v93, v94, v97, v104, v107;
    bool v21, v54;
    struct s_145484d50_32 *v23;
    uint128_t v27, v51, v52;
    struct s_145484d50_35 *v32;
    uint16_t v37, v40, v68;
    struct s_145484d50_36 *v39;
    struct s_145484d50_37 *v43;
    int32_t v53, v55, v62, v98;
    struct s_145484d50_33 *v64;
    struct s_145484d50_38 *v80;
    struct s_145484d50_34 *v105;
    uint8_t local_c8[8];
    uint8_t local_c0[8];
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint32_u *)&g_14a94add8;
    v2 = *(ptr_u *)&g_14a94ade0;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1040 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 1040;
    v7 = (uint64_t)(v4 >> 4) * 1040 + ((v4 & 0xf) << 6);
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        for (;;) {
            v10 = v2 + v9;
            *(uint64_u *)(v10 + 20) = 0xbf80000000000000;
            v11 = *(uint32_u *)(v10 + 48);
            v12 = *(ptr_u *)(v10 + 56);
            v13 = v11 << 4;
            if (v13 != 0) {
                v14 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v14 >> 4) * 464 + (v14 & 0xf)))) break;
                    v15 = v14 + 1;
                    if (v13 == v15) {
                        v14 = v13;
                        break;
                    }
                    v14 = v15;
                }
            } else {
                v14 = 0;
            }
            v16 = (uint64_t)(v11 & 0xfffffff) * 464;
            v17 = (uint64_t)(v14 >> 4) * 464 + (v14 & 0xf) * 28;
            if (v17 != v16) {
                v18 = v16 + 16;
                v19 = v17 + 16;
                for (;;) {
                    *(uint32_u *)(v12 + v19 + 4) = 0;
                    if (v14 != v13) {
                        v20 = v14 + 1;
                        for (;;) {
                            v21 = v20 == v13;
                            if (v20 >= v13) {
                                if (v21) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v20 >> 4) * 464 + (v20 & 0xf)))) goto L_b121;
                            v20 = v20 + 1;
                        }
                        v20 = v13;
                    } else {
                        v20 = v13;
                    }
                L_b121:
                    v19 = (uint64_t)(v20 >> 4) * 464 + (v20 & 0xf) * 28 + 16;
                    if (v19 == v18) break;
                    v14 = v20;
                }
            }
            if (v4 == v3) {
                v22 = v3;
            } else {
                v22 = v4 + 1;
                for (;;) {
                    if (v22 >= v3) {
                        if (v22 == v3) {
                            v22 = v3;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v22 >> 4) * 1040 + (v22 & 0xf)))) break;
                    v22 = v22 + 1;
                }
            }
            v9 = (uint64_t)(v22 >> 4) * 1040 + ((v22 & 0xf) << 6) + 16;
            if (v9 == v8) break;
            v4 = v22;
        }
    }
    sub_140b905c0();
    if (*(uint16_u *)&g_14a9454d8 != 0) {
        v23 = (struct s_145484d50_32 *)&g_14a9454c8;
        v24 = 0;
        do {
            v25 = v23->f0x8_64 + (uint64_t)v24 * 192;
            v26 = (void *)(v25 + 16);
            sub_140b90790(v26, local_a8);
            local_88 = *(uint128_t *)(*(uint64_u *)&g_14a94acc0 + 112);
            sub_144dc3790(&local_88, &local_78);
            v27 = v_fsub32x4(*(uint128_t *)local_a8, local_78);
            v28 = sub_140b908e0(*(uint32_u *)v26);
            if (v28 == 0) goto continue_b13;
            v29 = *(uint32_u *)(v28 + 72);
            if (v29 == 0) goto continue_b13;
            v30 = 0;
            do {
                v31 = *(uint32_u *)(v28 + (v30 << 2) + 40);
                if ((v31 & 0x3f8000) != 0x8000) goto continue_145484e9b;
                v32 = *(ptr_u *)&g_14ab7f698;
                v33 = v31 & 0x7fff;
                v34 = (void *)v32->f0x0_64;
                if (((v34 == NULL) | ((~*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) & v32->f0x30_32) != 0)) != 0) break;
                v35 = v33 * v32->f0x8_32;
                if (*(uint32_u *)(v34 + v35 + 12) == 0) break;
                v36 = (void *)(v25 + 100);
                v37 = *(uint16_u *)v36;
                *(ptr_u *)local_b8 = v34;
                *(uint16_u *)local_c8 = v37;
                if ((uint32_t)sub_1456f3b50(v37) != -1) {
                    *(ptr_u *)local_c8 = v36;
                    sub_145f04860(local_a8, v36);
                    v38 = *(uint32_u *)&local_a8[12];
                    v39 = *(ptr_u *)&g_14ab83d78;
                    *(uint64_u *)local_c0 = *(uint32_u *)(((v38 & 0xf) << 6) + ((uint64_t)(v38 >> 4) * 1040 + *(uint64_u *)local_a8) + 28);
                    v40 = *(uint16_u *)*(uint64_u *)local_c8;
                    v41 = v39->f0xc_32;
                    v42 = (void *)v39->f0x10_64;
                    *(uint16_u *)local_c8 = v40;
                    v43 = (struct s_145484d50_37 *)sub_144f1ba00(v41, v42, v40);
                    if (v43 != NULL && *(uint32_u *)local_c0 < v43->f0x78_16) {
                        v44 = *(uint32_u *)*(uint64_u *)(v43->f0x70_64 + (*(uint64_u *)local_c0 << 3));
                        if (v44 != 0) {
                            v45 = *(uint32_u *)(*(uint64_u *)local_b8 + v35 + 12);
                            if (v45 != 0) {
                                v46 = (uint64_t)v45 << 2;
                                v47 = *(ptr_u *)(*(uint64_u *)local_b8 + v35 + 16);
                                v48 = 0;
                                do {
                                    if (*(uint32_u *)(v47 + v48) == v44) goto L_b87;
                                    v48 = v48 + 4;
                                } while (v46 != v48);
                            }
                            *(uint32_u *)(v25 + 104) = *(uint64_u *)local_c0;
                        }
                    }
                }
            L_b87:
                v49 = (void *)(v25 + 104);
                if (*(int32_u *)v49 > -1) break;
                v50 = (void *)sub_140b908e0(*(uint32_u *)v26);
                *(uint32_u *)v49 = (uint32_t)sub_1456f3c10(*(uint64_u *)&g_14a94acc0, *(uint16_u *)local_c8, v50);
                break;
            continue_145484e9b:
                v30 = v30 + 1;
            } while (v29 != v30);
        continue_b13:
            v51 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            sub_140b91260(*(uint16_u *)(v25 + 100), *(uint32_u *)(v25 + 104), v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
            v53 = v24 + 1;
            v54 = v53 >= v23->f0x10_16;
            v23 = v54 ? NULL : v23;
            v55 = v54 ? 0 : v53;
            v24 = v55;
        } while (v24 != 0 || v23 != NULL);
    }
    v56 = *(uint32_u *)&g_14a94add8;
    v57 = *(uint32_u *)&g_14a94addc;
    v58 = *(ptr_u *)&g_14a94ade0;
    v59 = v56 << 4;
    if (v59 == 0) {
        v60 = 0;
    } else {
        v60 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v58 + (uint64_t)(v60 >> 4) * 1040 + (v60 & 0xf)))) break;
            v61 = v60 + 1;
            if (v59 == v61) {
                v60 = v59;
                break;
            }
            v60 = v61;
        }
    }
    v62 = v57 - 8;
    v63 = (uint64_t)(v60 >> 4) * 1040 + ((v60 & 0xf) << 6);
    if (v63 != (uint64_t)(v56 & 0xfffffff) * 1040) {
        v64 = v58 + (v63 + 16);
        v65 = 0;
        v66 = 0;
        v67 = NULL;
        for (;;) {
            v68 = v64->f0x8_16;
            if (v64->f0x14_32 == 0 || v68 == 0) {
                v69 = sub_1456f3b50(v68);
                if ((uint32_t)v69 != -1) {
                    sub_1456f3e20((uint32_t)v69);
                }
                v62 = v62 - 1;
            } else {
                *(uint64_u *)local_c8 = v65;
                if (v65 == (uint32_t)v66) {
                    v66 = (v65 < 2 ? 1 : v65 >> 1) + v65;
                    v70 = (void *)sub_144d9c140(8, v66 << 3);
                    if (v65 != 0) {
                        if (v65 == 1) {
                            *(uint64_u *)v70 = *(uint64_u *)v67;
                            goto L_b51;
                        }
                        v71 = *(uint64_u *)local_c8;
                        *(ptr_u *)local_c0 = v70;
                        memcpy(v70, v67, v71 << 3);
                        v70 = *(ptr_u *)local_c0;
                    }
                    if (v67 == NULL) goto L_b37;
                L_b51:
                    sub_144d9c130(v67);
                    v67 = v70;
                }
                v70 = v67;
            L_b37:
                *(ptr_u *)(v70 + (*(uint64_u *)local_c8 << 3)) = (void *)v64 + 8;
                v65 = v65 + 1;
                v67 = v70;
            }
            v72 = v64->f0x30_32;
            *(uint64_u *)local_c8 = v64->f0x38_64;
            v73 = v72 << 4;
            if (v73 != 0) {
                v74 = *(ptr_u *)local_c8;
                v75 = 0;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v74 + (uint64_t)(v75 >> 4) * 464 + (v75 & 0xf)))) {
                        v76 = v75;
                        goto L_b39;
                    }
                    v77 = v75 + 1;
                    v75 = v77;
                } while (v73 != v75);
                v76 = v73;
            } else {
                v76 = 0;
            }
        L_b39:
            v78 = (uint64_t)(v76 >> 4) * 464 + (v76 & 0xf) * 28;
            if (v78 != (uint64_t)(v72 & 0xfffffff) * 464) {
                local_b0 = (uint64_t)&v64->f0x30_32;
                v79 = *(ptr_u *)local_c8;
                v80 = v79 + (v78 + 16);
                v81 = v73;
                v82 = v72;
                for (;;) {
                    v83 = v80->f0x4_32;
                    *(uint32_u *)local_b8 = v76;
                    *(uint32_u *)local_c0 = v81;
                    if (v83 == 0) {
                        v84 = sub_1441bc860(v82, v79, v80->f0x0_32);
                        if ((uint32_t)v84 != -1) {
                            sub_1441bc8f0(local_b0, (uint32_t)v84);
                        }
                    }
                    v85 = *(uint32_u *)local_c0;
                    if (*(uint32_u *)local_b8 != v85) {
                        v86 = *(uint32_u *)local_b8;
                        for (;;) {
                            v87 = v86 + 1;
                            v88 = *(uint32_u *)local_c0;
                            if (v87 >= v88) {
                                if (v87 == v88) break;
                                v86 = v87;
                            } else {
                                if (!sub_overflow_s8(0, *(uint8_t *)((v87 & 0xf) + ((uint64_t)(v87 >> 4) * 464 + *(uint64_u *)local_c8)))) {
                                    v76 = v87;
                                    goto L_b105;
                                }
                                v86 = v87;
                            }
                        }
                        v76 = *(uint32_u *)local_c0;
                    } else {
                        v76 = v85;
                    }
                L_b105:
                    v89 = v64->f0x30_32;
                    v90 = v76 & 0xf;
                    v91 = (uint64_t)(v76 >> 4) * 464 + *(uint64_u *)local_c8 + (v90 * 9 + v90 * 18 + v90);
                    v80 = (struct s_145484d50_38 *)(v91 + 16);
                    v79 = (void *)v64->f0x38_64;
                    v81 = *(uint32_u *)local_c0;
                    if (v91 == (uint64_t)(v89 & 0xfffffff) * 464 + (uint64_t)v79) break;
                    v82 = v89;
                }
            }
            if (v60 == v59) {
                v92 = v59;
            } else {
                v92 = v60 + 1;
                for (;;) {
                    if (v92 >= v59) {
                        if (v92 == v59) {
                            v92 = v59;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v58 + (uint64_t)(v92 >> 4) * 1040 + (v92 & 0xf)))) break;
                    v92 = v92 + 1;
                }
            }
            v93 = ((v92 & 0xf) << 6) + ((uint64_t)(v92 >> 4) * 1040 + (uint64_t)v58);
            v64 = (struct s_145484d50_33 *)(v93 + 16);
            if (v93 == (uint64_t)(*(uint32_u *)&g_14a94add8 & 0xfffffff) * 1040 + *(uint64_u *)&g_14a94ade0) break;
            v60 = v92;
        }
    } else {
        v65 = 0;
        v67 = NULL;
    }
    v94 = v65;
    sub_140b90c40(v67, v67 + (v94 << 3), v94);
    if (v62 > 0) {
        v95 = v65 - 1;
        v96 = v62 + 1;
        for (;;) {
            v97 = sub_1456f3b50(*(uint16_u *)*(uint64_u *)(v67 + ((uint64_t)v95 << 3)));
            if ((uint32_t)v97 != -1) {
                sub_1456f3e20((uint32_t)v97);
            }
            v98 = v96 - 1;
            v95 = v95 - 1;
            if (v98 < 2) break;
            v96 = v98;
        }
    }
    v99 = *(uint32_u *)&g_14a94add8;
    v100 = *(ptr_u *)&g_14a94ade0;
    v101 = v99 << 4;
    if (v101 == 0) {
        v102 = 0;
    } else {
        v102 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v100 + (uint64_t)(v102 >> 4) * 1040 + (v102 & 0xf)))) break;
            v103 = v102 + 1;
            if (v101 == v103) {
                v102 = v101;
                break;
            }
            v102 = v103;
        }
    }
    v104 = (uint64_t)(v102 >> 4) * 1040 + ((v102 & 0xf) << 6);
    if (v104 != (uint64_t)(v99 & 0xfffffff) * 1040) {
        v105 = v100 + (v104 + 16);
        for (;;) {
            sub_140b90a20((void *)v105 + 8, *(uint64_u *)&g_14a94acc0, v105->f0x8_16);
            if (v102 == v101) {
                v106 = v101;
            } else {
                v106 = v102 + 1;
                for (;;) {
                    if (v106 >= v101) {
                        if (v106 == v101) {
                            v106 = v101;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v100 + (uint64_t)(v106 >> 4) * 1040 + (v106 & 0xf)))) break;
                    v106 = v106 + 1;
                }
            }
            v107 = ((v106 & 0xf) << 6) + ((uint64_t)(v106 >> 4) * 1040 + (uint64_t)v100);
            v105 = (struct s_145484d50_34 *)(v107 + 16);
            if (v107 == (uint64_t)(*(uint32_u *)&g_14a94add8 & 0xfffffff) * 1040 + *(uint64_u *)&g_14a94ade0) break;
            v102 = v106;
        }
    }
    sub_140b90a20(&g_14a94ade8, *(uint64_u *)&g_14a94acc0, *(uint16_u *)&g_14a945574);
    if (v67 != NULL) {
        sub_144d9c130(v67); return;
    }
    return;
}
