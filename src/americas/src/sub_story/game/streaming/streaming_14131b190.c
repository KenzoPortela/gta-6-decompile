#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14131b190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/peds/peds_140ba4f70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14131b190(struct s_14131b190_0 *a1, uint8_t a2)
{
    struct s_14131b190_33 *v1;
    uint8_t v2, v11, v38, v64, v65, v71, v72;
    struct s_14131b190_36 *v3;
    uint16_t v4, v6, v9, v12, v25, v28, v68, v73, v76, v77;
    uint64_t v5, v7, v13, v14, v15, v16, v18, v19, v20, v21, v27, v29, v30, v36, v39, v40, v41, v42, v52,
        v56, v59, v70, v75, v78, v79, v80, v81, v82, v84, v96;
    uint32_t v8, v23, v24, v32, v33, v37, v43, v44, v45, v46, v48, v49, v57, v66, v67, v85, v87, v89;
    bool v10, v17, v22, v26, v34, v47, v54, v58, v60, v63, v69, v74, v83, v86, v91, v95;
    void *v31, *v50, *v55;
    struct s_14131b190_35 *v35;
    int64_t v51, v53, v61, v62, v88, v90, v92, v93, v94;
    uint64_t local_70;
    uint128_t local_68;
    uint8_t local_58[24];

    if (a2 != 0) {
        v1 = (struct s_14131b190_33 *)sub_140b2fac0(a1);
        if (v1 != NULL) {
            if (a1 == NULL) {
                a1 = *(ptr_u *)&g_14ab56e38;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (a1 == NULL) {
                return (uint64_t)v1->f0xcbf0_32;
            }
            v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
            v3 = (struct s_14131b190_36 *)sub_144f68b80(a1->f0x9c_32);
            if (v3 == NULL || v2 == 0) {
                return (uint64_t)v1->f0xcbf0_32;
            }
            v4 = v3->f0xccd0_16;
            v5 = (uint64_t)v4 & 0xff;
            if (v5 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v5 >> 6) << 3) + 5016) >> ((uint64_t)v4 & 0x3f)) & 1) {
                return (uint64_t)v1->f0xcbf0_32;
            }
            v6 = ((uint32_t)v4 & 0xffffff00) + v5 + 256;
            v7 = v4;
            v8 = v4;
            for (;;) {
                v9 = atomic_cas16((uint64_t)&v3->f0xccd0_8, (uint16_t)v7, v6);
                v10 = (uint16_t)v7 == v9;
                v7 = v10 ? v7 : (v7 & 0xffffffffffff0000) | v9;
                if (v10) break;
                v6 = (uint32_t)v7 + 256;
                v8 = v7;
            }
            if ((uint16_t)v8 > 255) {
                if ((uint8_t)v8 != 255) {
                    v11 = v8;
                } else {
                    do {
                        v12 = v3->f0xccd0_16;
                    } while ((uint8_t)v12 == 255);
                    v11 = v12;
                }
            } else {
                for (;;) {
                continue_14131b2cd:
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
                            if ((uint16_t)(v18 >> 32) == 64) goto continue_14131b2cd;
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
                v25 = atomic_cas16((uint64_t)&v3->f0xccd0_8, (uint16_t)v24, (uint16_t)(v23 | 0x100));
                v26 = (uint16_t)v24 == v25;
                v27 = v26 ? (uint64_t)v24 : ((uint64_t)v24 & 0xffffffffffff0000) | v25;
                while (!v26) {
                    v28 = atomic_cas16((uint64_t)&v3->f0xccd0_8, (uint16_t)v27, (uint16_t)(((uint32_t)v27 & 0xffffff00) | v23));
                    v26 = (uint16_t)v27 == v28;
                    v27 = v26 ? v27 : (v27 & 0xffffffffffff0000) | v28;
                }
            }
            v29 = (uint64_t)v11 * 24;
            v30 = v29 + (uint64_t)g_14a9b3708;
            v31 = (void *)g_14a9b3710 + v29;
            v32 = *(uint32_u *)v30;
            for (;;) {
                if ((v32 & 0x1ff0000) == 0) {
                    v33 = atomic_cas32(v30, v32, v32 + 1);
                    v34 = v32 == v33;
                    if (v32 != v33) {
                        v32 = v34 ? (uint64_t)v32 : (uint64_t)v33;
                        continue;
                    }
                    v35 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v36 = (uint64_t)v35 + ((uint64_t)((uint32_t)v11 >> 6) << 3) + 5016;
                    *(uint64_u *)v36 = *(uint64_u *)v36 | ((uint64_t)1 << (v11 & 0x3f));
                    v37 = v1->f0xcbf0_32;
                    v38 = v3->f0xccd0_16;
                    v39 = (uint64_t)v35 + ((uint64_t)((uint32_t)v38 >> 6) << 3) + 5016;
                    *(uint64_u *)v39 = *(uint64_u *)v39 & rol64(0xfffffffffffffffe, v38 & 0x3f);
                    v40 = (uint8_t)v3->f0xccd0_16;
                    v41 = v40 * 24;
                    v42 = v41 + (uint64_t)g_14a9b3708;
                    v43 = atomic_add32(v42, 0xffffffff);
                    v44 = v43 - 1;
                    if ((uint8_t)v44 == 0) {
                        if ((v44 & 0xff0000) == 0) {
                            if ((v44 & 0xff00) != 0) {
                                v45 = *(uint32_u *)v42;
                                for (;;) {
                                    v46 = atomic_cas32(v42, v45, v45 & 0xffff00ff);
                                    v47 = v45 == v46;
                                    v48 = v47 ? (uint64_t)v45 : (uint64_t)v46;
                                    if (v45 != v46) {
                                        v45 = v48;
                                    } else {
                                        break;
                                    }
                                }
                                v49 = (v48 >> 8) & 0xff;
                                if (v49 != 0) {
                                    v50 = (void *)g_14a9b3710 + v41;
                                    v51 = *(uint64_u *)v50;
                                    v52 = (uint64_t)v49 << 32;
                                    local_70 = v51;
                                    for (;;) {
                                        if (v51 < 0) {
                                            if ((uint8_t)sub_1400062d0(v50, v49, &local_70) != 0) break;
                                            v51 = local_70;
                                        } else {
                                            v53 = atomic_cas64((uint64_t)v50, (uint64_t)v51, v51 + v52);
                                            v54 = v51 == v53;
                                            v51 = v54 ? v51 : v53;
                                            if (local_70 == (uint64_t)v51) break;
                                            local_70 = v51;
                                        }
                                    }
                                }
                            }
                        } else {
                            v55 = (void *)g_14a9b3718 + v41;
                            v56 = v44;
                            for (;;) {
                                if (((uint32_t)v56 & 0xff0000) == 0) break;
                                v57 = atomic_cas32(v42, (uint32_t)v56, (uint32_t)(v56 - 0x10000));
                                v58 = (uint32_t)v56 == v57;
                                v59 = v58 ? (uint64_t)(uint32_t)v56 : (uint64_t)v57;
                                v60 = (uint32_t)v56 != v57;
                                if (v60) {
                                    v56 = v59;
                                } else {
                                    v61 = *(uint64_u *)v55;
                                    for (;;) {
                                        local_70 = v61;
                                        for (;;) {
                                            if (v61 > -1) {
                                                v62 = atomic_cas64((uint64_t)v55, (uint64_t)v61, (uint64_t)(v61 + 4294967296));
                                                v63 = v61 == v62;
                                                v61 = v63 ? v61 : v62;
                                                if (local_70 == (uint64_t)v61) goto break_b67;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v55, 1, &local_70) != 0) goto break_b67;
                                            v61 = local_70;
                                        }
                                    }
                                }
                            break_b67:
                                if (!v60) break;
                            }
                        }
                    }
                    v64 = v3->f0xccd1_8;
                    v65 = v3->f0xccd0_8;
                    v66 = (uint64_t)v64 - 1;
                    v67 = ((uint32_t)v64 << 8) | v65;
                    v68 = atomic_cas16((uint64_t)&v3->f0xccd0_8, (uint16_t)v67, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v66 == 0) | v65) | ((uint32_t)(uint8_t)v66 << 8)));
                    v69 = (uint16_t)v67 == v68;
                    v70 = v69 ? (uint64_t)v67 : ((uint64_t)v67 & 0xffffffffffff0000) | v68;
                    if (v69) {
                        v71 = v66;
                    } else {
                        for (;;) {
                            v72 = (uint8_t)(v70 >> 8) - 1;
                            v73 = atomic_cas16((uint64_t)&v3->f0xccd0_8, (uint16_t)v70, (uint16_t)(((uint8_t)(v70 >> 8) == 1 ? 255 : (uint32_t)v70 & 0xff) | ((uint32_t)v72 << 8)));
                            v74 = (uint16_t)v70 == v73;
                            if ((uint16_t)v70 != v73) {
                                v70 = v74 ? v70 : (v70 & 0xffffffffffff0000) | v73;
                            } else {
                                v71 = v72;
                                break;
                            }
                        }
                    }
                    if (v71 == 0) {
                        v75 = v40 << 32;
                        v76 = *(uint16_u *)&g_14a9b3dac;
                        v77 = *(uint16_u *)&g_14a9b3dae;
                        v78 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v79 = v76;
                            *(uint16_u *)(g_14a9b3d20 + (v40 << 1)) = v76;
                            v80 = (uint32_t)v78;
                            v81 = (v79 << 32) | ((uint64_t)v77 << 48) | v80;
                            v82 = atomic_cas64((uint64_t)&g_14a9b3da8, v81, (v79 << 48) | v75 | v80);
                            v83 = v81 == v82;
                            v78 = v83 ? v81 : v82;
                            v76 = v78 >> 32;
                            v77 = v78 >> 48;
                        } while (v81 != v82);
                    }
                    return (uint64_t)v37;
                }
                v84 = v32;
                v85 = atomic_cas32(v30, v32, v32 + 256);
                v86 = v32 == v85;
                if (v32 != v85) {
                    v32 = v86 ? v84 : (uint64_t)v85;
                    continue;
                }
                v87 = ((uint32_t)*(uint64_u *)v31 >> 7) & 0xffffff;
                v88 = *(uint64_u *)v31;
                v89 = v87;
                while (v89 != 0) {
                    if (v88 < 4294967296) {
                        pause();
                        v88 = *(uint64_u *)v31;
                    } else {
                        v90 = atomic_cas64((uint64_t)v31, (uint64_t)v88, (uint64_t)(v88 + -4294967296));
                        v91 = v88 == v90;
                        v92 = v91 ? v88 : v90;
                        if (v88 == v92) goto L_b46;
                        v88 = v92;
                    }
                    v89 = v89 - 1;
                }
                v93 = *(uint64_u *)v31;
                do {
                    local_70 = v93;
                    for (; v93 <= 4294967295; v93 = local_70) {
                        if ((uint8_t)sub_140006180(v31, 1, &local_70) != 0) goto L_b46;
                    }
                    v94 = atomic_cas64((uint64_t)v31, (uint64_t)v93, (uint64_t)(v93 + -4294967296));
                    v95 = v93 == v94;
                    v93 = v95 ? v93 : v94;
                } while (local_70 != (uint64_t)v93);
            L_b46:
                v32 = v84;
            }
        }
    }
    if (a1 == NULL) {
        return 0;
    }
    local_68 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_68, local_58);
    v96 = sub_140ba4f70(local_58);
    return v96;
}
