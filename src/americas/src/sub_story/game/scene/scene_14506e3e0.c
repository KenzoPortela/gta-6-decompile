#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14506e3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_1402357a0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14506e3e0(struct s_14506e3e0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    uint64_t v36, v39, v40, v42, v44, v46, v50, v66, v71, v73, v75, v77, v81, v83, v85, v89, v102, v106,
        v108, v109, v110, v112, v114;
    void *v37, *v38, *v45, *v65, *v72, *v76, *v80, *v84, *v103;
    uint16_t v41, v67, v104, v111;
    struct s_14506e3e0_33 *v43, *v79, *v82, *v107, *v113;
    uint32_t v47, v48, v51, v54, v55, v62, v64, v86, v87, v90, v93, v94;
    bool v49, v52, v57, v61, v88, v91, v96, v100;
    int64_t v53, v56, v58, v59, v60, v92, v95, v97, v98, v99;
    struct s_14506e3e0_34 *v63, *v101;
    struct s_14506e3e0_35 *v68;
    uint8_t v69, v70;
    struct s_14506e3e0_39 *v74;
    struct s_14506e3e0_37 *v78;
    struct s_14506e3e0_38 *v105;
    uint64_t local_d0;

    if (a1->f0x10_32 != 0) {
        return;
    }
    v1 = *(uint128_t *)(a2 + 16);
    v2 = *(uint128_t *)(a2 + 32);
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_t *)(a2 + 48);
    v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = rsqrtps(v10);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v13, v_fmul32x4(v14, v14)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v3);
    v17 = rsqrtps(v9);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v1);
    v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v2);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v18), 0, 0, 1, 2, 7);
    v21 = v_shuffle32x4(v_fmul32x4(v19, v16), 0, 0, 1, 2, 7);
    v22 = v_shuffle32x4(v_fmul32x4(v18, v16), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    if (((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) | v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fadd32x4(v13, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v10, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v9, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v1)) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v2)) & 7) == 0)) {
            v3 = 0x3f800000;
            v1 = 0x3f80000000000000;
            v2 = u128(0x3f800000, 0x0);
        } else {
            v26 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
            v27 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
            v28 = v_fmuladd32x4(v_fneg32x4(v27), v_shuffle32x4(v1, v1, 2, 0, 5, 7), v_fmul32x4(v26, v_shuffle32x4(v1, v1, 1, 2, 4, 7)));
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = rsqrtps(v31);
            v3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28);
            v1 = v_fmuladd32x4(v_fneg32x4(v26), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7), v27));
            v2 = v19;
        }
    }
    v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x4974240049742400, 0x4974240049742400))) & 7) != 0) {
        v34 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v35 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v34, v34), 0));
        v36 = v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
        v4 = v_shuffle32x4(v_fmul32x4(v35, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v36 << 64) | v36, 0, 1, -1, 4);
    }
    *(uint128_t *)((void *)a1 + 80) = v3;
    *(uint128_t *)((void *)a1 + 128) = v4;
    v37 = (void *)a1 + 96;
    *(uint128_t *)v37 = v_shuffle32x4(v1, *(uint128_u *)v37, 0, 1, 2, 7);
    v38 = (void *)a1 + 112;
    *(uint128_t *)v38 = v_shuffle32x4(v2, *(uint128_u *)v38, 0, 1, 2, 7);
    a1->f0x1a_8 = a1->f0x1a_8 | 4;
    v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    if (*(uint16_u *)v39 == 0) {
        v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v41 = *(uint16_u *)v40;
        if (v41 == 0) {
            v42 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v43 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v43->f0x1440_8 = 1;
                v44 = sub_1400063f0();
                v43->f0x1438_64 = v44;
                v45 = (void *)v43 + 5176;
            } else {
                v45 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                v44 = *(uint64_u *)v45;
            }
            if (v44 != v42) {
                v46 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v44 = sub_1400063f0();
                    *(uint64_u *)v45 = v44;
                }
                if (v44 != v46) {
                    v47 = *(uint32_u *)&g_14a95deb8;
                    for (;;) {
                    continue_b68:
                        if ((v47 & 0x1ff0000) == 0) {
                            v48 = atomic_cas32((uint64_t)&g_14a95deb8, v47, v47 + 1);
                            v49 = v47 == v48;
                            if (v49) break;
                            v47 = v49 ? (uint64_t)v47 : (uint64_t)v48;
                        } else {
                            v50 = v47;
                            v51 = atomic_cas32((uint64_t)&g_14a95deb8, v47, v47 + 256);
                            v52 = v47 == v51;
                            if (v47 != v51) {
                                v47 = v52 ? v50 : (uint64_t)v51;
                                continue;
                            }
                            v53 = *(uint64_u *)&g_14a95dec0;
                            v54 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                            v55 = v54;
                            while (v55 != 0) {
                                if (v53 < 4294967296) {
                                    pause();
                                    v53 = *(uint64_u *)&g_14a95dec0;
                                } else {
                                    v56 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v53, (uint64_t)(v53 + -4294967296));
                                    v57 = v53 == v56;
                                    v58 = v57 ? v53 : v56;
                                    if (v53 == v58) {
                                        v47 = v50;
                                        goto continue_b68;
                                    }
                                    v53 = v58;
                                }
                                v55 = v55 - 1;
                            }
                            v59 = *(uint64_u *)&g_14a95dec0;
                            do {
                                local_d0 = v59;
                                for (; v59 <= 4294967295; v59 = local_d0) {
                                    if ((uint8_t)sub_140006180(&g_14a95dec0, 1, &local_d0) != 0) {
                                        v47 = v50;
                                        goto continue_b68;
                                    }
                                }
                                v60 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v59, (uint64_t)(v59 + -4294967296));
                                v61 = v59 == v60;
                                v59 = v61 ? v59 : v60;
                            } while (local_d0 != (uint64_t)v59);
                            v47 = v50;
                        }
                    }
                }
            }
            v62 = *(uint16_u *)v40;
        } else {
            v62 = v41;
        }
        *(uint16_u *)v40 = v62 + 1;
        v63 = (struct s_14506e3e0_34 *)a1->f0x38_64;
        if (v63 == NULL) {
            v64 = 0xffffffff;
        } else {
            v65 = (void *)*(uint64_t __seg_gs *)0x58;
            v66 = *(uint64_u *)v65 + 4842;
            v67 = *(uint16_u *)v66;
            v68 = *(ptr_u *)(v65 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v69 = v68->f0x8_8;
            v70 = v69;
            if (v67 != 0) {
                v71 = v63->f0xa8_64;
                if (v69 == 0) {
                    v70 = 0;
                    v72 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v73 = 0;
                    for (;;) {
                        if (v70 == 0) {
                            sub_1455db994();
                            v74 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v70 = v74->f0x8_8;
                        }
                        if (*(uint64_u *)v72 == v71) break;
                        v75 = *(uint16_u *)v66;
                        v73 = v73 + 1;
                        if (v73 >= v75) goto L_b33;
                        v72 = v72 + 16;
                    }
                } else {
                    v76 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v73 = 0;
                    while (*(uint64_u *)v76 != v71) {
                        v73 = v73 + 1;
                        if (v67 == v73) {
                            *(uint16_u *)v66 = v67 + 1;
                            v75 = v67;
                            goto L_b35;
                        }
                        v76 = v76 + 16;
                    }
                }
                v77 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v73 << 4) + 4856;
                *(uint16_u *)v77 = *(uint16_u *)v77 + 1;
                v64 = (uint16_t)v73;
                goto L_b5;
            }
            v75 = 0;
        L_b33:
            *(uint16_u *)v66 = v75 + 1;
            if (v70 == 0) {
                sub_1455db994();
            }
        L_b35:
            v78 = (struct s_14506e3e0_37 *)v63->f0xa8_64;
            v64 = (uint16_t)v75;
            v79 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v80 = (void *)v79 + ((uint32_t)(uint16_t)v75 << 4);
            *(ptr_u *)(v80 + 4848) = v78;
            *(uint16_u *)(v80 + 4856) = 1;
            v81 = v78->f0x20_64;
            if (v79->f0x1440_8 != 1) {
                v82 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v82->f0x1440_8 = 1;
                v83 = sub_1400063f0();
                v82->f0x1438_64 = v83;
                v84 = (void *)v82 + 5176;
            } else {
                v84 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                v83 = *(uint64_u *)v84;
            }
            if (v83 != v81) {
                v85 = v78->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v83 = sub_1400063f0();
                    *(uint64_u *)v84 = v83;
                }
                if (v83 != v85) {
                    v86 = v78->f0x8_32;
                    for (;;) {
                    continue_b85:
                        if ((v86 & 0x1ff0000) == 0) {
                            v87 = atomic_cas32((uint64_t)&v78->f0x8_32, v86, v86 + 1);
                            v88 = v86 == v87;
                            if (v88) break;
                            v86 = v88 ? (uint64_t)v86 : (uint64_t)v87;
                        } else {
                            v89 = v86;
                            v90 = atomic_cas32((uint64_t)&v78->f0x8_32, v86, v86 + 256);
                            v91 = v86 == v90;
                            if (v86 != v90) {
                                v86 = v91 ? v89 : (uint64_t)v90;
                                continue;
                            }
                            v92 = v78->f0x10_64;
                            v93 = ((uint32_t)v78->f0x10_64 >> 7) & 0xffffff;
                            v94 = v93;
                            while (v94 != 0) {
                                if (v92 < 4294967296) {
                                    pause();
                                    v92 = v78->f0x10_64;
                                } else {
                                    v95 = atomic_cas64((uint64_t)&v78->f0x10_64, (uint64_t)v92, (uint64_t)(v92 + -4294967296));
                                    v96 = v92 == v95;
                                    v97 = v96 ? v92 : v95;
                                    if (v92 == v97) {
                                        v86 = v89;
                                        goto continue_b85;
                                    }
                                    v92 = v97;
                                }
                                v94 = v94 - 1;
                            }
                            v98 = v78->f0x10_64;
                            do {
                                local_d0 = v98;
                                for (; v98 <= 4294967295; v98 = local_d0) {
                                    if ((uint8_t)sub_140006180((void *)v78 + 16, 1, &local_d0) != 0) {
                                        v86 = v89;
                                        goto continue_b85;
                                    }
                                }
                                v99 = atomic_cas64((uint64_t)&v78->f0x10_64, (uint64_t)v98, (uint64_t)(v98 + -4294967296));
                                v100 = v98 == v99;
                                v98 = v100 ? v98 : v99;
                            } while (local_d0 != (uint64_t)v98);
                            v86 = v89;
                        }
                    }
                }
            }
        }
    } else {
        v64 = 0xffffffff;
    }
L_b5:
    v101 = (struct s_14506e3e0_34 *)a1->f0x38_64;
    if (v101 != NULL) {
        v101->f0xcf_8 = v101->f0xcf_8 | 2;
    }
    if (*(uint16_u *)v39 != 0) {
        return;
    }
    if ((int32_t)v64 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v102 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v64 << 4);
        v103 = (void *)(v102 + 4856);
        v104 = *(uint16_u *)v103;
        *(uint16_u *)v103 = v104 - 1;
        if (v104 == 1) {
            v105 = *(ptr_u *)(v102 + 4848);
            v106 = v105->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v107 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v107->f0x1440_8 = 1;
                v108 = sub_1400063f0();
                v107->f0x1438_64 = v108;
            } else {
                v108 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v108 != v106) {
                sub_1402c59f0((void *)v105 + 8);
            }
            v109 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v109 = *(uint16_u *)v109 - 1;
        }
    }
    v110 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
    v111 = *(uint16_u *)v110;
    *(uint16_u *)v110 = v111 - 1;
    if (v111 != 1) {
        return;
    }
    v112 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v113 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v113->f0x1440_8 = 1;
        v114 = sub_1400063f0();
        v113->f0x1438_64 = v114;
    } else {
        v114 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v114 != v112) {
        sub_1402c59f0(&g_14a95deb8); return;
    }
    return;
}
