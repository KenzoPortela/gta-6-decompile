#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140375c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/peds/peds_140234c80.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_140db7a80.h"
#include "americas/src/sub_story/game/network/network_140dc7490.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/physics/physics_14523ce30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140375c10(struct s_140375c10_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t rbp;
    uint32_t v1, v2, v50, v83;
    uint64_t v3, v4, v47, v48, v51, v54, v59, v62, v64, v66, v68, v70, v74, v76, v77, v78;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46;
    v256_t v29;
    uint16_t v49, v55, v72, v79;
    struct s_140375c10_34 *v52, *v69;
    struct s_140375c10_33 *v53, *v60, *v75, *v81, *v82;
    struct s_140375c10_35 *v56;
    uint8_t v57, v58;
    void *v61, *v65, *v67, *v71, *v80;
    struct s_140375c10_36 *v63;
    struct s_140375c10_38 *v73;
    uint8_t local_115;
    uint32_t local_114;
    uint64_t local_110;
    uint8_t local_108[64];

    v1 = a4;
    v2 = a3;
    *(uint64_u *)local_108 = 0x3f800000;
    *(uint64_u *)&local_108[8] = 0;
    *(uint64_u *)&local_108[16] = 0x3f80000000000000;
    *(uint64_u *)&local_108[24] = 0;
    *(uint64_u *)&local_108[32] = 0;
    *(uint64_u *)&local_108[40] = 0x3f800000;
    *(uint128_t *)&local_108[48] = 0;
    if (a2 == 0) {
        v3 = 0;
    } else {
        v4 = a2 + 32;
        v5 = *(uint128_t *)v4;
        v6 = *(uint128_t *)(a2 + 16);
        v7 = *(uint128_t *)a2;
        v8 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v9 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v14 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = rsqrtps(v13);
        v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v16, v_fmul32x4(v17, v17)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v7);
        v20 = rsqrtps(v12);
        v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v6);
        v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v5);
        v23 = v_shuffle32x4(v_fmul32x4(v22, v21), 0, 0, 1, 2, 7);
        v24 = v_shuffle32x4(v_fmul32x4(v22, v19), 0, 0, 1, 2, 7);
        v25 = v_shuffle32x4(v_fmul32x4(v21, v19), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        if (~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v16, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v13, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v12, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) == 0) {
            v3 = a2;
        } else {
            v29 = *(v256_u *)v4;
            *(v256_u *)local_108 = *(v256_u *)a2;
            *(v256_u *)&local_108[32] = v29;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) == 0) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) == 0) {
                        v30 = *(uint128_t *)&local_108[16];
                        v31 = *(uint128_t *)&local_108[32];
                        *(uint64_u *)local_108 = 0x3f800000;
                        *(uint64_u *)&local_108[8] = 0;
                        *(uint128_t *)&local_108[16] = v_shuffle32x4(v30, 0x3f800000, -1, 4, -1, 3);
                        *(uint128_t *)&local_108[32] = v_shuffle32x4(v31, 0x3f800000, -1, -1, 4, 3);
                        v3 = (uint64_t)local_108;
                        goto L_b8;
                    }
                }
            }
            v32 = *(uint128_t *)&local_108[32];
            v33 = *(uint128_t *)&local_108[16];
            v34 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = rsqrtps(v36);
            v38 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v32);
            v39 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
            *(uint128_t *)&local_108[32] = v38;
            v40 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
            v41 = v_fmuladd32x4(v_fneg32x4(v40), v_shuffle32x4(v33, v33, 2, 0, 5, 7), v_fmul32x4(v39, v_shuffle32x4(v33, v33, 1, 2, 4, 7)));
            v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = rsqrtps(v44);
            v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v41);
            *(uint128_t *)local_108 = v46;
            *(uint128_t *)&local_108[16] = v_fmuladd32x4(v_fneg32x4(v39), v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7), v40));
            v3 = (uint64_t)local_108;
        }
    }
L_b8:
    if ((a1->f0x1a_8 & 0x20) != 0) {
        v47 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        if (*(uint16_u *)v47 != 0) {
            rbp = 0xffffffff;
        } else {
            v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v49 = *(uint16_u *)v48;
            if (v49 != 0) {
                v50 = v49;
                v51 = a4;
            } else {
                sub_1400716e0(&g_14a95deb8);
                v50 = *(uint16_u *)v48;
                a2 = __clobbered_rdx;
                v51 = __clobbered_r9;
            }
            *(uint16_u *)v48 = v50 + 1;
            v52 = (struct s_140375c10_34 *)a1->f0x38_64;
            if (v52 == NULL) {
                a4 = v51;
                rbp = 0xffffffff;
            } else {
                v53 = (struct s_140375c10_33 *)*(uint64_t __seg_gs *)0x58;
                v54 = v53->f0x0_64 + 4842;
                v55 = *(uint16_u *)v54;
                v56 = *(ptr_u *)((void *)v53 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v57 = v56->f0x8_8;
                v58 = v57;
                if (v55 != 0) {
                    local_115 = a4;
                    v59 = v52->f0xa8_64;
                    local_114 = a3;
                    if (v57 == 0) {
                        v60 = (struct s_140375c10_33 *)*(uint64_t __seg_gs *)0x58;
                        local_110 = (uint64_t)v52;
                        v58 = 0;
                        v61 = (void *)(v60->f0x0_64 + 4848);
                        v62 = 0;
                        for (;;) {
                            if (v58 == 0) {
                                sub_1455db994();
                                v63 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v58 = v63->f0x8_8;
                                a2 = __clobbered_rdx;
                                v51 = __clobbered_r9;
                            }
                            if (*(uint64_u *)v61 == v59) break;
                            v64 = *(uint16_u *)v54;
                            v62 = v62 + 1;
                            if (v62 >= v64) {
                                v52 = (struct s_140375c10_34 *)local_110;
                                v2 = local_114;
                                v1 = (v59 & 0xffffffffffffff00) | local_115;
                                goto L_b26;
                            }
                            v61 = v61 + 16;
                        }
                    } else {
                        v65 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v62 = 0;
                        while (*(uint64_u *)v65 != v59) {
                            v62 = v62 + 1;
                            if (v55 == v62) {
                                v1 = (v59 & 0xffffffffffffff00) | local_115;
                                v2 = local_114;
                                *(uint16_u *)v54 = v55 + 1;
                                v64 = v55;
                                goto L_b28;
                            }
                            v65 = v65 + 16;
                        }
                    }
                    v1 = (v59 & 0xffffffffffffff00) | local_115;
                    v66 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v62 << 4) + 4856;
                    *(uint16_u *)v66 = *(uint16_u *)v66 + 1;
                    a4 = v51;
                    rbp = (uint16_t)v62;
                    v2 = local_114;
                    goto L_b30;
                }
                v64 = 0;
            L_b26:
                *(uint16_u *)v54 = v64 + 1;
                if (v58 == 0) {
                    sub_1455db994();
                }
            L_b28:
                v67 = (void *)v52->f0xa8_64;
                v68 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v64 << 4);
                *(ptr_u *)(v68 + 4848) = v67;
                *(uint16_u *)(v68 + 4856) = 1;
                sub_1400716e0(v67 + 8);
                a4 = __clobbered_r9;
                rbp = (uint16_t)v64;
                a2 = __clobbered_rdx;
            }
        }
    L_b30:
        v69 = (struct s_140375c10_34 *)a1->f0x38_64;
        if (v69 != NULL) {
            if ((v69->f0xce_8 & 0x10) != 0) {
                if (v3 != 0) {
                    VCALL(a1, 113)(a1);
                    a2 = __clobbered_rdx;
                    a4 = __clobbered_r9;
                }
            } else {
                sub_140dc7650(v69, v3);
                a2 = __clobbered_rdx;
                a4 = __clobbered_r9;
            }
            v69->f0xcf_8 = v69->f0xcf_8 | 0xc;
        }
        if (*(uint16_u *)v47 == 0) {
            if ((int32_t)rbp >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    a2 = __clobbered_rdx;
                    a4 = __clobbered_r9;
                }
                v70 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)rbp << 4);
                v71 = (void *)(v70 + 4856);
                v72 = *(uint16_u *)v71;
                *(uint16_u *)v71 = v72 - 1;
                if (v72 == 1) {
                    v73 = *(ptr_u *)(v70 + 4848);
                    v74 = v73->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v2 = v2;
                        v75 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v75->f0x1440_8 = 1;
                        v76 = sub_1400063f0();
                        v75->f0x1438_64 = v76;
                        a2 = __clobbered_rdx;
                        a4 = __clobbered_r9;
                        rbp = v2;
                    } else {
                        v76 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v76 != v74) {
                        sub_1402c59f0((void *)v73 + 8);
                        a2 = __clobbered_rdx;
                        a4 = __clobbered_r9;
                    }
                    v77 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v77 = *(uint16_u *)v77 - 1;
                }
            }
            v78 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v79 = *(uint16_u *)v78;
            *(uint16_u *)v78 = v79 - 1;
            if (v79 == 1) {
                v80 = *(ptr_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    rbp = v2;
                    v81 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v81->f0x1440_8 = 1;
                    v82 = (struct s_140375c10_33 *)sub_1400063f0();
                    v81->f0x1438_64 = (uint64_t)v82;
                    a2 = __clobbered_rdx;
                    a4 = __clobbered_r9;
                    v2 = rbp;
                } else {
                    v82 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v82 != v80) {
                    sub_1402c59f0(&g_14a95deb8);
                    a4 = __clobbered_r9;
                    a2 = __clobbered_rdx;
                }
            }
        }
    }
    if (v3 != 0) {
        if ((a1->f0x1c_8 & 8) == 0) {
            if (a1->f0x10_32 == 0) {
                return;
            }
            v83 = (rbp & 0xffffffffffffff00) | a5;
            sub_140db8cc0(a1, v3);
            sub_14523ce30(a1, v2, v1, v83);
            return;
        }
    }
    if ((uint8_t)sub_140234c80(a1, (a2 & 0xffffffffffffff00) | (uint8_t)(v2 != 1), v1, (a4 & 0xffffffffffffff00) | 1) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4513) != 0) {
        return;
    }
    sub_144ee3c00(a1);
    return;
}
