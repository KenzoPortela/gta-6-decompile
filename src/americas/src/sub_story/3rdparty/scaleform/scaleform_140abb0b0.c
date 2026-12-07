#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abb0b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/script/script_140c96df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_140abb0b0(void *a1, struct s_140abb0b0_1 *a2, uint64_t a3, void *a4)
{
    uint64_t r12;
    uint64_t rbp;
    uint8_t v1, v3, v12, v51, v67, v93, v94, v100, v101;
    struct s_140abb0b0_35 *v2;
    uint32_t v4, v9, v24, v25, v33, v34, v36, v38, v40, v49, v72, v73, v74, v75, v77, v78, v86, v95, v96;
    uint16_t v5, v7, v10, v13, v26, v29, v97, v102, v105, v106;
    uint64_t v6, v8, v14, v15, v16, v17, v19, v20, v21, v22, v28, v30, v31, v47, v68, v69, v70, v71, v81,
        v85, v88, v99, v104, v107, v108, v109, v110, v111;
    bool v11, v18, v23, v27, v35, v37, v42, v46, v66, v76, v83, v87, v89, v92, v98, v103, v112;
    void *v32, *v79, *v84;
    int64_t v39, v41, v43, v44, v45, v80, v82, v90, v91;
    struct s_140abb0b0_36 *v48;
    struct s_140abb0b0_37 *v50, *v55;
    float v52, v59, v60, v62, v65;
    uint128_t v53, v54, v56, v57, v58, v61, v63, v64;
    uint32_t local_10c;
    uint8_t local_108[96];
    uint128_t local_a8;
    uint128_t local_98;

    *(uint8_t *)a4 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v2 = (struct s_140abb0b0_35 *)sub_144f1bf10(a2->f0x9c_32);
    v3 = (v2 != NULL) & v1;
    v4 = (r12 & 0xffffffffffffff00) | v3;
    if (v3 == 1) {
        v5 = v2->f0x558_16;
        v6 = (uint64_t)v5 & 0xff;
        if (v6 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v6 >> 6) << 3) + 5016) >> ((uint64_t)v5 & 0x3f)) & 1) {
                v4 = 0;
                goto L_b40;
            }
        }
        v7 = ((uint32_t)v5 & 0xffffff00) + v6 + 256;
        v8 = v5;
        v9 = v5;
        for (;;) {
            v10 = atomic_cas16((uint64_t)&v2->f0x558_8, (uint16_t)v8, v7);
            v11 = (uint16_t)v8 == v10;
            v8 = v11 ? v8 : (v8 & 0xffffffffffff0000) | v10;
            if (v11) break;
            v7 = (uint32_t)v8 + 256;
            v9 = v8;
        }
        *(ptr_u *)&local_108[88] = a4;
        local_10c = v4;
        *(ptr_u *)&local_108[80] = a1;
        *(ptr_u *)&local_108[72] = a2;
        *(uint64_u *)&local_108[64] = a3;
        if ((uint16_t)v9 > 255) {
            if ((uint8_t)v9 != 255) {
                v12 = v9;
            } else {
                do {
                    v13 = v2->f0x558_16;
                } while ((uint8_t)v13 == 255);
                v12 = v13;
            }
        } else {
            for (;;) {
            continue_140abb1e8:
                v14 = *(uint64_u *)&g_14a9b3da8;
                v12 = v14 >> 32;
                if ((uint16_t)(v14 >> 32) == 64) continue;
                v15 = v14 >> 48;
                v16 = (uint32_t)(v14 + 1) | ((v15 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v15 << 1)) << 48));
                v17 = atomic_cas64((uint64_t)&g_14a9b3da8, v14, v16);
                v18 = v14 == v17;
                if (!v18) {
                    v19 = v18 ? v14 : v17;
                    for (;;) {
                        v12 = v19 >> 32;
                        if ((uint16_t)(v19 >> 32) == 64) goto continue_140abb1e8;
                        v20 = v19 >> 48;
                        v21 = (uint32_t)(v19 + 1) | ((v20 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v20 << 1)) << 48));
                        v22 = atomic_cas64((uint64_t)&g_14a9b3da8, v19, v21);
                        v23 = v19 == v22;
                        if (v19 != v22) {
                            v19 = v23 ? v19 : v22;
                        } else {
                            break;
                        }
                    }
                }
                if (v12 <= 63) break;
            }
            v24 = v12;
            v25 = v9 | 0x100;
            v26 = atomic_cas16((uint64_t)&v2->f0x558_8, (uint16_t)v25, (uint16_t)(v24 | 0x100));
            v27 = (uint16_t)v25 == v26;
            v28 = v27 ? (uint64_t)v25 : ((uint64_t)v25 & 0xffffffffffff0000) | v26;
            while (!v27) {
                v29 = atomic_cas16((uint64_t)&v2->f0x558_8, (uint16_t)v28, (uint16_t)(((uint32_t)v28 & 0xffffff00) | v24));
                v27 = (uint16_t)v28 == v29;
                v28 = v27 ? v28 : (v28 & 0xffffffffffff0000) | v29;
            }
        }
        v30 = (uint64_t)v12 * 24;
        v31 = v30 + (uint64_t)g_14a9b3708;
        v32 = (void *)g_14a9b3710 + v30;
        v33 = *(uint32_u *)v31;
        for (;;) {
        continue_b22:
            rbp = v33;
            if ((v33 & 0x1ff0000) == 0) {
                v34 = atomic_cas32(v31, v33, v33 + 1);
                v35 = v33 == v34;
                if (v33 == v34) break;
                v33 = v35 ? rbp : (uint64_t)v34;
            } else {
                v36 = atomic_cas32(v31, v33, v33 + 256);
                v37 = v33 == v36;
                if (v33 != v36) {
                    v33 = v37 ? rbp : (uint64_t)v36;
                    continue;
                }
                v38 = ((uint32_t)*(uint64_u *)v32 >> 7) & 0xffffff;
                v39 = *(uint64_u *)v32;
                v40 = v38;
                while (v40 != 0) {
                    if (v39 < 4294967296) {
                        pause();
                        v39 = *(uint64_u *)v32;
                    } else {
                        v41 = atomic_cas64((uint64_t)v32, (uint64_t)v39, (uint64_t)(v39 + -4294967296));
                        v42 = v39 == v41;
                        v43 = v42 ? v39 : v41;
                        if (v39 == v43) {
                            v33 = rbp;
                            goto continue_b22;
                        }
                        v39 = v43;
                    }
                    v40 = v40 - 1;
                }
                v44 = *(uint64_u *)v32;
                do {
                    *(uint64_u *)local_108 = v44;
                    for (; v44 <= 4294967295; v44 = *(uint64_u *)local_108) {
                        if ((uint8_t)sub_140006180(v32, 1, local_108) != 0) {
                            v33 = rbp;
                            goto continue_b22;
                        }
                    }
                    v45 = atomic_cas64((uint64_t)v32, (uint64_t)v44, (uint64_t)(v44 + -4294967296));
                    v46 = v44 == v45;
                    v44 = v46 ? v44 : v45;
                } while (*(uint64_u *)local_108 != (uint64_t)v44);
                v33 = rbp;
            }
        }
        a4 = *(ptr_u *)&local_108[88];
        v4 = local_10c;
        a1 = *(ptr_u *)&local_108[80];
        a2 = *(ptr_u *)&local_108[72];
        v47 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 5016;
        *(uint64_u *)v47 = *(uint64_u *)v47 | ((uint64_t)1 << (v12 & 0x3f));
        a3 = *(uint64_u *)&local_108[64];
    }
    if (v2 == NULL) {
        rbp = 0;
        return rbp;
    }
L_b40:
    v48 = (struct s_140abb0b0_36 *)sub_140c96df0(v2, a3);
    if (v48 == NULL) {
        rbp = 0;
    } else {
        v49 = v48->f0x18_32;
        if (v49 - 1 > 2) {
            rbp = 0;
        } else {
            v50 = (struct s_140abb0b0_37 *)v48->f0x8_64;
            v51 = v50->f0x18_8;
            if ((v51 & 2) != 0) {
                rbp = 0;
            } else if (v50->f0x2c_32 != 2) {
                rbp = 0;
            } else {
                if ((v51 & 1) == 0) {
                    if ((v48->f0x58_32 & 0x40000) == 0) {
                        v52 = v50->f0x8_f32;
                        rbp = (rbp & 0xffffffffffffff00) | 1;
                        if (0.0f > v52) goto L_b52;
                        if (!(f32_min_x86(1.0f, v52) > 0.9f)) goto L_b52;
                    }
                }
                VCALL(a2, 29)(a2, v50->f0x30_32, local_108);
                if (v49 == 3) {
                    v53 = *(uint128_t *)&local_108[32];
                } else if (v49 != 2) {
                    v53 = *(uint128_t *)local_108;
                } else {
                    v53 = *(uint128_t *)&local_108[16];
                }
                local_a8 = *(uint128_t *)(a1 + 112);
                sub_144dc3790(&local_a8, &local_98);
                v54 = *(uint128_t *)(a1 + 80);
                v55 = (struct s_140abb0b0_37 *)v48->f0x8_64;
                v56 = v_fsub32x4(local_98, *(uint128_u *)&local_108[48]);
                v57 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 7)), v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7), v_shuffle32x4(v56, v56, 1, 2, 4, 7))), v53), 0, 0, 1, 2, 7);
                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                v59 = v55->f0x10_f32 - v55->f0x14_f32;
                v60 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v59), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v61 = fmodf(v60 + v59, 6.2831855f);
                v62 = as_f32((uint32_t)v61) - v60;
                v63 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)), v_select32x4(insert128(v61, (uint32_t)-(int32_t)(v62 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v61, as_u32(v62), 0, 32)), 4, 1, 2, 3);
                v64 = v_select32x4(v_fcmp_olt32x4(v63, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v63, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
                v65 = as_f32((uint32_t)v_shuffle32x4(v64, v64, 1, 1, 3, 3));
                v66 = f32_unordered(as_f32((uint32_t)v64), v65);
                if (!f32_lessgreater(as_f32((uint32_t)v64), v65) && !v66) {
                    *(uint8_t *)a4 = 1;
                }
                rbp = (rbp & 0xffffffffffffff00) | 1;
            }
        }
    }
L_b52:
    if ((uint8_t)v4 == 0) {
        return rbp;
    }
    v67 = v2->f0x558_16;
    v68 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v67 >> 6) << 3) + 5016;
    *(uint64_u *)v68 = *(uint64_u *)v68 & rol64(0xfffffffffffffffe, v67 & 0x3f);
    v69 = (uint8_t)v2->f0x558_16;
    v70 = v69 * 24;
    v71 = v70 + (uint64_t)g_14a9b3708;
    v72 = atomic_add32(v71, 0xffffffff);
    v73 = v72 - 1;
    if ((uint8_t)v73 == 0) {
        if ((v73 & 0xff0000) == 0) {
            if ((v73 & 0xff00) != 0) {
                v74 = *(uint32_u *)v71;
                for (;;) {
                    v75 = atomic_cas32(v71, v74, v74 & 0xffff00ff);
                    v76 = v74 == v75;
                    v77 = v76 ? (uint64_t)v74 : (uint64_t)v75;
                    if (v74 != v75) {
                        v74 = v77;
                    } else {
                        break;
                    }
                }
                v78 = (v77 >> 8) & 0xff;
                if (v78 != 0) {
                    v79 = (void *)g_14a9b3710 + v70;
                    v80 = *(uint64_u *)v79;
                    v81 = (uint64_t)v78 << 32;
                    *(uint64_u *)local_108 = v80;
                    for (;;) {
                        if (v80 < 0) {
                            if ((uint8_t)sub_1400062d0(v79, v78, local_108) != 0) break;
                            v80 = *(uint64_u *)local_108;
                        } else {
                            v82 = atomic_cas64((uint64_t)v79, (uint64_t)v80, v80 + v81);
                            v83 = v80 == v82;
                            v80 = v83 ? v80 : v82;
                            if (*(uint64_u *)local_108 == (uint64_t)v80) break;
                            *(uint64_u *)local_108 = v80;
                        }
                    }
                }
            }
        } else {
            v84 = (void *)g_14a9b3718 + v70;
            v85 = v73;
            for (;;) {
                if (((uint32_t)v85 & 0xff0000) == 0) break;
                v86 = atomic_cas32(v71, (uint32_t)v85, (uint32_t)(v85 - 0x10000));
                v87 = (uint32_t)v85 == v86;
                v88 = v87 ? (uint64_t)(uint32_t)v85 : (uint64_t)v86;
                v89 = (uint32_t)v85 != v86;
                if (v89) {
                    v85 = v88;
                } else {
                    v90 = *(uint64_u *)v84;
                    for (;;) {
                        *(uint64_u *)local_108 = v90;
                        for (;;) {
                            if (v90 > -1) {
                                v91 = atomic_cas64((uint64_t)v84, (uint64_t)v90, (uint64_t)(v90 + 4294967296));
                                v92 = v90 == v91;
                                v90 = v92 ? v90 : v91;
                                if (*(uint64_u *)local_108 == (uint64_t)v90) goto break_b75;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v84, 1, local_108) != 0) goto break_b75;
                            v90 = *(uint64_u *)local_108;
                        }
                    }
                }
            break_b75:
                if (!v89) break;
            }
        }
    }
    v93 = v2->f0x559_8;
    v94 = v2->f0x558_8;
    v95 = (uint64_t)v93 - 1;
    v96 = ((uint32_t)v93 << 8) | v94;
    v97 = atomic_cas16((uint64_t)&v2->f0x558_8, (uint16_t)v96, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v95 == 0) | v94) | ((uint32_t)(uint8_t)v95 << 8)));
    v98 = (uint16_t)v96 == v97;
    v99 = v98 ? (uint64_t)v96 : ((uint64_t)v96 & 0xffffffffffff0000) | v97;
    if (v98) {
        v100 = v95;
    } else {
        for (;;) {
            v101 = (uint8_t)(v99 >> 8) - 1;
            v102 = atomic_cas16((uint64_t)&v2->f0x558_8, (uint16_t)v99, (uint16_t)(((uint8_t)(v99 >> 8) == 1 ? 255 : (uint32_t)v99 & 0xff) | ((uint32_t)v101 << 8)));
            v103 = (uint16_t)v99 == v102;
            if ((uint16_t)v99 != v102) {
                v99 = v103 ? v99 : (v99 & 0xffffffffffff0000) | v102;
            } else {
                v100 = v101;
                break;
            }
        }
    }
    if (v100 != 0) {
        return rbp;
    }
    v104 = v69 << 32;
    v105 = *(uint16_u *)&g_14a9b3dac;
    v106 = *(uint16_u *)&g_14a9b3dae;
    v107 = *(uint32_u *)&g_14a9b3da8;
    do {
        v108 = v105;
        *(uint16_u *)(g_14a9b3d20 + (v69 << 1)) = v105;
        v109 = (uint32_t)v107;
        v110 = (v108 << 32) | ((uint64_t)v106 << 48) | v109;
        v111 = atomic_cas64((uint64_t)&g_14a9b3da8, v110, (v108 << 48) | v104 | v109);
        v112 = v110 == v111;
        v107 = v112 ? v110 : v111;
        v105 = v107 >> 32;
        v106 = v107 >> 48;
    } while (v110 != v111);
    return rbp;
}
