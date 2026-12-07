#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412b75c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_1400fc330.h"
#include "americas/src/sub_story/game/scene/scene_1406e12f0.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1412b75c0(struct s_1412b75c0_0 *a1, void *a2, void *a3, void *a4, uint8_t a5)
{
    void *v1, *v32, *v49, *v64, *v69, *v101;
    uint8_t v2, v11, v52, v79, v80, v86, v87;
    struct s_1412b75c0_35 *v3;
    uint16_t v4, v6, v9, v12, v25, v28, v83, v88, v91, v92;
    uint64_t v5, v7, v13, v14, v15, v16, v18, v19, v20, v21, v27, v29, v30, v31, v34, v51, v53, v54, v55,
        v56, v66, v70, v73, v78, v85, v90, v93, v94, v95, v96, v97, v102, v103;
    uint32_t v8, v23, v24, v33, v35, v37, v39, v41, v48, v57, v58, v59, v60, v62, v63, v71, v81, v82,
        v100;
    bool v10, v17, v22, v26, v36, v38, v43, v47, v61, v68, v72, v74, v77, v84, v89, v98;
    int64_t v40, v42, v44, v45, v46, v65, v67, v75, v76;
    struct s_1412b75c0_34 *v50;
    struct s_1412b75c0_36 *v99;
    struct s_1406e12f0_0 *v104;
    uint8_t local_88[48];
    uint128_t local_58;

    if (a1->f0x30_8 != 3) {
        v1 = (void *)a1 + 56;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v3 = (struct s_1412b75c0_35 *)sub_1450f21c0(a1->f0x9c_32);
        if (v3 != NULL && v2 != 0) {
            v4 = v3->f0x58e_16;
            v5 = (uint64_t)v4 & 0xff;
            if (v5 == 255 || !((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v5 >> 6) << 3) + 5016) >> ((uint64_t)v4 & 0x3f)) & 1)) {
                v6 = ((uint32_t)v4 & 0xffffff00) + v5 + 256;
                v7 = v4;
                v8 = v4;
                for (;;) {
                    v9 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v7, v6);
                    v10 = (uint16_t)v7 == v9;
                    v7 = v10 ? v7 : (v7 & 0xffffffffffff0000) | v9;
                    if (v10) break;
                    v6 = (uint32_t)v7 + 256;
                    v8 = v7;
                }
                *(ptr_u *)&local_88[32] = a2;
                *(ptr_u *)&local_88[40] = a1;
                if ((uint16_t)v8 > 255) {
                    if ((uint8_t)v8 != 255) {
                        v11 = v8;
                    } else {
                        do {
                            v12 = v3->f0x58e_16;
                        } while ((uint8_t)v12 == 255);
                        v11 = v12;
                    }
                } else {
                    for (;;) {
                    continue_1412b7774:
                        v13 = *(uint64_u *)&g_14a9b3da8;
                        v11 = v13 >> 32;
                        if ((uint16_t)(v13 >> 32) == 64) continue;
                        v14 = v13 >> 48;
                        v15 = (uint32_t)(v13 + 1) | ((v14 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v14 << 1)) << 48));
                        v16 = atomic_cas64((uint64_t)&g_14a9b3da8, v13, v15);
                        v17 = v13 == v16;
                        if (!v17) {
                            v18 = v17 ? v13 : v16;
                            for (;;) {
                                v11 = v18 >> 32;
                                if ((uint16_t)(v18 >> 32) == 64) goto continue_1412b7774;
                                v19 = v18 >> 48;
                                v20 = (uint32_t)(v18 + 1) | ((v19 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v19 << 1)) << 48));
                                v21 = atomic_cas64((uint64_t)&g_14a9b3da8, v18, v20);
                                v22 = v18 == v21;
                                if (v18 != v21) {
                                    v18 = v22 ? v18 : v21;
                                } else {
                                    break;
                                }
                            }
                        }
                        if (v11 <= 63) break;
                    }
                    v23 = v11;
                    v24 = v8 | 0x100;
                    v25 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v24, (uint16_t)(v23 | 0x100));
                    v26 = (uint16_t)v24 == v25;
                    v27 = v26 ? (uint64_t)v24 : ((uint64_t)v24 & 0xffffffffffff0000) | v25;
                    while (!v26) {
                        v28 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v27, (uint16_t)(((uint32_t)v27 & 0xffffff00) | v23));
                        v26 = (uint16_t)v27 == v28;
                        v27 = v26 ? v27 : (v27 & 0xffffffffffff0000) | v28;
                    }
                }
                v29 = v11;
                *(uint64_u *)&local_88[24] = v29;
                v30 = v29 * 24;
                v31 = v30 + (uint64_t)g_14a9b3708;
                v32 = (void *)g_14a9b3710 + v30;
                v33 = *(uint32_u *)v31;
                for (;;) {
                    v34 = v33;
                    if ((v33 & 0x1ff0000) == 0) {
                        v35 = atomic_cas32(v31, v33, v33 + 1);
                        v36 = v33 == v35;
                        if (v33 == v35) break;
                        v33 = v36 ? v34 : (uint64_t)v35;
                    } else {
                        v37 = atomic_cas32(v31, v33, v33 + 256);
                        v38 = v33 == v37;
                        if (v33 != v37) {
                            v33 = v38 ? v34 : (uint64_t)v37;
                            continue;
                        }
                        v39 = ((uint32_t)*(uint64_u *)v32 >> 7) & 0xffffff;
                        v40 = *(uint64_u *)v32;
                        v41 = v39;
                        while (v41 != 0) {
                            if (v40 < 4294967296) {
                                pause();
                                v40 = *(uint64_u *)v32;
                            } else {
                                v42 = atomic_cas64((uint64_t)v32, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                                v43 = v40 == v42;
                                v44 = v43 ? v40 : v42;
                                if (v40 == v44) goto L_b49;
                                v40 = v44;
                            }
                            v41 = v41 - 1;
                        }
                        v45 = *(uint64_u *)v32;
                        do {
                            *(uint64_u *)local_88 = v45;
                            for (; v45 <= 4294967295; v45 = *(uint64_u *)local_88) {
                                if ((uint8_t)sub_140006180(v32, 1, local_88) != 0) goto L_b49;
                            }
                            v46 = atomic_cas64((uint64_t)v32, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                            v47 = v45 == v46;
                            v45 = v47 ? v45 : v46;
                        } while (*(uint64_u *)local_88 != (uint64_t)v45);
                    L_b49:
                        v33 = v34;
                    }
                }
                v48 = *(uint64_u *)&local_88[24];
                v49 = *(ptr_u *)&local_88[32];
                v50 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v51 = (uint64_t)v50 + ((uint64_t)(v48 >> 6) << 3) + 5016;
                *(uint64_u *)v51 = *(uint64_u *)v51 | ((uint64_t)1 << ((uint8_t)v48 & 0x3f));
                sub_1406e12f0(v3->f0x28_64, v49, a3, a4, a5);
                v52 = v3->f0x58e_16;
                v53 = (uint64_t)v50 + ((uint64_t)((uint32_t)v52 >> 6) << 3) + 5016;
                *(uint64_u *)v53 = *(uint64_u *)v53 & rol64(0xfffffffffffffffe, v52 & 0x3f);
                v54 = (uint8_t)v3->f0x58e_16;
                v55 = v54 * 24;
                v56 = v55 + (uint64_t)g_14a9b3708;
                v57 = atomic_add32(v56, 0xffffffff);
                v58 = v57 - 1;
                if ((uint8_t)v58 == 0) {
                    if ((v58 & 0xff0000) == 0) {
                        if ((v58 & 0xff00) != 0) {
                            v59 = *(uint32_u *)v56;
                            for (;;) {
                                v60 = atomic_cas32(v56, v59, v59 & 0xffff00ff);
                                v61 = v59 == v60;
                                v62 = v61 ? (uint64_t)v59 : (uint64_t)v60;
                                if (v59 != v60) {
                                    v59 = v62;
                                } else {
                                    break;
                                }
                            }
                            v63 = (v62 >> 8) & 0xff;
                            if (v63 != 0) {
                                v64 = (void *)g_14a9b3710 + v55;
                                v65 = *(uint64_u *)v64;
                                v66 = (uint64_t)v63 << 32;
                                *(uint64_u *)local_88 = v65;
                                for (;;) {
                                    if (v65 < 0) {
                                        if ((uint8_t)sub_1400062d0(v64, v63, local_88) != 0) break;
                                        v65 = *(uint64_u *)local_88;
                                    } else {
                                        v67 = atomic_cas64((uint64_t)v64, (uint64_t)v65, v65 + v66);
                                        v68 = v65 == v67;
                                        v65 = v68 ? v65 : v67;
                                        if (*(uint64_u *)local_88 == (uint64_t)v65) break;
                                        *(uint64_u *)local_88 = v65;
                                    }
                                }
                            }
                        }
                    } else {
                        v69 = (void *)g_14a9b3718 + v55;
                        *(uint64_u *)&local_88[24] = v54;
                        v70 = v58;
                        for (;;) {
                            if (((uint32_t)v70 & 0xff0000) == 0) break;
                            v71 = atomic_cas32(v56, (uint32_t)v70, (uint32_t)(v70 - 0x10000));
                            v72 = (uint32_t)v70 == v71;
                            v73 = v72 ? (uint64_t)(uint32_t)v70 : (uint64_t)v71;
                            v74 = (uint32_t)v70 != v71;
                            if (v74) {
                                v70 = v73;
                            } else {
                                v75 = *(uint64_u *)v69;
                                for (;;) {
                                    *(uint64_u *)local_88 = v75;
                                    for (;;) {
                                        if (v75 > -1) {
                                            v76 = atomic_cas64((uint64_t)v69, (uint64_t)v75, (uint64_t)(v75 + 4294967296));
                                            v77 = v75 == v76;
                                            v75 = v77 ? v75 : v76;
                                            if (*(uint64_u *)local_88 == (uint64_t)v75) goto break_b69;
                                            break;
                                        }
                                        v78 = sub_1400062d0(v69, 1, local_88);
                                        v54 = *(uint64_u *)&local_88[24];
                                        if ((uint8_t)v78 != 0) goto break_b69;
                                        v75 = *(uint64_u *)local_88;
                                    }
                                }
                            }
                        break_b69:
                            if (!v74) break;
                        }
                    }
                }
                v79 = v3->f0x58f_8;
                v80 = v3->f0x58e_8;
                v81 = (uint64_t)v79 - 1;
                v82 = ((uint32_t)v79 << 8) | v80;
                v83 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v82, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v81 == 0) | v80) | ((uint32_t)(uint8_t)v81 << 8)));
                v84 = (uint16_t)v82 == v83;
                v85 = v84 ? (uint64_t)v82 : ((uint64_t)v82 & 0xffffffffffff0000) | v83;
                if (v84) {
                    v86 = v81;
                } else {
                    for (;;) {
                        v87 = (uint8_t)(v85 >> 8) - 1;
                        v88 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v85, (uint16_t)(((uint8_t)(v85 >> 8) == 1 ? 255 : (uint32_t)v85 & 0xff) | ((uint32_t)v87 << 8)));
                        v89 = (uint16_t)v85 == v88;
                        if ((uint16_t)v85 != v88) {
                            v85 = v89 ? v85 : (v85 & 0xffffffffffff0000) | v88;
                        } else {
                            v86 = v87;
                            break;
                        }
                    }
                }
                a2 = *(ptr_u *)&local_88[32];
                a1 = *(ptr_u *)&local_88[40];
                if (v86 != 0) goto L_b10;
                v90 = v54 << 32;
                v91 = *(uint16_u *)&g_14a9b3dac;
                v92 = *(uint16_u *)&g_14a9b3dae;
                v93 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v94 = v91;
                    *(uint16_u *)(g_14a9b3d20 + (v54 << 1)) = v91;
                    v95 = (uint32_t)v93;
                    v96 = (v94 << 32) | ((uint64_t)v92 << 48) | v95;
                    v97 = atomic_cas64((uint64_t)&g_14a9b3da8, v96, (v94 << 48) | v90 | v95);
                    v98 = v96 == v97;
                    v93 = v98 ? v96 : v97;
                    v91 = v93 >> 32;
                    v92 = v93 >> 48;
                } while (v96 != v97);
                goto L_b10;
            }
        }
        v1 = (void *)v3 + 40;
    }
    sub_1406e12f0(*(uint64_u *)v1, a2, a3, a4, a5);
L_b10:
    v99 = (struct s_1412b75c0_36 *)sub_144e525d0(a1->f0x9c_32);
    if (v99 == NULL || v99->f0x92_8 != 1) {
        return;
    }
    v100 = v99->f0x1c_32;
    if (v100 == 0) {
        return;
    }
    v101 = (void *)v99->f0x20_64;
    v102 = (uint64_t)v100 << 3;
    v103 = 0;
    do {
        v104 = *(ptr_u *)*(uint64_u *)(v101 + v103);
        if (v104 != NULL) {
            sub_1406e12f0(v104, a2, local_88, &local_58, a5);
            *(uint128_t *)a3 = v_fmin_x86_32x4(*(uint128_t *)a3, *(uint128_u *)local_88);
            *(uint128_t *)a4 = v_fmax_x86_32x4(*(uint128_t *)a4, local_58);
        }
        v103 = v103 + 8;
    } while (v102 != v103);
    return;
}
