#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144432540.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_140234570.h"
#include "americas/src/sub_story/game/task/ai_1407d3370.h"
#include "americas/src/sub_story/game/control/control_140a19b20.h"
#include "americas/src/sub_story/game/peds/peds_144ed9e90.h"
#include "americas/src/sub_story/game/physics/physics_1455cd990.h"

void sub_144432540(struct s_144432540_0 *a1, struct s_144432540_1 *a2)
{
    void *v1, *v3;
    uint16_t v2, v22;
    uint128_t v4, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint64_t v5, v20, v28, v43, v56, v65, v68, v71, v86, v89, v92;
    struct s_144432540_34 *v8;
    struct s_144ed9e90_0 *v19;
    struct s_144432540_35 *v21;
    uint8_t v23, v24;
    uint32_t v25, v26, v29, v31, v33, v40, v41, v44, v46, v48, v57, v58, v59, v60, v62, v63, v69, v76,
        v77, v79, v80, v81, v83, v84, v90;
    bool v27, v30, v35, v39, v42, v45, v50, v54, v61, v67, v70, v72, v75, v78, v82, v88, v91, v93, v96;
    int64_t v32, v34, v36, v37, v38, v47, v49, v51, v52, v53, v64, v66, v73, v74, v85, v87, v94, v95;
    struct s_144432540_36 *v55;
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = (void *)a2 + 144;
    v2 = a2->f0x10_16;
    v3 = (void *)a2 + 160;
    v4 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)v3);
    v5 = a1->f0x68_64 + ((uint32_t)((uint64_t)v2 * 5) << 4);
    *(uint128_t *)(v5 + 16) = v4;
    v6 = v_fadd32x4(*(uint128_t *)v3, *(uint128_u *)v1);
    *(uint128_t *)(v5 + 32) = v6;
    *(uint128_t *)local_68 = v4;
    *(uint128_t *)&local_68[16] = v6;
    v7 = *(uint128_t *)((void *)a2 + 128);
    v8 = *(ptr_u *)(a2->f0x8_64 + 32);
    v9 = v8->f0x54_32;
    v10 = v8->f0x58_32;
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = v8->f0x50_32;
    *(uint128_t *)(v5 + 48) = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 112), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 96), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 80), v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v7))));
    v13 = v8->f0x14_32;
    v14 = v_fsub32x4(*(uint128_t *)&v8->f0x50_32, *(uint128_u *)((void *)v8 + 64));
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    *(uint128_t *)(v5 + 64) = v_shuffle32x4(0, v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17), v_shuffle32x4(v13, v13, 0, 0, 0, 0)), 0, 1, 2, 7);
    v19 = (struct s_144ed9e90_0 *)sub_140234570(a1, a2);
    v20 = sub_1455cd990(a1, v19);
    v21 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v22 = v21->f0x13a4_16 | v21->f0x13a2_16;
    v23 = (v22 != 0) & (uint8_t)v20;
    v24 = (v22 == 0) & (uint8_t)v20;
    if (v23 != 1) {
        if (v24 == 0) {
            *(ptr_u *)(v5 + 8) = v19;
            *(uint64_u *)v5 = sub_144ed9e90(v19, local_68, v2);
            return;
        }
        *(uint64_u *)&local_88[16] = v5;
        *(uint64_u *)&local_88[24] = v2;
        *(uint8_t *)&local_88[15] = v24;
        v25 = a1->f0x48_32;
        for (;;) {
            if ((v25 & 0x1ff0000) == 0) {
                v26 = atomic_cas32((uint64_t)&a1->f0x48_32, v25, v25 + 1);
                v27 = v25 == v26;
                if (v25 == v26) break;
                v25 = v27 ? (uint64_t)v25 : (uint64_t)v26;
            } else {
                v28 = v25;
                v29 = atomic_cas32((uint64_t)&a1->f0x48_32, v25, v25 + 256);
                v30 = v25 == v29;
                if (v25 != v29) {
                    v25 = v30 ? v28 : (uint64_t)v29;
                    continue;
                }
                v31 = ((uint32_t)a1->f0x50_64 >> 7) & 0xffffff;
                v32 = a1->f0x50_64;
                v33 = v31;
                while (v33 != 0) {
                    if (v32 < 4294967296) {
                        pause();
                        v32 = a1->f0x50_64;
                    } else {
                        v34 = atomic_cas64((uint64_t)&a1->f0x50_64, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
                        v35 = v32 == v34;
                        v36 = v35 ? v32 : v34;
                        if (v32 == v36) goto L_b35;
                        v32 = v36;
                    }
                    v33 = v33 - 1;
                }
                v37 = a1->f0x50_64;
                do {
                    *(uint64_u *)local_88 = v37;
                    for (; v37 <= 4294967295; v37 = *(uint64_u *)local_88) {
                        if ((uint8_t)sub_140006180((void *)a1 + 80, 1, local_88) != 0) goto L_b35;
                    }
                    v38 = atomic_cas64((uint64_t)&a1->f0x50_64, (uint64_t)v37, (uint64_t)(v37 + -4294967296));
                    v39 = v37 == v38;
                    v37 = v39 ? v37 : v38;
                } while (*(uint64_u *)local_88 != (uint64_t)v37);
            L_b35:
                v25 = v28;
            }
        }
    } else {
        *(uint64_u *)&local_88[16] = v5;
        *(uint64_u *)&local_88[24] = v2;
        *(uint8_t *)&local_88[15] = v24;
        v40 = a1->f0x48_32;
        for (;;) {
            if ((v40 & 0x10000ff) == 0) {
                v41 = atomic_cas32((uint64_t)&a1->f0x48_32, v40, v40 | 0x1000000);
                v42 = v40 == v41;
                if (v40 == v41) break;
                v40 = v42 ? (uint64_t)v40 : (uint64_t)v41;
            } else {
                v43 = v40;
                v44 = atomic_cas32((uint64_t)&a1->f0x48_32, v40, v40 + 0x10000);
                v45 = v40 == v44;
                if (v40 != v44) {
                    v40 = v45 ? v43 : (uint64_t)v44;
                    continue;
                }
                v46 = ((uint32_t)a1->f0x58_64 >> 7) & 0xffffff;
                v47 = a1->f0x58_64;
                v48 = v46;
                while (v48 != 0) {
                    if (v47 < 4294967296) {
                        pause();
                        v47 = a1->f0x58_64;
                    } else {
                        v49 = atomic_cas64((uint64_t)&a1->f0x58_64, (uint64_t)v47, (uint64_t)(v47 + -4294967296));
                        v50 = v47 == v49;
                        v51 = v50 ? v47 : v49;
                        if (v47 == v51) goto L_b17;
                        v47 = v51;
                    }
                    v48 = v48 - 1;
                }
                v52 = a1->f0x58_64;
                do {
                    *(uint64_u *)local_88 = v52;
                    for (; v52 <= 4294967295; v52 = *(uint64_u *)local_88) {
                        if ((uint8_t)sub_140006180((void *)a1 + 88, 1, local_88) != 0) goto L_b17;
                    }
                    v53 = atomic_cas64((uint64_t)&a1->f0x58_64, (uint64_t)v52, (uint64_t)(v52 + -4294967296));
                    v54 = v52 == v53;
                    v52 = v54 ? v52 : v53;
                } while (*(uint64_u *)local_88 != (uint64_t)v52);
            L_b17:
                v40 = v43;
            }
        }
    }
    v55 = *(ptr_u *)&local_88[16];
    v56 = *(uint64_u *)&local_88[24];
    v55->f0x8_64 = (uint64_t)v19;
    v55->f0x0_64 = sub_144ed9e90(v19, local_68, v56);
    if (v23 == 0) {
        if (*(uint8_t *)&local_88[15] == 0) {
            return;
        }
        v57 = atomic_add32((uint64_t)&a1->f0x48_32, 0xffffffff);
        v58 = v57 - 1;
        if ((uint8_t)v58 != 0) {
            return;
        }
        if ((v58 & 0xff0000) == 0) {
            if ((v58 & 0xff00) == 0) {
                return;
            }
            v59 = a1->f0x48_32;
            for (;;) {
                v60 = atomic_cas32((uint64_t)&a1->f0x48_32, v59, v59 & 0xffff00ff);
                v61 = v59 == v60;
                v62 = v61 ? (uint64_t)v59 : (uint64_t)v60;
                if (v59 != v60) {
                    v59 = v62;
                } else {
                    break;
                }
            }
            v63 = (v62 >> 8) & 0xff;
            if (v63 == 0) {
                return;
            }
            v64 = a1->f0x50_64;
            v65 = (uint64_t)v63 << 32;
            *(uint64_u *)local_88 = v64;
            for (;;) {
                if (v64 < 0) {
                    if ((uint8_t)sub_1400062d0((void *)a1 + 80, v63, local_88) != 0) {
                        return;
                    }
                    v64 = *(uint64_u *)local_88;
                } else {
                    v66 = atomic_cas64((uint64_t)&a1->f0x50_64, (uint64_t)v64, v64 + v65);
                    v67 = v64 == v66;
                    v64 = v67 ? v64 : v66;
                    if (*(uint64_u *)local_88 == (uint64_t)v64) {
                        return;
                    }
                    *(uint64_u *)local_88 = v64;
                }
            }
        }
        v68 = v58;
        do {
            if (((uint32_t)v68 & 0xff0000) == 0) {
                return;
            }
            v69 = atomic_cas32((uint64_t)&a1->f0x48_32, (uint32_t)v68, (uint32_t)(v68 - 0x10000));
            v70 = (uint32_t)v68 == v69;
            v71 = v70 ? (uint64_t)(uint32_t)v68 : (uint64_t)v69;
            v72 = (uint32_t)v68 != v69;
            if (v72) {
                v68 = v71;
            } else {
                v73 = a1->f0x58_64;
                for (;;) {
                    *(uint64_u *)local_88 = v73;
                    for (;;) {
                        if (v73 > -1) {
                            v74 = atomic_cas64((uint64_t)&a1->f0x58_64, (uint64_t)v73, (uint64_t)(v73 + 4294967296));
                            v75 = v73 == v74;
                            v73 = v75 ? v73 : v74;
                            if (*(uint64_u *)local_88 == (uint64_t)v73) goto break_b67;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0((void *)a1 + 88, 1, local_88) != 0) goto break_b67;
                        v73 = *(uint64_u *)local_88;
                    }
                }
            }
        break_b67:;
        } while (v72);
        return;
    }
    v76 = a1->f0x48_32;
    for (;;) {
        v77 = atomic_cas32((uint64_t)&a1->f0x48_32, v76, v76 & 0xfeffffff);
        v78 = v76 == v77;
        v79 = v78 ? (uint64_t)v76 : (uint64_t)v77;
        if (v76 != v77) {
            v76 = v79;
        } else {
            break;
        }
    }
    if ((v79 & 0xff0000) == 0) {
        if ((v79 & 0xff00) == 0) {
            return;
        }
        v80 = a1->f0x48_32;
        for (;;) {
            v81 = atomic_cas32((uint64_t)&a1->f0x48_32, v80, v80 & 0xffff00ff);
            v82 = v80 == v81;
            v83 = v82 ? (uint64_t)v80 : (uint64_t)v81;
            if (v80 != v81) {
                v80 = v83;
            } else {
                break;
            }
        }
        v84 = (v83 >> 8) & 0xff;
        if (v84 == 0) {
            return;
        }
        v85 = a1->f0x50_64;
        v86 = (uint64_t)v84 << 32;
        *(uint64_u *)local_88 = v85;
        for (;;) {
            if (v85 < 0) {
                if ((uint8_t)sub_1400062d0((void *)a1 + 80, v84, local_88) != 0) {
                    return;
                }
                v85 = *(uint64_u *)local_88;
            } else {
                v87 = atomic_cas64((uint64_t)&a1->f0x50_64, (uint64_t)v85, v85 + v86);
                v88 = v85 == v87;
                v85 = v88 ? v85 : v87;
                if (*(uint64_u *)local_88 == (uint64_t)v85) {
                    return;
                }
                *(uint64_u *)local_88 = v85;
            }
        }
    }
    v89 = v79 & 0xfeffffff;
    do {
        if (((uint32_t)v89 & 0xff0000) == 0) {
            return;
        }
        v90 = atomic_cas32((uint64_t)&a1->f0x48_32, (uint32_t)v89, (uint32_t)(v89 - 0x10000));
        v91 = (uint32_t)v89 == v90;
        v92 = v91 ? (uint64_t)(uint32_t)v89 : (uint64_t)v90;
        v93 = (uint32_t)v89 != v90;
        if (v93) {
            v89 = v92;
        } else {
            v94 = a1->f0x58_64;
            for (;;) {
                *(uint64_u *)local_88 = v94;
                for (;;) {
                    if (v94 > -1) {
                        v95 = atomic_cas64((uint64_t)&a1->f0x58_64, (uint64_t)v94, (uint64_t)(v94 + 4294967296));
                        v96 = v94 == v95;
                        v94 = v96 ? v94 : v95;
                        if (*(uint64_u *)local_88 == (uint64_t)v94) goto break_b51;
                        break;
                    }
                    if ((uint8_t)sub_1400062d0((void *)a1 + 88, 1, local_88) != 0) goto break_b51;
                    v94 = *(uint64_u *)local_88;
                }
            }
        }
    break_b51:;
    } while (v93);
    return;
}
