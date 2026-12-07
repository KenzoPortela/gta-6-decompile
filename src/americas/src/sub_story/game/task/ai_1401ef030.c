#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145418fa0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1401ef030(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t rsi;
    uint64_t v1, v6, v11, v13, v19, v20, v21, v22, v24, v25, v26, v27, v33, v36, v37, v43, v45, v46, v47,
        v48, v58, v62, v65, v81, v84, v85, v86, v87, v89;
    struct s_1401ef030_33 *v2;
    struct s_1401ef030_35 *v3;
    uint8_t v4, v17, v44, v70, v71, v76, v77, v101;
    struct s_1401ef030_38 *v5;
    uint128_t v7, v8, v9;
    uint16_t v10, v12, v15, v18, v31, v34, v74, v78, v82, v83;
    uint32_t v14, v29, v30, v39, v40, v49, v50, v51, v52, v54, v55, v63, v72, v73, v90, v92, v94;
    bool v16, v23, v28, v32, v35, v41, v53, v60, v64, v66, v69, v75, v79, v88, v91, v96, v100;
    void *v38, *v56, *v61, *v80;
    struct s_1401ef030_37 *v42;
    int64_t v57, v59, v67, v68, v93, v95, v97, v98, v99;
    uint8_t local_60[8];
    uint8_t local_58[16];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = (struct s_1401ef030_33 *)sub_145418fa0(a1, 1);
    if (v2 == NULL) {
        v3 = (struct s_1401ef030_35 *)sub_144d9f7c0(a1);
        if (v3 == NULL) {
            return (v1 & 0xffffffffffffff00) | (((uint8_t)v1 | (uint8_t)(uint64_t)v3) & 1);
        }
        if ((uint8_t)a2 == 0) {
            v3 = (struct s_1401ef030_35 *)sub_144eea730(v3, 1, 0);
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | (((uint8_t)v1 | (uint8_t)(uint64_t)v3) & 1);
        }
        v3 = (struct s_1401ef030_35 *)sub_144dc2170(v3->f0xf04_32);
    } else {
        if ((uint8_t)a3 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v4 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
            v5 = (struct s_1401ef030_38 *)sub_1450bb780(v2->f0x9c_32);
            if (v5 == NULL || v4 == 0) {
                ((void (*)(FD_ANYARGS))sub_144e40a00)(v5, local_58,   &v6);
                v7 = *(uint128_t *)local_58;
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v3 = (struct s_1401ef030_35 *)((v6 & 0xffffffffffffff00) | (uint8_t)(0.0225f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))));
                v1 = 0;
                return (v1 & 0xffffffffffffff00) | (((uint8_t)v1 | (uint8_t)(uint64_t)v3) & 1);
            }
            v10 = v5->f0x214_16;
            v11 = (uint64_t)v10 & 0xff;
            if (v11 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v11 >> 6) << 3) + 5016) >> ((uint64_t)v10 & 0x3f)) & 1) {
                    ((void (*)(FD_ANYARGS))sub_144e40a00)(v5, local_58,   &v6);
                    v7 = *(uint128_t *)local_58;
                    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                    v3 = (struct s_1401ef030_35 *)((v6 & 0xffffffffffffff00) | (uint8_t)(0.0225f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))));
                    v1 = 0;
                    return (v1 & 0xffffffffffffff00) | (((uint8_t)v1 | (uint8_t)(uint64_t)v3) & 1);
                }
            }
            v12 = ((uint32_t)v10 & 0xffffff00) + v11 + 256;
            v13 = v10;
            v14 = v10;
            for (;;) {
                v15 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v13, v12);
                v16 = (uint16_t)v13 == v15;
                v13 = v16 ? v13 : (v13 & 0xffffffffffff0000) | v15;
                if (v16) break;
                v12 = (uint32_t)v13 + 256;
                v14 = v13;
            }
            if ((uint16_t)v14 > 255) {
                if ((uint8_t)v14 != 255) {
                    v17 = v14;
                } else {
                    do {
                        v18 = v5->f0x214_16;
                    } while ((uint8_t)v18 == 255);
                    v17 = v18;
                }
            } else {
                for (;;) {
                continue_1401ef1cb:
                    v19 = *(uint64_u *)&g_14a9b3da8;
                    v17 = v19 >> 32;
                    if ((uint16_t)(v19 >> 32) == 64) continue;
                    v20 = v19 >> 48;
                    v21 = (uint32_t)(v19 + 1) | ((v20 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v20 << 1)) << 48));
                    v22 = atomic_cas64((uint64_t)&g_14a9b3da8, v19, v21);
                    v23 = v19 == v22;
                    if (!v23) {
                        v24 = v23 ? v19 : v22;
                        for (;;) {
                            v17 = v24 >> 32;
                            if ((uint16_t)(v24 >> 32) == 64) goto continue_1401ef1cb;
                            v25 = v24 >> 48;
                            v26 = (uint32_t)(v24 + 1) | ((v25 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v25 << 1)) << 48));
                            v27 = atomic_cas64((uint64_t)&g_14a9b3da8, v24, v26);
                            v28 = v24 == v27;
                            if (v24 != v27) {
                                v24 = v28 ? v24 : v27;
                            } else {
                                break;
                            }
                        }
                    }
                    if (v17 <= 63) break;
                }
                v29 = v17;
                v30 = v14 | 0x100;
                v31 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v30, (uint16_t)(v29 | 0x100));
                v32 = (uint16_t)v30 == v31;
                if (!v32) {
                    v33 = v32 ? (uint64_t)v30 : ((uint64_t)v30 & 0xffffffffffff0000) | v31;
                    for (;;) {
                        v34 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v33, (uint16_t)(((uint32_t)v33 & 0xffffff00) | v29));
                        v35 = (uint16_t)v33 == v34;
                        if ((uint16_t)v33 != v34) {
                            v33 = v35 ? v33 : (v33 & 0xffffffffffff0000) | v34;
                        } else {
                            break;
                        }
                    }
                }
            }
            v36 = (uint64_t)v17 * 24;
            v37 = v36 + (uint64_t)g_14a9b3708;
            v38 = (void *)g_14a9b3710 + v36;
            v39 = *(uint32_u *)v37;
            for (;;) {
                if ((v39 & 0x1ff0000) == 0) {
                    v40 = atomic_cas32(v37, v39, v39 + 1);
                    v41 = v39 == v40;
                    if (v39 != v40) {
                        v39 = v41 ? (uint64_t)v39 : (uint64_t)v40;
                        continue;
                    }
                    v42 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v43 = (uint64_t)v42 + ((uint64_t)((uint32_t)v17 >> 6) << 3) + 5016;
                    *(uint64_u *)v43 = *(uint64_u *)v43 | ((uint64_t)1 << (v17 & 0x3f));
                    sub_144e40a00(v5, local_58);
                    v44 = v5->f0x214_16;
                    v45 = (uint64_t)v42 + ((uint64_t)((uint32_t)v44 >> 6) << 3) + 5016;
                    *(uint64_u *)v45 = *(uint64_u *)v45 & rol64(0xfffffffffffffffe, v44 & 0x3f);
                    v46 = (uint8_t)v5->f0x214_16;
                    v47 = v46 * 24;
                    v48 = v47 + (uint64_t)g_14a9b3708;
                    v49 = atomic_add32(v48, 0xffffffff);
                    v50 = v49 - 1;
                    if ((uint8_t)v50 == 0) {
                        if ((v50 & 0xff0000) == 0) {
                            if ((v50 & 0xff00) != 0) {
                                v51 = *(uint32_u *)v48;
                                for (;;) {
                                    v52 = atomic_cas32(v48, v51, v51 & 0xffff00ff);
                                    v53 = v51 == v52;
                                    v54 = v53 ? (uint64_t)v51 : (uint64_t)v52;
                                    if (v51 != v52) {
                                        v51 = v54;
                                    } else {
                                        break;
                                    }
                                }
                                v55 = (v54 >> 8) & 0xff;
                                if (v55 != 0) {
                                    v56 = (void *)g_14a9b3710 + v47;
                                    v57 = *(uint64_u *)v56;
                                    v58 = (uint64_t)v55 << 32;
                                    *(uint64_u *)local_60 = v57;
                                    for (;;) {
                                        if (v57 < 0) {
                                            if ((uint8_t)sub_1400062d0(v56, v55, local_60) != 0) break;
                                            v57 = *(uint64_u *)local_60;
                                        } else {
                                            v59 = atomic_cas64((uint64_t)v56, (uint64_t)v57, v57 + v58);
                                            v60 = v57 == v59;
                                            v57 = v60 ? v57 : v59;
                                            if (*(uint64_u *)local_60 == (uint64_t)v57) break;
                                            *(uint64_u *)local_60 = v57;
                                        }
                                    }
                                }
                            }
                        } else {
                            v61 = (void *)g_14a9b3718 + v47;
                            v62 = v50;
                            do {
                                if (((uint32_t)v62 & 0xff0000) == 0) break;
                                v63 = atomic_cas32(v48, (uint32_t)v62, (uint32_t)(v62 - 0x10000));
                                v64 = (uint32_t)v62 == v63;
                                v65 = v64 ? (uint64_t)(uint32_t)v62 : (uint64_t)v63;
                                v66 = (uint32_t)v62 != v63;
                                if (v66) {
                                    v62 = v65;
                                } else {
                                    v67 = *(uint64_u *)v61;
                                    for (;;) {
                                        *(uint64_u *)local_60 = v67;
                                        for (;;) {
                                            if (v67 > -1) {
                                                v68 = atomic_cas64((uint64_t)v61, (uint64_t)v67, (uint64_t)(v67 + 4294967296));
                                                v69 = v67 == v68;
                                                v67 = v69 ? v67 : v68;
                                                if (*(uint64_u *)local_60 == (uint64_t)v67) goto break_b71;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v61, 1, local_60) != 0) goto break_b71;
                                            v67 = *(uint64_u *)local_60;
                                        }
                                    }
                                }
                            break_b71:;
                            } while (v66);
                        }
                    }
                    v70 = v5->f0x215_8;
                    v71 = v5->f0x214_8;
                    v72 = (uint64_t)v70 - 1;
                    v73 = ((uint32_t)v70 << 8) | v71;
                    v74 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v73, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v72 == 0) | v71) | ((uint32_t)(uint8_t)v72 << 8)));
                    v75 = (uint16_t)v73 == v74;
                    v6 = v75 ? (uint64_t)v73 : ((uint64_t)v73 & 0xffffffffffff0000) | v74;
                    if (v75) {
                        v76 = v72;
                    } else {
                        for (;;) {
                            v77 = (uint8_t)(v6 >> 8) - 1;
                            v78 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v6, (uint16_t)(((uint8_t)(v6 >> 8) == 1 ? 255 : (uint32_t)v6 & 0xff) | ((uint32_t)v77 << 8)));
                            v79 = (uint16_t)v6 == v78;
                            v80 = (void *)(v79 ? v6 : (v6 & 0xffffffffffff0000) | v78);
                            if ((uint16_t)v6 != v78) {
                                v6 = (uint64_t)v80;
                            } else {
                                v76 = v77;
                                v6 = (uint64_t)v80;
                                break;
                            }
                        }
                    }
                    if (v76 != 0) {
                        v7 = *(uint128_t *)local_58;
                        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                        v3 = (struct s_1401ef030_35 *)((v6 & 0xffffffffffffff00) | (uint8_t)(0.0225f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))));
                        v1 = 0;
                        return (v1 & 0xffffffffffffff00) | (((uint8_t)v1 | (uint8_t)(uint64_t)v3) & 1);
                    }
                    v81 = v46 << 32;
                    v82 = *(uint16_u *)&g_14a9b3dac;
                    v83 = *(uint16_u *)&g_14a9b3dae;
                    v6 = *(uint32_u *)&g_14a9b3da8;
                    for (;;) {
                        v84 = v82;
                        *(uint16_u *)(g_14a9b3d20 + (v46 << 1)) = v82;
                        v85 = (uint32_t)v6;
                        v86 = (v84 << 32) | ((uint64_t)v83 << 48) | v85;
                        v87 = atomic_cas64((uint64_t)&g_14a9b3da8, v86, (v84 << 48) | v81 | v85);
                        v88 = v86 == v87;
                        v6 = v88 ? v86 : v87;
                        if (v86 == v87) {
                            v7 = *(uint128_t *)local_58;
                            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                            v3 = (struct s_1401ef030_35 *)((v6 & 0xffffffffffffff00) | (uint8_t)(0.0225f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))));
                            v1 = 0;
                            return (v1 & 0xffffffffffffff00) | (((uint8_t)v1 | (uint8_t)(uint64_t)v3) & 1);
                        }
                        v82 = v6 >> 32;
                        v83 = v6 >> 48;
                    }
                } else {
                    v89 = v39;
                    v90 = atomic_cas32(v37, v39, v39 + 256);
                    v91 = v39 == v90;
                    if (v39 != v90) {
                        v39 = v91 ? v89 : (uint64_t)v90;
                        continue;
                    }
                    v92 = ((uint32_t)*(uint64_u *)v38 >> 7) & 0xffffff;
                    if (v92 != 0) {
                        v93 = *(uint64_u *)v38;
                        v94 = v92;
                        for (;;) {
                            if (v93 < 4294967296) {
                                pause();
                                v93 = *(uint64_u *)v38;
                            } else {
                                v95 = atomic_cas64((uint64_t)v38, (uint64_t)v93, (uint64_t)(v93 + -4294967296));
                                v96 = v93 == v95;
                                v97 = v96 ? v93 : v95;
                                if (v93 == v97) goto L_b49;
                                v93 = v97;
                            }
                            if (v94 == 1) break;
                            v94 = v94 - 1;
                        }
                    }
                    v98 = *(uint64_u *)v38;
                    do {
                        *(uint64_u *)local_58 = v98;
                        for (; v98 <= 4294967295; v98 = *(uint64_u *)local_58) {
                            if ((uint8_t)sub_140006180(v38, 1, local_58) != 0) goto L_b49;
                        }
                        v99 = atomic_cas64((uint64_t)v38, (uint64_t)v98, (uint64_t)(v98 + -4294967296));
                        v100 = v98 == v99;
                        v98 = v100 ? v98 : v99;
                    } while (*(uint64_u *)local_58 != (uint64_t)v98);
                L_b49:
                    v39 = v89;
                }
            }
        } else {
            v101 = v2->f0x30_8;
            v6 = sub_144dd12a0(v101, v2->f0x9c_32, local_60);
            if ((uint8_t)v6 == 0) {
                *(uint128_t *)local_58 = 0;
            } else {
                v6 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v101 << 3)) + 8);
                *(uint128_t *)local_58 = *(uint128_t *)(v6 + ((uint64_t)*(uint32_u *)local_60 << 4));
            }
        }
        v7 = *(uint128_t *)local_58;
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v3 = (struct s_1401ef030_35 *)((v6 & 0xffffffffffffff00) | (uint8_t)(0.0225f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))));
    }
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | (((uint8_t)v1 | (uint8_t)(uint64_t)v3) & 1);
}
