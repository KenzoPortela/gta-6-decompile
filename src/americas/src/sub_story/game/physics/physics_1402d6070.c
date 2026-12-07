#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1402d6070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/task/ai_144f9e3a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1402d6070(struct s_1402d6070_0 *a1)
{
    struct s_1402d6070_33 *v1;
    uint64_t v2, v3, v9, v11, v17, v18, v19, v20, v22, v23, v24, v25, v31, v33, v34, v39, v52, v56, v59,
        v61, v62, v63, v64, v74, v78, v81, v92, v97, v100, v101, v102, v103, v104;
    struct s_1402d6070_34 *v4, *v7, *v51;
    uint8_t v5, v6, v15, v58, v60, v86, v87, v93, v94;
    uint16_t v8, v10, v13, v16, v29, v32, v90, v95, v98, v99;
    uint32_t v12, v27, v28, v36, v37, v40, v42, v44, v65, v66, v67, v68, v70, v71, v79, v88, v89;
    bool v14, v21, v26, v30, v38, v41, v46, v50, v69, v76, v80, v82, v85, v91, v96, v105;
    void *v35, *v55, *v72, *v77;
    int64_t v43, v45, v47, v48, v49, v73, v75, v83, v84;
    int32_t v53;
    struct s_1402d6070_35 *v54;
    struct s_144e2a530_0 *v57;
    uint64_t local_48;

    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1->f0x8_8 == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v1);
    }
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        v4 = NULL;
        v5 = 1;
    } else {
        v6 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v4 = (struct s_1402d6070_34 *)sub_144e25990(*(uint32_u *)(v2 + 156));
        if (v4 == NULL) {
            v7 = v4;
            v5 = 1;
            v3 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        } else {
            v3 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
            if (v6 == 0) {
                v5 = 1;
            } else {
                v8 = v4->f0x14_16;
                v9 = (uint64_t)v8 & 0xff;
                if (v9 != 255) {
                    if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v9 >> 6) << 3) + 5016) >> ((uint64_t)v8 & 0x3f)) & 1) {
                        v5 = 1;
                        goto L_b44;
                    }
                }
                v10 = ((uint32_t)v8 & 0xffffff00) + v9 + 256;
                v11 = v8;
                v12 = v8;
                for (;;) {
                    v13 = atomic_cas16((uint64_t)&v4->f0x14_8, (uint16_t)v11, v10);
                    v14 = (uint16_t)v11 == v13;
                    v11 = v14 ? v11 : (v11 & 0xffffffffffff0000) | v13;
                    if (v14) break;
                    v10 = (uint32_t)v11 + 256;
                    v12 = v11;
                }
                if ((uint16_t)v12 > 255) {
                    if ((uint8_t)v12 != 255) {
                        v15 = v12;
                    } else {
                        do {
                            v16 = v4->f0x14_16;
                        } while ((uint8_t)v16 == 255);
                        v15 = v16;
                    }
                } else {
                    for (;;) {
                    continue_1402d615f:
                        v17 = *(uint64_u *)&g_14a9b3da8;
                        v15 = v17 >> 32;
                        if ((uint16_t)(v17 >> 32) == 64) continue;
                        v18 = v17 >> 48;
                        v19 = (uint32_t)(v17 + 1) | ((v18 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v18 << 1)) << 48));
                        v20 = atomic_cas64((uint64_t)&g_14a9b3da8, v17, v19);
                        v21 = v17 == v20;
                        if (!v21) {
                            v22 = v21 ? v17 : v20;
                            for (;;) {
                                v15 = v22 >> 32;
                                if ((uint16_t)(v22 >> 32) == 64) goto continue_1402d615f;
                                v23 = v22 >> 48;
                                v24 = (uint32_t)(v22 + 1) | ((v23 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v23 << 1)) << 48));
                                v25 = atomic_cas64((uint64_t)&g_14a9b3da8, v22, v24);
                                v26 = v22 == v25;
                                if (v22 != v25) {
                                    v22 = v26 ? v22 : v25;
                                } else {
                                    break;
                                }
                            }
                        }
                        if (v15 <= 63) break;
                    }
                    v27 = v15;
                    v28 = v12 | 0x100;
                    v29 = atomic_cas16((uint64_t)&v4->f0x14_8, (uint16_t)v28, (uint16_t)(v27 | 0x100));
                    v30 = (uint16_t)v28 == v29;
                    v31 = v30 ? (uint64_t)v28 : ((uint64_t)v28 & 0xffffffffffff0000) | v29;
                    while (!v30) {
                        v32 = atomic_cas16((uint64_t)&v4->f0x14_8, (uint16_t)v31, (uint16_t)(((uint32_t)v31 & 0xffffff00) | v27));
                        v30 = (uint16_t)v31 == v32;
                        v31 = v30 ? v31 : (v31 & 0xffffffffffff0000) | v32;
                    }
                }
                v33 = (uint64_t)v15 * 24;
                v34 = v33 + (uint64_t)g_14a9b3708;
                v35 = (void *)g_14a9b3710 + v33;
                v36 = *(uint32_u *)v34;
                for (;;) {
                continue_b26:
                    if ((v36 & 0x1ff0000) == 0) {
                        v37 = atomic_cas32(v34, v36, v36 + 1);
                        v38 = v36 == v37;
                        if (v36 == v37) break;
                        v36 = v38 ? (uint64_t)v36 : (uint64_t)v37;
                    } else {
                        v39 = v36;
                        v40 = atomic_cas32(v34, v36, v36 + 256);
                        v41 = v36 == v40;
                        if (v36 != v40) {
                            v36 = v41 ? v39 : (uint64_t)v40;
                            continue;
                        }
                        v42 = ((uint32_t)*(uint64_u *)v35 >> 7) & 0xffffff;
                        v43 = *(uint64_u *)v35;
                        v44 = v42;
                        while (v44 != 0) {
                            if (v43 < 4294967296) {
                                pause();
                                v43 = *(uint64_u *)v35;
                            } else {
                                v45 = atomic_cas64((uint64_t)v35, (uint64_t)v43, (uint64_t)(v43 + -4294967296));
                                v46 = v43 == v45;
                                v47 = v46 ? v43 : v45;
                                if (v43 == v47) {
                                    v36 = v39;
                                    goto continue_b26;
                                }
                                v43 = v47;
                            }
                            v44 = v44 - 1;
                        }
                        v48 = *(uint64_u *)v35;
                        do {
                            local_48 = v48;
                            for (; v48 <= 4294967295; v48 = local_48) {
                                if ((uint8_t)sub_140006180(v35, 1, &local_48) != 0) {
                                    v36 = v39;
                                    goto continue_b26;
                                }
                            }
                            v49 = atomic_cas64((uint64_t)v35, (uint64_t)v48, (uint64_t)(v48 + -4294967296));
                            v50 = v48 == v49;
                            v48 = v50 ? v48 : v49;
                        } while (local_48 != (uint64_t)v48);
                        v36 = v39;
                    }
                }
                v51 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v52 = (uint64_t)v51 + ((uint64_t)((uint32_t)v15 >> 6) << 3) + 5016;
                *(uint64_u *)v52 = *(uint64_u *)v52 | ((uint64_t)1 << (v15 & 0x3f));
                v5 = 0;
                v3 = ((uint64_t)v51 & 0xffffffffffffff00) | 1;
            }
        }
    }
L_b44:
    v53 = a1->f0x94_32;
    if (v53 >= 1) {
        v54 = (struct s_1402d6070_35 *)v4->f0x18_64;
        v55 = (void *)a1->f0x98_64;
        v56 = (int64_t)v53 - 1;
        v57 = (struct s_144e2a530_0 *)v54->f0x170_64;
        v58 = v54->f0x1bc_8;
        v59 = 0;
        for (;;) {
            v3 = sub_144f9e3a0(*(uint64_u *)(v55 + (v59 << 3)), 0, v57, v58);
            if ((uint8_t)v3 == 0) break;
            if (v56 != v59) {
                v59 = v59 + 1;
            } else {
                break;
            }
        }
    }
    if (((v4 == NULL) | v5) != 0) {
        return v3;
    }
    v60 = v4->f0x14_16;
    v61 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v60 >> 6) << 3) + 5016;
    *(uint64_u *)v61 = *(uint64_u *)v61 & rol64(0xfffffffffffffffe, v60 & 0x3f);
    v62 = (uint8_t)v4->f0x14_16;
    v63 = v62 * 24;
    v64 = v63 + (uint64_t)g_14a9b3708;
    v65 = atomic_add32(v64, 0xffffffff);
    v66 = v65 - 1;
    if ((uint8_t)v66 == 0) {
        if ((v66 & 0xff0000) == 0) {
            if ((v66 & 0xff00) != 0) {
                v67 = *(uint32_u *)v64;
                for (;;) {
                    v68 = atomic_cas32(v64, v67, v67 & 0xffff00ff);
                    v69 = v67 == v68;
                    v70 = v69 ? (uint64_t)v67 : (uint64_t)v68;
                    if (v67 != v68) {
                        v67 = v70;
                    } else {
                        break;
                    }
                }
                v71 = (v70 >> 8) & 0xff;
                if (v71 != 0) {
                    v72 = (void *)g_14a9b3710 + v63;
                    v73 = *(uint64_u *)v72;
                    v74 = (uint64_t)v71 << 32;
                    local_48 = v73;
                    for (;;) {
                        if (v73 < 0) {
                            if ((uint8_t)sub_1400062d0(v72, v71, &local_48) != 0) break;
                            v73 = local_48;
                        } else {
                            v75 = atomic_cas64((uint64_t)v72, (uint64_t)v73, v73 + v74);
                            v76 = v73 == v75;
                            v73 = v76 ? v73 : v75;
                            if (local_48 == (uint64_t)v73) break;
                            local_48 = v73;
                        }
                    }
                }
            }
        } else {
            v77 = (void *)g_14a9b3718 + v63;
            v78 = v66;
            for (;;) {
                if (((uint32_t)v78 & 0xff0000) == 0) break;
                v79 = atomic_cas32(v64, (uint32_t)v78, (uint32_t)(v78 - 0x10000));
                v80 = (uint32_t)v78 == v79;
                v81 = v80 ? (uint64_t)(uint32_t)v78 : (uint64_t)v79;
                v82 = (uint32_t)v78 != v79;
                if (v82) {
                    v78 = v81;
                } else {
                    v83 = *(uint64_u *)v77;
                    for (;;) {
                        local_48 = v83;
                        for (;;) {
                            if (v83 > -1) {
                                v84 = atomic_cas64((uint64_t)v77, (uint64_t)v83, (uint64_t)(v83 + 4294967296));
                                v85 = v83 == v84;
                                v83 = v85 ? v83 : v84;
                                if (local_48 == (uint64_t)v83) goto break_b69;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v77, 1, &local_48) != 0) goto break_b69;
                            v83 = local_48;
                        }
                    }
                }
            break_b69:
                if (!v82) break;
            }
        }
    }
    v86 = v4->f0x15_8;
    v87 = v4->f0x14_8;
    v88 = (uint64_t)v86 - 1;
    v89 = ((uint32_t)v86 << 8) | v87;
    v90 = atomic_cas16((uint64_t)&v4->f0x14_8, (uint16_t)v89, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v88 == 0) | v87) | ((uint32_t)(uint8_t)v88 << 8)));
    v91 = (uint16_t)v89 == v90;
    v92 = v91 ? (uint64_t)v89 : ((uint64_t)v89 & 0xffffffffffff0000) | v90;
    if (v91) {
        v93 = v88;
    } else {
        for (;;) {
            v94 = (uint8_t)(v92 >> 8) - 1;
            v95 = atomic_cas16((uint64_t)&v4->f0x14_8, (uint16_t)v92, (uint16_t)(((uint8_t)(v92 >> 8) == 1 ? 255 : (uint32_t)v92 & 0xff) | ((uint32_t)v94 << 8)));
            v96 = (uint16_t)v92 == v95;
            if ((uint16_t)v92 != v95) {
                v92 = v96 ? v92 : (v92 & 0xffffffffffff0000) | v95;
            } else {
                v93 = v94;
                break;
            }
        }
    }
    if (v93 == 0) {
        v97 = v62 << 32;
        v98 = *(uint16_u *)&g_14a9b3dac;
        v99 = *(uint16_u *)&g_14a9b3dae;
        v100 = *(uint32_u *)&g_14a9b3da8;
        do {
            v101 = v98;
            *(uint16_u *)(g_14a9b3d20 + (v62 << 1)) = v98;
            v102 = (uint32_t)v100;
            v103 = (v101 << 32) | ((uint64_t)v99 << 48) | v102;
            v104 = atomic_cas64((uint64_t)&g_14a9b3da8, v103, (v101 << 48) | v97 | v102);
            v105 = v103 == v104;
            v100 = v105 ? v103 : v104;
            v98 = v100 >> 32;
            v99 = v100 >> 48;
        } while (v103 != v104);
    }
    return v3;
}
