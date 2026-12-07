#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140878170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_140877700.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_14651c380::vf97(uint64_t a2)
{
    uint64_t rax;
    struct s_140878170_33 *v1;
    uint8_t v2, v6, v16, v46, v72, v73, v78, v79;
    uint64_t v3, v5, v10, v12, v18, v19, v20, v21, v23, v24, v25, v26, v32, v34, v35, v38, v41, v42, v44,
        v45, v47, v48, v49, v50, v60, v64, v67, v82, v83, v86, v87, v88, v89;
    void *v4, *v36, *v58, *v63;
    struct s_140878170_36 *v7;
    bool v8, v15, v22, v27, v31, v40, v55, v62, v66, v68, v71, v77, v81, v90, v92, v97, v101;
    uint16_t v9, v11, v14, v17, v30, v33, v76, v80, v84, v85;
    uint32_t v13, v28, v29, v37, v39, v51, v52, v53, v54, v56, v57, v65, v74, v75, v91, v93, v95;
    struct s_140878170_35 *v43;
    int64_t v59, v61, v69, v70, v94, v96, v98, v99, v100;
    uint8_t local_58[24];

    v1 = (struct s_140878170_33 *)this->f0x48_64;
    v2 = (this->f0x154_8 & 1) == 0;
    if (((v1 == NULL) | v2) != 0) {
        v3 = (rax & 0xffffffffffffff00) | v2;
        return 1;
    }
    *(ptr_u *)&local_58[8] = this;
    v4 = (void *)v1->f0x20_64;
    *(uint64_u *)&local_58[16] = a2;
    if (v4 != NULL) {
        v5 = sub_144e8f430(((char *)(v4)) + 16, *(uint32_u *)&g_14999ec04);
        if (v5 != 0) {
            return 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v7 = (struct s_140878170_36 *)sub_1450bb780(v1->f0x9c_32);
    v8 = v7 == NULL;
    if (v8 || v6 == 0) {
        if (v8) {
            return 0;
        }
    } else {
        v9 = v7->f0x214_16;
        v10 = (uint64_t)v9 & 0xff;
        if (v10 == 255 || !((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v10 >> 6) << 3) + 5016) >> ((uint64_t)v9 & 0x3f)) & 1)) {
            v11 = ((uint32_t)v9 & 0xffffff00) + v10 + 256;
            v12 = v9;
            v13 = v9;
            for (;;) {
                v14 = atomic_cas16((uint64_t)&v7->f0x214_8, (uint16_t)v12, v11);
                v15 = (uint16_t)v12 == v14;
                v12 = v15 ? v12 : (v12 & 0xffffffffffff0000) | v14;
                if (v15) break;
                v11 = (uint32_t)v12 + 256;
                v13 = v12;
            }
            if ((uint16_t)v13 > 255) {
                if ((uint8_t)v13 != 255) {
                    v16 = v13;
                } else {
                    do {
                        v17 = v7->f0x214_16;
                    } while ((uint8_t)v17 == 255);
                    v16 = v17;
                }
            } else {
                for (;;) {
                continue_1408782bb:
                    v18 = *(uint64_u *)&g_14a9b3da8;
                    v16 = v18 >> 32;
                    if ((uint16_t)(v18 >> 32) == 64) continue;
                    v19 = v18 >> 48;
                    v20 = (uint32_t)(v18 + 1) | ((v19 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v19 << 1)) << 48));
                    v21 = atomic_cas64((uint64_t)&g_14a9b3da8, v18, v20);
                    v22 = v18 == v21;
                    if (!v22) {
                        v23 = v22 ? v18 : v21;
                        for (;;) {
                            v16 = v23 >> 32;
                            if ((uint16_t)(v23 >> 32) == 64) goto continue_1408782bb;
                            v24 = v23 >> 48;
                            v25 = (uint32_t)(v23 + 1) | ((v24 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v24 << 1)) << 48));
                            v26 = atomic_cas64((uint64_t)&g_14a9b3da8, v23, v25);
                            v27 = v23 == v26;
                            if (v23 != v26) {
                                v23 = v27 ? v23 : v26;
                            } else {
                                break;
                            }
                        }
                    }
                    if (v16 <= 63) break;
                }
                v28 = v16;
                v29 = v13 | 0x100;
                v30 = atomic_cas16((uint64_t)&v7->f0x214_8, (uint16_t)v29, (uint16_t)(v28 | 0x100));
                v31 = (uint16_t)v29 == v30;
                v32 = v31 ? (uint64_t)v29 : ((uint64_t)v29 & 0xffffffffffff0000) | v30;
                while (!v31) {
                    v33 = atomic_cas16((uint64_t)&v7->f0x214_8, (uint16_t)v32, (uint16_t)(((uint32_t)v32 & 0xffffff00) | v28));
                    v31 = (uint16_t)v32 == v33;
                    v32 = v31 ? v32 : (v32 & 0xffffffffffff0000) | v33;
                }
            }
            v34 = (uint64_t)v16 * 24;
            v35 = v34 + (uint64_t)g_14a9b3708;
            v36 = ((char *)((void *)g_14a9b3710)) + v34;
            v37 = *(uint32_u *)v35;
            for (;;) {
                v38 = v37;
                if ((v37 & 0x1ff0000) == 0) {
                    v39 = atomic_cas32(v35, v37, v37 + 1);
                    v40 = v37 == v39;
                    if (v37 != v39) {
                        v37 = v40 ? v38 : (uint64_t)v39;
                        continue;
                    }
                    v41 = *(uint64_u *)&local_58[8];
                    v42 = *(uint64_u *)&local_58[16];
                    v43 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v44 = (uint64_t)v43 + ((uint64_t)((uint32_t)v16 >> 6) << 3) + 5016;
                    *(uint64_u *)v44 = *(uint64_u *)v44 | ((uint64_t)1 << (v16 & 0x3f));
                    v45 = VCALL(v7, 49)(v7, v41, v42);
                    v46 = v7->f0x214_16;
                    v47 = (uint64_t)v43 + ((uint64_t)((uint32_t)v46 >> 6) << 3) + 5016;
                    *(uint64_u *)v47 = *(uint64_u *)v47 & rol64(0xfffffffffffffffe, v46 & 0x3f);
                    v48 = (uint8_t)v7->f0x214_16;
                    v49 = v48 * 24;
                    v50 = v49 + (uint64_t)g_14a9b3708;
                    v51 = atomic_add32(v50, 0xffffffff);
                    v52 = v51 - 1;
                    if ((uint8_t)v52 == 0) {
                        if ((v52 & 0xff0000) == 0) {
                            if ((v52 & 0xff00) != 0) {
                                v53 = *(uint32_u *)v50;
                                for (;;) {
                                    v54 = atomic_cas32(v50, v53, v53 & 0xffff00ff);
                                    v55 = v53 == v54;
                                    v56 = v55 ? (uint64_t)v53 : (uint64_t)v54;
                                    if (v53 != v54) {
                                        v53 = v56;
                                    } else {
                                        break;
                                    }
                                }
                                v57 = (v56 >> 8) & 0xff;
                                if (v57 != 0) {
                                    v58 = ((char *)((void *)g_14a9b3710)) + v49;
                                    v59 = *(uint64_u *)v58;
                                    v60 = (uint64_t)v57 << 32;
                                    *(uint64_u *)local_58 = v59;
                                    for (;;) {
                                        if (v59 < 0) {
                                            if ((uint8_t)sub_1400062d0(v58, v57, local_58) != 0) break;
                                            v59 = *(uint64_u *)local_58;
                                        } else {
                                            v61 = atomic_cas64((uint64_t)v58, (uint64_t)v59, v59 + v60);
                                            v62 = v59 == v61;
                                            v59 = v62 ? v59 : v61;
                                            if (*(uint64_u *)local_58 == (uint64_t)v59) break;
                                            *(uint64_u *)local_58 = v59;
                                        }
                                    }
                                }
                            }
                        } else {
                            v63 = ((char *)((void *)g_14a9b3718)) + v49;
                            v64 = v52;
                            for (;;) {
                                if (((uint32_t)v64 & 0xff0000) == 0) break;
                                v65 = atomic_cas32(v50, (uint32_t)v64, (uint32_t)(v64 - 0x10000));
                                v66 = (uint32_t)v64 == v65;
                                v67 = v66 ? (uint64_t)(uint32_t)v64 : (uint64_t)v65;
                                v68 = (uint32_t)v64 != v65;
                                if (v68) {
                                    v64 = v67;
                                } else {
                                    v69 = *(uint64_u *)v63;
                                    for (;;) {
                                        *(uint64_u *)local_58 = v69;
                                        for (;;) {
                                            if (v69 > -1) {
                                                v70 = atomic_cas64((uint64_t)v63, (uint64_t)v69, (uint64_t)(v69 + 4294967296));
                                                v71 = v69 == v70;
                                                v69 = v71 ? v69 : v70;
                                                if (*(uint64_u *)local_58 == (uint64_t)v69) goto break_b66;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v63, 1, local_58) != 0) goto break_b66;
                                            v69 = *(uint64_u *)local_58;
                                        }
                                    }
                                }
                            break_b66:
                                if (!v68) break;
                            }
                        }
                    }
                    v72 = v7->f0x215_8;
                    v73 = v7->f0x214_8;
                    v74 = (uint64_t)v72 - 1;
                    v75 = ((uint32_t)v72 << 8) | v73;
                    v76 = atomic_cas16((uint64_t)&v7->f0x214_8, (uint16_t)v75, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v74 == 0) | v73) | ((uint32_t)(uint8_t)v74 << 8)));
                    v77 = (uint16_t)v75 == v76;
                    v3 = v77 ? (uint64_t)v75 : ((uint64_t)v75 & 0xffffffffffff0000) | v76;
                    if (v77) {
                        v78 = v74;
                    } else {
                        for (;;) {
                            v79 = (uint8_t)(v3 >> 8) - 1;
                            v80 = atomic_cas16((uint64_t)&v7->f0x214_8, (uint16_t)v3, (uint16_t)(((uint8_t)(v3 >> 8) == 1 ? 255 : (uint32_t)v3 & 0xff) | ((uint32_t)v79 << 8)));
                            v81 = (uint16_t)v3 == v80;
                            v82 = v81 ? v3 : (v3 & 0xffffffffffff0000) | v80;
                            if ((uint16_t)v3 != v80) {
                                v3 = v82;
                            } else {
                                v78 = v79;
                                v3 = v82;
                                break;
                            }
                        }
                    }
                    if (v78 == 0) {
                        v83 = v48 << 32;
                        v84 = *(uint16_u *)&g_14a9b3dac;
                        v85 = *(uint16_u *)&g_14a9b3dae;
                        v3 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v86 = v84;
                            *(uint16_u *)(g_14a9b3d20 + (v48 << 1)) = v84;
                            v87 = (uint32_t)v3;
                            v88 = (v86 << 32) | ((uint64_t)v85 << 48) | v87;
                            v89 = atomic_cas64((uint64_t)&g_14a9b3da8, v88, (v86 << 48) | v83 | v87);
                            v90 = v88 == v89;
                            v3 = v90 ? v88 : v89;
                            v84 = v3 >> 32;
                            v85 = v3 >> 48;
                        } while (v88 != v89);
                    }
                    if ((uint8_t)v45 != 0) {
                        return 1;
                    }
                    return 0;
                }
                v91 = atomic_cas32(v35, v37, v37 + 256);
                v92 = v37 == v91;
                if (v37 != v91) {
                    v37 = v92 ? v38 : (uint64_t)v91;
                    continue;
                }
                v93 = ((uint32_t)*(uint64_u *)v36 >> 7) & 0xffffff;
                v94 = *(uint64_u *)v36;
                v95 = v93;
                while (v95 != 0) {
                    if (v94 < 4294967296) {
                        pause();
                        v94 = *(uint64_u *)v36;
                    } else {
                        v96 = atomic_cas64((uint64_t)v36, (uint64_t)v94, (uint64_t)(v94 + -4294967296));
                        v97 = v94 == v96;
                        v98 = v97 ? v94 : v96;
                        if (v94 == v98) goto L_b44;
                        v94 = v98;
                    }
                    v95 = v95 - 1;
                }
                v99 = *(uint64_u *)v36;
                do {
                    *(uint64_u *)local_58 = v99;
                    for (; v99 <= 4294967295; v99 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(v36, 1, local_58) != 0) goto L_b44;
                    }
                    v100 = atomic_cas64((uint64_t)v36, (uint64_t)v99, (uint64_t)(v99 + -4294967296));
                    v101 = v99 == v100;
                    v99 = v101 ? v99 : v100;
                } while (*(uint64_u *)local_58 != (uint64_t)v99);
            L_b44:
                v37 = v38;
            }
        }
    }
    v3 = VCALL(v7, 49)(v7, *(uint64_u *)&local_58[8], *(uint64_u *)&local_58[16]);
    if ((uint8_t)v3 == 0) {
        return 0;
    }
    return 1;
}
