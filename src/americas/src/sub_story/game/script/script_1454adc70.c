#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1454adc70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/peds/peds_1402357a0.h"
#include "americas/src/sub_story/game/task/ai_1402b17b0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_1454ae590.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1454adc70(struct s_1454adc70_0 *a1, uint64_t a2)
{
    struct s_1454adc70_34 *v1;
    struct s_1454adc70_33 *v2, *v3, *v6, *v7, *v11, *v26, *v38, *v42, *v45, *v46, *v52, *v85, *v91;
    uint64_t v4, v27, v32, v34, v36, v39, v68, v77, v80, v84, v86, v87, v88, v90, v92;
    void *v5, *v8, *v9, *v33, *v37, *v43, *v44, *v47, *v48, *v70, *v81;
    uint32_t v10, v12, v14, v17, v18, v41, v49, v50, v53, v55, v56;
    bool v13, v15, v20, v24, v51, v54, v59, v63;
    int64_t v16, v19, v21, v22, v23, v57, v58, v60, v61, v62;
    struct s_1454adc70_35 *v25, *v64;
    uint16_t v28, v82, v89;
    struct s_1454adc70_38 *v29;
    uint8_t v30, v31, v65, v67, v69, v78;
    struct s_1454adc70_40 *v35;
    struct s_1454adc70_39 *v40;
    uint128_t v66, v71, v72, v73, v74, v75, v76;
    int32_t v79;
    struct s_1454adc70_37 *v83;
    uint8_t local_145;
    uint32_t local_144;
    uint64_t local_140;
    uint8_t local_138[64];
    uint8_t local_f8[64];

    v1 = (struct s_1454adc70_34 *)a1->f0x20_64;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    local_144 = 0xffffffff;
    if (v2->f0x12e8_16 == 0) {
        v3 = (struct s_1454adc70_33 *)*(uint64_t __seg_gs *)0x58;
        local_145 = a2;
        local_140 = (uint64_t)v1;
        v4 = v3->f0x0_64 + 4976;
        if (*(uint16_u *)v4 == 0) {
            v5 = *(ptr_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v6 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v6->f0x1440_8 = 1;
                v7 = (struct s_1454adc70_33 *)sub_1400063f0();
                v6->f0x1438_64 = (uint64_t)v7;
                a2 = __clobbered_rdx;
                v8 = (void *)v6 + 5176;
            } else {
                v8 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                v7 = *(ptr_u *)v8;
            }
            if (v7 != v5) {
                v9 = *(ptr_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v7 = (struct s_1454adc70_33 *)sub_1400063f0();
                    *(ptr_u *)v8 = v7;
                    a2 = __clobbered_rdx;
                }
                if (v7 != v9) {
                    v10 = *(uint32_u *)&g_14a95deb8;
                    for (;;) {
                    continue_b47:
                        v11 = (struct s_1454adc70_33 *)(uint64_t)v10;
                        if ((v10 & 0x1ff0000) == 0) {
                            v12 = atomic_cas32((uint64_t)&g_14a95deb8, v10, v10 + 1);
                            v13 = v10 == v12;
                            if (v13) break;
                            v10 = v13 ? (uint64_t)v11 : (uint64_t)v12;
                        } else {
                            v14 = atomic_cas32((uint64_t)&g_14a95deb8, v10, v10 + 256);
                            v15 = v10 == v14;
                            if (v10 != v14) {
                                v10 = v15 ? (uint64_t)v11 : (uint64_t)v14;
                                continue;
                            }
                            v16 = *(uint64_u *)&g_14a95dec0;
                            v17 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                            if (v17 == 0) {
                                v18 = v17;
                            } else {
                                a2 = v17;
                                for (;;) {
                                    if (v16 < 4294967296) {
                                        pause();
                                        v16 = *(uint64_u *)&g_14a95dec0;
                                    } else {
                                        v19 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                                        v20 = v16 == v19;
                                        v21 = v20 ? v16 : v19;
                                        if (v16 == v21) {
                                            v10 = (uint32_t)(uint64_t)v11;
                                            goto continue_b47;
                                        }
                                        v16 = v21;
                                    }
                                    v18 = (uint32_t)a2 - 1;
                                    if ((uint32_t)a2 != 1) {
                                        a2 = v18;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            v22 = *(uint64_u *)&g_14a95dec0;
                            do {
                                *(uint64_u *)local_138 = v22;
                                for (; v22 <= 4294967295; v22 = *(uint64_u *)local_138, v18 = __clobbered_rdx) {
                                    if ((uint8_t)sub_140006180(&g_14a95dec0, 1, local_138) != 0) {
                                        a2 = __clobbered_rdx;
                                        v10 = (uint32_t)(uint64_t)v11;
                                        goto continue_b47;
                                    }
                                }
                                v23 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
                                v24 = v22 == v23;
                                v22 = v24 ? v22 : v23;
                            } while (*(uint64_u *)local_138 != (uint64_t)v22);
                            a2 = v18;
                            v10 = (uint32_t)(uint64_t)v11;
                        }
                    }
                }
            }
        }
        *(uint16_u *)v4 = *(uint16_u *)v4 + 1;
        v1 = (struct s_1454adc70_34 *)local_140;
        a2 = (a2 & 0xffffffffffffff00) | local_145;
        v25 = (struct s_1454adc70_35 *)a1->f0x38_64;
        if (v25 != NULL) {
            v26 = (struct s_1454adc70_33 *)*(uint64_t __seg_gs *)0x58;
            v27 = v26->f0x0_64 + 4842;
            v28 = *(uint16_u *)v27;
            v29 = *(ptr_u *)((void *)v26 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v30 = v29->f0x8_8;
            v31 = v30;
            if (v28 != 0) {
                v32 = v25->f0xa8_64;
                if (v30 == 0) {
                    v31 = 0;
                    v33 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v34 = 0;
                    for (;;) {
                        if (v31 == 0) {
                            sub_1455db994();
                            v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v31 = v35->f0x8_8;
                            a2 = __clobbered_rdx;
                        }
                        if (*(uint64_u *)v33 == v32) {
                            v1 = (struct s_1454adc70_34 *)local_140;
                            break;
                        }
                        v36 = *(uint16_u *)v27;
                        v34 = v34 + 1;
                        v33 = v33 + 16;
                        if (v34 >= v36) goto L_b65;
                    }
                } else {
                    v37 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v34 = 0;
                    while (*(uint64_u *)v37 != v32) {
                        v34 = v34 + 1;
                        if (v28 == v34) {
                            *(uint16_u *)v27 = v28 + 1;
                            v36 = v28;
                            goto L_b67;
                        }
                        v37 = v37 + 16;
                    }
                }
                v38 = (struct s_1454adc70_33 *)*(uint64_t __seg_gs *)0x58;
                local_144 = (uint16_t)v34;
                v39 = v38->f0x0_64 + (v34 << 4) + 4856;
                *(uint16_u *)v39 = *(uint16_u *)v39 + 1;
                a2 = (a2 & 0xffffffffffffff00) | local_145;
                goto L_b1;
            }
            v36 = 0;
        L_b65:
            *(uint16_u *)v27 = v36 + 1;
            if (v31 == 0) {
                sub_1455db994();
                a2 = __clobbered_rdx;
                v1 = (struct s_1454adc70_34 *)local_140;
            } else {
                v1 = (struct s_1454adc70_34 *)local_140;
            }
        L_b67:
            v40 = (struct s_1454adc70_39 *)v25->f0xa8_64;
            v41 = (uint16_t)v36;
            v42 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v43 = (void *)v42 + (v41 << 4);
            *(ptr_u *)(v43 + 4848) = v40;
            *(uint16_u *)(v43 + 4856) = 1;
            v44 = (void *)v40->f0x20_64;
            if (v42->f0x1440_8 != 1) {
                v45 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v45->f0x1440_8 = 1;
                v46 = (struct s_1454adc70_33 *)sub_1400063f0();
                v45->f0x1438_64 = (uint64_t)v46;
                a2 = __clobbered_rdx;
                v47 = (void *)v45 + 5176;
            } else {
                v47 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                v46 = *(ptr_u *)v47;
            }
            local_144 = v41;
            if (v46 == v44) {
                a2 = (a2 & 0xffffffffffffff00) | local_145;
            } else {
                v48 = (void *)v40->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v46 = (struct s_1454adc70_33 *)sub_1400063f0();
                    *(ptr_u *)v47 = v46;
                    a2 = __clobbered_rdx;
                }
                if (v46 == v48) {
                    v1 = (struct s_1454adc70_34 *)local_140;
                    a2 = (a2 & 0xffffffffffffff00) | local_145;
                } else {
                    v49 = v40->f0x8_32;
                    for (;;) {
                    continue_b91:
                        if ((v49 & 0x1ff0000) == 0) {
                            v50 = atomic_cas32((uint64_t)&v40->f0x8_32, v49, v49 + 1);
                            v51 = v49 == v50;
                            if (v51) break;
                            v49 = v51 ? (uint64_t)v49 : (uint64_t)v50;
                        } else {
                            v52 = (struct s_1454adc70_33 *)(uint64_t)v49;
                            v53 = atomic_cas32((uint64_t)&v40->f0x8_32, v49, v49 + 256);
                            v54 = v49 == v53;
                            if (v49 != v53) {
                                v49 = v54 ? (uint64_t)v52 : (uint64_t)v53;
                                continue;
                            }
                            v55 = ((uint32_t)v40->f0x10_64 >> 7) & 0xffffff;
                            if (v55 == 0) {
                                v56 = v55;
                            } else {
                                v57 = v40->f0x10_64;
                                a2 = v55;
                                for (;;) {
                                    if (v57 < 4294967296) {
                                        pause();
                                        v57 = v40->f0x10_64;
                                    } else {
                                        v58 = atomic_cas64((uint64_t)&v40->f0x10_64, (uint64_t)v57, (uint64_t)(v57 + -4294967296));
                                        v59 = v57 == v58;
                                        v60 = v59 ? v57 : v58;
                                        if (v57 == v60) {
                                            v49 = (uint32_t)(uint64_t)v52;
                                            goto continue_b91;
                                        }
                                        v57 = v60;
                                    }
                                    v56 = (uint32_t)a2 - 1;
                                    if ((uint32_t)a2 != 1) {
                                        a2 = v56;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            v61 = v40->f0x10_64;
                            do {
                                *(uint64_u *)local_138 = v61;
                                for (; v61 <= 4294967295; v61 = *(uint64_u *)local_138, v56 = __clobbered_rdx) {
                                    if ((uint8_t)sub_140006180((void *)v40 + 16, 1, local_138) != 0) {
                                        a2 = __clobbered_rdx;
                                        v49 = (uint32_t)(uint64_t)v52;
                                        goto continue_b91;
                                    }
                                }
                                v62 = atomic_cas64((uint64_t)&v40->f0x10_64, (uint64_t)v61, (uint64_t)(v61 + -4294967296));
                                v63 = v61 == v62;
                                v61 = v63 ? v61 : v62;
                            } while (*(uint64_u *)local_138 != (uint64_t)v61);
                            a2 = v56;
                            v49 = (uint32_t)(uint64_t)v52;
                        }
                    }
                    v1 = (struct s_1454adc70_34 *)local_140;
                    a2 = (a2 & 0xffffffffffffff00) | local_145;
                }
            }
        }
    }
L_b1:
    v64 = (struct s_1454adc70_35 *)a1->f0x38_64;
    if (v64 == NULL) {
        v65 = 0;
    } else if (((v1 != NULL) & (uint8_t)a2) != 0) {
        v66 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v65 = 0;
        do {
            v67 = v64->f0xcf_8;
            if ((v67 & 8) == 0) goto continue_b13;
            if ((v1->f0x26e_8 & 2) != 0) {
                v68 = v1->f0x528_64 + ((uint32_t)v64->f0xcc_16 << 5);
                if (*(uint8_t *)(v68 + 24) != 0) {
                    v69 = v67;
                    v65 = 1;
                } else {
                    v70 = (void *)v64->f0x80_64;
                    v71 = *(uint128_t *)(v70 + 128);
                    v72 = v_shuffle32x4(0, *(uint128_u *)(v70 + 112), 4, 5, 6, 3);
                    v73 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v71, v71, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v74 = v_fmuladd32x4(v_shuffle64x2(v73, v73, 1, 3), 0x4200000042000000, v71);
                    v75 = v_shuffle32x4(0, *(uint128_u *)(v70 + 96), 4, 5, 6, 3);
                    *(uint128_t *)local_138 = *(uint128_t *)(v70 + 80);
                    *(uint64_u *)local_f8 = 0x3f800000;
                    *(uint64_u *)&local_f8[8] = 0;
                    *(uint64_u *)&local_f8[16] = 0x3f80000000000000;
                    *(uint64_u *)&local_f8[24] = 0;
                    *(uint64_u *)&local_f8[32] = 0;
                    *(uint64_u *)&local_f8[40] = 0x3f800000;
                    *(uint128_t *)&local_f8[48] = 0;
                    v76 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v66), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v66, v66), v74));
                    v77 = v_truncsats32to16x4(v_ftosi_rtz32x4(v76));
                    *(uint128_t *)&local_138[48] = v_shuffle32x4(v_shuffle32x4(v74, v_fmuladd32x4(v_fneg32x4(v76), u128(0x4200000042000000, 0x4200000042000000), v74), 4, 5, 2, 3), ((uint128_t)v77 << 64) | v77, 0, 1, 2, 4);
                    *(uint128_t *)&local_138[16] = v75;
                    *(uint128_t *)&local_138[32] = v72;
                    sub_1454ae590(v1, *(uint16_u *)(v68 + 20), local_f8, local_138);
                    v69 = v64->f0xcf_8;
                }
            } else {
                v69 = v67;
            }
            v64->f0xcf_8 = v69 & 0xf7;
        continue_b13:
            v64 = (struct s_1454adc70_35 *)v64->f0xa0_64;
        } while (v64 != NULL);
    } else {
        do {
            v78 = v64->f0xcf_8;
            if ((v78 & 8) != 0) {
                v64->f0xcf_8 = v78 & 0xf7;
            }
            v64 = (struct s_1454adc70_35 *)v64->f0xa0_64;
        } while (v64 != NULL);
        v65 = 0;
    }
    if (v2->f0x12e8_16 != 0) {
        if ((v65 & 1) != 0) {
            sub_1402b17b0(a1); return;
        }
        return;
    }
    v79 = local_144;
    if (v79 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v80 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v79 << 4);
        v81 = (void *)(v80 + 4856);
        v82 = *(uint16_u *)v81;
        *(uint16_u *)v81 = v82 - 1;
        if (v82 == 1) {
            v83 = *(ptr_u *)(v80 + 4848);
            v84 = v83->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v85 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v85->f0x1440_8 = 1;
                v86 = sub_1400063f0();
                v85->f0x1438_64 = v86;
            } else {
                v86 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v86 != v84) {
                sub_1402c59f0((void *)v83 + 8);
            }
            v87 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v87 = *(uint16_u *)v87 - 1;
        }
    }
    v88 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
    v89 = *(uint16_u *)v88;
    *(uint16_u *)v88 = v89 - 1;
    if (v89 != 1) {
        if ((v65 & 1) != 0) {
            sub_1402b17b0(a1); return;
        }
        return;
    }
    v90 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v91 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v91->f0x1440_8 = 1;
        v92 = sub_1400063f0();
        v91->f0x1438_64 = v92;
    } else {
        v92 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v92 != v90) {
        sub_1402c59f0(&g_14a95deb8);
    }
    if ((v65 & 1) != 0) {
        sub_1402b17b0(a1); return;
    }
    return;
}
