#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1438843a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_1411ac480.h"
#include "americas/src/sub_story/game/scene/scene_143884920.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1438843a0(struct s_1438843a0_0 *a1)
{
    uint64_t rbp;
    uint8_t v1, v3, v13, v51, v77, v78, v83, v84;
    struct s_1438843a0_35 *v2;
    uint32_t v4, v10, v25, v26, v34, v35, v38, v40, v42, v56, v57, v58, v59, v61, v62, v70, v79, v80;
    struct s_1438843a0_34 *v5;
    uint16_t v6, v8, v11, v14, v27, v30, v81, v85, v89, v90;
    uint64_t v7, v9, v15, v16, v17, v18, v20, v21, v22, v23, v29, v31, v32, v37, v49, v52, v53, v54, v55,
        v65, v69, v72, v87, v88, v91, v92, v93, v94;
    bool v12, v19, v24, v28, v36, v39, v44, v48, v60, v67, v71, v73, v76, v82, v86, v95;
    void *v33, *v63, *v68;
    int64_t v41, v43, v45, v46, v47, v64, v66, v74, v75;
    struct s_1438843a0_36 *v50;
    uint32_t local_7c;
    uint8_t local_78[40];
    uint8_t local_50[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v2 = (struct s_1438843a0_35 *)sub_1450bb780(a1->f0x9c_32);
    v3 = (v2 != NULL) & v1;
    v4 = (rbp & 0xffffffffffffff00) | v3;
    if (v3 != 1) {
        v5 = (struct s_1438843a0_34 *)v2;
    } else {
        v6 = v2->f0x214_16;
        v7 = (uint64_t)v6 & 0xff;
        if (v7 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v7 >> 6) << 3) + 5016) >> ((uint64_t)v6 & 0x3f)) & 1) {
                v4 = 0;
                goto L_b40;
            }
        }
        v8 = ((uint32_t)v6 & 0xffffff00) + v7 + 256;
        v9 = v6;
        v10 = v6;
        for (;;) {
            v11 = atomic_cas16((uint64_t)&v2->f0x214_8, (uint16_t)v9, v8);
            v12 = (uint16_t)v9 == v11;
            v9 = v12 ? v9 : (v9 & 0xffffffffffff0000) | v11;
            if (v12) break;
            v8 = (uint32_t)v9 + 256;
            v10 = v9;
        }
        *(ptr_u *)&local_78[32] = a1;
        local_7c = v4;
        if ((uint16_t)v10 > 255) {
            if ((uint8_t)v10 != 255) {
                v13 = v10;
            } else {
                do {
                    v14 = v2->f0x214_16;
                } while ((uint8_t)v14 == 255);
                v13 = v14;
            }
        } else {
            for (;;) {
            continue_14388448c:
                v15 = *(uint64_u *)&g_14a9b3da8;
                v13 = v15 >> 32;
                if ((uint16_t)(v15 >> 32) == 64) continue;
                v16 = v15 >> 48;
                v17 = (uint32_t)(v15 + 1) | ((v16 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v16 << 1)) << 48));
                v18 = atomic_cas64((uint64_t)&g_14a9b3da8, v15, v17);
                v19 = v15 == v18;
                if (!v19) {
                    v20 = v19 ? v15 : v18;
                    for (;;) {
                        v13 = v20 >> 32;
                        if ((uint16_t)(v20 >> 32) == 64) goto continue_14388448c;
                        v21 = v20 >> 48;
                        v22 = (uint32_t)(v20 + 1) | ((v21 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v21 << 1)) << 48));
                        v23 = atomic_cas64((uint64_t)&g_14a9b3da8, v20, v22);
                        v24 = v20 == v23;
                        if (v20 != v23) {
                            v20 = v24 ? v20 : v23;
                        } else {
                            break;
                        }
                    }
                }
                if (v13 <= 63) break;
            }
            v25 = v13;
            v26 = v10 | 0x100;
            v27 = atomic_cas16((uint64_t)&v2->f0x214_8, (uint16_t)v26, (uint16_t)(v25 | 0x100));
            v28 = (uint16_t)v26 == v27;
            v29 = v28 ? (uint64_t)v26 : ((uint64_t)v26 & 0xffffffffffff0000) | v27;
            while (!v28) {
                v30 = atomic_cas16((uint64_t)&v2->f0x214_8, (uint16_t)v29, (uint16_t)(((uint32_t)v29 & 0xffffff00) | v25));
                v28 = (uint16_t)v29 == v30;
                v29 = v28 ? v29 : (v29 & 0xffffffffffff0000) | v30;
            }
        }
        v31 = (uint64_t)v13 * 24;
        v32 = v31 + (uint64_t)g_14a9b3708;
        v33 = (void *)g_14a9b3710 + v31;
        v34 = *(uint32_u *)v32;
        for (;;) {
            if ((v34 & 0x1ff0000) == 0) {
                v35 = atomic_cas32(v32, v34, v34 + 1);
                v36 = v34 == v35;
                if (v34 == v35) break;
                v34 = v36 ? (uint64_t)v34 : (uint64_t)v35;
            } else {
                v37 = v34;
                v38 = atomic_cas32(v32, v34, v34 + 256);
                v39 = v34 == v38;
                if (v34 != v38) {
                    v34 = v39 ? v37 : (uint64_t)v38;
                    continue;
                }
                v40 = ((uint32_t)*(uint64_u *)v33 >> 7) & 0xffffff;
                if (v40 != 0) {
                    v41 = *(uint64_u *)v33;
                    v42 = v40;
                    for (;;) {
                        if (v41 < 4294967296) {
                            pause();
                            v41 = *(uint64_u *)v33;
                        } else {
                            v43 = atomic_cas64((uint64_t)v33, (uint64_t)v41, (uint64_t)(v41 + -4294967296));
                            v44 = v41 == v43;
                            v45 = v44 ? v41 : v43;
                            if (v41 == v45) goto L_b38;
                            v41 = v45;
                        }
                        if (v42 == 1) break;
                        v42 = v42 - 1;
                    }
                }
                v46 = *(uint64_u *)v33;
                do {
                    *(uint64_u *)local_78 = v46;
                    for (; v46 <= 4294967295; v46 = *(uint64_u *)local_78) {
                        if ((uint8_t)sub_140006180(v33, 1, local_78) != 0) goto L_b38;
                    }
                    v47 = atomic_cas64((uint64_t)v33, (uint64_t)v46, (uint64_t)(v46 + -4294967296));
                    v48 = v46 == v47;
                    v46 = v48 ? v46 : v47;
                } while (*(uint64_u *)local_78 != (uint64_t)v46);
            L_b38:
                v34 = v37;
            }
        }
        a1 = *(ptr_u *)&local_78[32];
        v4 = local_7c;
        v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v49 = (uint64_t)v5 + ((uint64_t)((uint32_t)v13 >> 6) << 3) + 5016;
        *(uint64_u *)v49 = *(uint64_u *)v49 | ((uint64_t)1 << (v13 & 0x3f));
    }
    if (v2 == NULL) {
        return (uint64_t)v5;
    }
L_b40:
    v5 = (struct s_1438843a0_34 *)sub_144e67260(v2->f0x120_32);
    if (v5 != NULL) {
        v50 = (struct s_1438843a0_36 *)sub_1450ed6c0(a1->f0x9c_32);
        if (v50 == NULL || v50->f0x10_64 != (uint64_t)v5) {
            v5 = (struct s_1438843a0_34 *)v50;
        } else {
            *(ptr_u *)local_78 = local_50;
            *(ptr_u *)&local_78[8] = (void *)sub_143884920;
            *(ptr_u *)local_50 = a1;
            *(ptr_u *)&local_78[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_50[8] = v5;
            *(ptr_u *)&local_78[24] = (void *)sub_140004380;
            v5 = (struct s_1438843a0_34 *)sub_1402e5b80(4, local_78);
        }
    }
    if ((uint8_t)v4 == 0) {
        return (uint64_t)v5;
    }
    v51 = v2->f0x214_16;
    v52 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v51 >> 6) << 3) + 5016;
    *(uint64_u *)v52 = *(uint64_u *)v52 & rol64(0xfffffffffffffffe, v51 & 0x3f);
    v53 = (uint8_t)v2->f0x214_16;
    v54 = v53 * 24;
    v55 = v54 + (uint64_t)g_14a9b3708;
    v56 = atomic_add32(v55, 0xffffffff);
    v57 = v56 - 1;
    if ((uint8_t)v57 == 0) {
        if ((v57 & 0xff0000) == 0) {
            if ((v57 & 0xff00) != 0) {
                v58 = *(uint32_u *)v55;
                for (;;) {
                    v59 = atomic_cas32(v55, v58, v58 & 0xffff00ff);
                    v60 = v58 == v59;
                    v61 = v60 ? (uint64_t)v58 : (uint64_t)v59;
                    if (v58 != v59) {
                        v58 = v61;
                    } else {
                        break;
                    }
                }
                v62 = (v61 >> 8) & 0xff;
                if (v62 != 0) {
                    v63 = (void *)g_14a9b3710 + v54;
                    v64 = *(uint64_u *)v63;
                    v65 = (uint64_t)v62 << 32;
                    *(uint64_u *)local_78 = v64;
                    for (;;) {
                        if (v64 < 0) {
                            if ((uint8_t)sub_1400062d0(v63, v62, local_78) != 0) break;
                            v64 = *(uint64_u *)local_78;
                        } else {
                            v66 = atomic_cas64((uint64_t)v63, (uint64_t)v64, v64 + v65);
                            v67 = v64 == v66;
                            v64 = v67 ? v64 : v66;
                            if (*(uint64_u *)local_78 == (uint64_t)v64) break;
                            *(uint64_u *)local_78 = v64;
                        }
                    }
                }
            }
        } else {
            v68 = (void *)g_14a9b3718 + v54;
            v69 = v57;
            for (;;) {
                if (((uint32_t)v69 & 0xff0000) == 0) break;
                v70 = atomic_cas32(v55, (uint32_t)v69, (uint32_t)(v69 - 0x10000));
                v71 = (uint32_t)v69 == v70;
                v72 = v71 ? (uint64_t)(uint32_t)v69 : (uint64_t)v70;
                v73 = (uint32_t)v69 != v70;
                if (v73) {
                    v69 = v72;
                } else {
                    v74 = *(uint64_u *)v68;
                    for (;;) {
                        *(uint64_u *)local_78 = v74;
                        for (;;) {
                            if (v74 > -1) {
                                v75 = atomic_cas64((uint64_t)v68, (uint64_t)v74, (uint64_t)(v74 + 4294967296));
                                v76 = v74 == v75;
                                v74 = v76 ? v74 : v75;
                                if (*(uint64_u *)local_78 == (uint64_t)v74) goto break_b65;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v68, 1, local_78) != 0) goto break_b65;
                            v74 = *(uint64_u *)local_78;
                        }
                    }
                }
            break_b65:
                if (!v73) break;
            }
        }
    }
    v77 = v2->f0x215_8;
    v78 = v2->f0x214_8;
    v79 = (uint64_t)v77 - 1;
    v80 = ((uint32_t)v77 << 8) | v78;
    v81 = atomic_cas16((uint64_t)&v2->f0x214_8, (uint16_t)v80, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v79 == 0) | v78) | ((uint32_t)(uint8_t)v79 << 8)));
    v82 = (uint16_t)v80 == v81;
    v5 = (struct s_1438843a0_34 *)(v82 ? (uint64_t)v80 : ((uint64_t)v80 & 0xffffffffffff0000) | v81);
    if (v82) {
        v83 = v79;
    } else {
        for (;;) {
            v84 = (uint8_t)((uint64_t)v5 >> 8) - 1;
            v85 = atomic_cas16((uint64_t)&v2->f0x214_8, (uint16_t)(uint64_t)v5, (uint16_t)(((uint8_t)((uint64_t)v5 >> 8) == 1 ? 255 : (uint32_t)(uint64_t)v5 & 0xff) | ((uint32_t)v84 << 8)));
            v86 = (uint16_t)(uint64_t)v5 == v85;
            v87 = v86 ? (uint64_t)v5 : ((uint64_t)v5 & 0xffffffffffff0000) | v85;
            if ((uint16_t)(uint64_t)v5 != v85) {
                v5 = (struct s_1438843a0_34 *)v87;
            } else {
                v83 = v84;
                v5 = (struct s_1438843a0_34 *)v87;
                break;
            }
        }
    }
    if (v83 != 0) {
        return (uint64_t)v5;
    }
    v88 = v53 << 32;
    v89 = *(uint16_u *)&g_14a9b3dac;
    v90 = *(uint16_u *)&g_14a9b3dae;
    v5 = (struct s_1438843a0_34 *)(uint64_t)*(uint32_u *)&g_14a9b3da8;
    for (;;) {
        v91 = v89;
        *(uint16_u *)(g_14a9b3d20 + (v53 << 1)) = v89;
        v92 = (uint32_t)(uint64_t)v5;
        v93 = (v91 << 32) | ((uint64_t)v90 << 48) | v92;
        v94 = atomic_cas64((uint64_t)&g_14a9b3da8, v93, (v91 << 48) | v88 | v92);
        v95 = v93 == v94;
        v5 = (struct s_1438843a0_34 *)(v95 ? v93 : v94);
        if (v93 == v94) {
            return (uint64_t)v5;
        }
        v89 = (uint64_t)v5 >> 32;
        v90 = (uint64_t)v5 >> 48;
    }
}
