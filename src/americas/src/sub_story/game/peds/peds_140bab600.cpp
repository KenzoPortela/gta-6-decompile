#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140bab600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/peds/peds_140e76e50.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_146535930::vf100(struct s_140014c20_0 *a2)
{
    if (__builtin_expect(!!((uint8_t)sub_140bab6d0(((struct class_1462e6510 *)(this->f0x48_64)), this->f0x154_8, ((struct s_140e76e50_1 *)(a2))) != 0), 0)) {
        return 1;
    }
    return sub_140bab650(((struct class_1462e6510 *)(this->f0x48_64)), this->f0x154_8, a2->f0x8_32);
}

int8_t sub_140bab650(struct s_140bab650_0 *a1, uint8_t a2, uint32_t a3)
{
    struct s_140bab650_0 *v1;
    uint64_t v2;
    struct s_140bab650_34 *v3;
    struct s_140bab650_33 *v4;
    struct s_140bab650_35 *v5;

    v1 = (a2 & 1) == 0 ? NULL : a1;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a3 >> 16)) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140bab650_33 *)(*(ptr_u *)v2));
        if (__builtin_expect(!!(v4 == NULL || (v4->f0x154_8 & 1) == 0), 0)) {
            v3 = NULL;
        } else {
            v3 = (struct s_140bab650_34 *)v4->f0x48_64;
        }
    }
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (v3 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 4) {
        return 0;
    }
    if ((uint8_t)(v3->f0x30_8 - 1) < 2) {
        return 1;
    }
    v5 = (struct s_140bab650_35 *)v3->f0x20_64;
    if (v5 != NULL) {
        return v5->f0xa0_8 == 2;
    }
    return 0;
}

int32_t sub_140bab6d0(struct s_140bab6d0_0 *a1, uint8_t a2, struct s_140e76e50_1 *a3)
{
    struct s_140bab6d0_0 *v1;
    int8_t v2, v12, v40, v67, v68, v74, v75;
    struct s_140bab6d0_35 *v3;
    bool v4, v11, v18, v23, v27, v35, v50, v57, v61, v63, v66, v72, v77, v86, v89, v94, v98;
    uint16_t v5, v7, v10, v13, v26, v29, v71, v76, v79, v80;
    uint64_t v6, v8, v14, v15, v16, v17, v19, v20, v21, v22, v28, v30, v31, v38, v39, v41, v43, v44, v45,
        v55, v59, v62, v73, v78, v81, v82, v83, v84, v85, v87;
    uint32_t v9, v24, v25, v33, v34, v42, v46, v47, v48, v49, v51, v52, v60, v69, v70, v88, v90, v92;
    void *v32, *v53, *v58;
    struct s_140e76e50_1 *v36;
    struct s_140bab6d0_34 *v37;
    int64_t v54, v56, v64, v65, v91, v93, v95, v96, v97;
    uint8_t local_50[16];

    v1 = (a2 & 1) != 0 ? a1 : NULL;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v3 = (struct s_140bab6d0_35 *)sub_1450bb780(v1->f0x9c_32);
    v4 = v3 == NULL;
    if (!v4 && v2 != 0) {
        v5 = v3->f0x214_16;
        v6 = (uint64_t)v5 & 0xff;
        if (__builtin_expect(!!(v6 != 255), 1)) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v6 >> 6) << 3) + 5016) >> ((uint64_t)v5 & 0x3f)) & 1) {
                return sub_140e76e50(((struct s_140007210_32 *)(v3)), a3);
            }
        }
        v7 = ((uint32_t)v5 & 0xffffff00) + v6 + 256;
        v8 = v5;
        v9 = v5;
        for (;;) {
            v10 = atomic_cas16((uint64_t)&v3->f0x214_8, (uint16_t)v8, v7);
            v11 = (uint16_t)v8 == v10;
            v8 = v11 ? v8 : (v8 & 0xffffffffffff0000) | v10;
            if (v11) break;
            v7 = (uint32_t)v8 + 256;
            v9 = v8;
        }
        *(ptr_u *)&local_50[8] = a3;
        if ((uint16_t)v9 > 255) {
            if ((uint8_t)v9 != 255) {
                v12 = v9;
            } else {
                do {
                    v13 = v3->f0x214_16;
                } while ((uint8_t)v13 == 255);
                v12 = v13;
            }
        } else {
            for (;;) {
            continue_140bab7df:
                v14 = *(uint64_u *)&g_14a9b3da8;
                v12 = v14 >> 32;
                if ((uint16_t)(v14 >> 32) == 64) continue;
                v15 = v14 >> 48;
                v16 = (uint32_t)(v14 + 1) | ((v15 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v15 << 1)) << 48));
                v17 = atomic_cas64((uint64_t)&g_14a9b3da8, v14, v16);
                v18 = v14 == v17;
                if (__builtin_expect(!!(!v18), 0)) {
                    v19 = v18 ? v14 : v17;
                    for (;;) {
                        v12 = v19 >> 32;
                        if ((uint16_t)(v19 >> 32) == 64) goto continue_140bab7df;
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
            v26 = atomic_cas16((uint64_t)&v3->f0x214_8, (uint16_t)v25, (uint16_t)(v24 | 0x100));
            v27 = (uint16_t)v25 == v26;
            v28 = v27 ? (uint64_t)v25 : ((uint64_t)v25 & 0xffffffffffff0000) | v26;
            while (!v27) {
                v29 = atomic_cas16((uint64_t)&v3->f0x214_8, (uint16_t)v28, (uint16_t)(((uint32_t)v28 & 0xffffff00) | v24));
                v27 = (uint16_t)v28 == v29;
                v28 = v27 ? v28 : (v28 & 0xffffffffffff0000) | v29;
            }
        }
        v30 = (uint64_t)v12 * 24;
        v31 = v30 + (uint64_t)g_14a9b3708;
        v32 = ((char *)((void *)g_14a9b3710)) + v30;
        v33 = *(uint32_u *)v31;
        for (;;) {
            if ((v33 & 0x1ff0000) == 0) {
                v34 = atomic_cas32(v31, v33, v33 + 1);
                v35 = v33 == v34;
                if (__builtin_expect(!!(v33 != v34), 0)) {
                    v33 = v35 ? (uint64_t)v33 : (uint64_t)v34;
                    continue;
                }
                v36 = ((struct s_140e76e50_1 *)(*(ptr_u *)&local_50[8]));
                v37 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v38 = (uint64_t)v37 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 5016;
                *(uint64_u *)v38 = *(uint64_u *)v38 | ((uint64_t)1 << (v12 & 0x3f));
                v39 = sub_140e76e50(((struct s_140007210_32 *)(v3)), v36);
                v40 = v3->f0x214_16;
                v41 = (uint64_t)v37 + ((uint64_t)((uint32_t)v40 >> 6) << 3) + 5016;
                *(uint64_u *)v41 = *(uint64_u *)v41 & rol64(0xfffffffffffffffe, v40 & 0x3f);
                v42 = v39;
                v43 = (uint8_t)v3->f0x214_16;
                v44 = v43 * 24;
                v45 = v44 + (uint64_t)g_14a9b3708;
                v46 = atomic_add32(v45, 0xffffffff);
                v47 = v46 - 1;
                if ((uint8_t)v47 == 0) {
                    if ((v47 & 0xff0000) == 0) {
                        if ((v47 & 0xff00) != 0) {
                            v48 = *(uint32_u *)v45;
                            for (;;) {
                                v49 = atomic_cas32(v45, v48, v48 & 0xffff00ff);
                                v50 = v48 == v49;
                                v51 = v50 ? (uint64_t)v48 : (uint64_t)v49;
                                if (v48 != v49) {
                                    v48 = v51;
                                } else {
                                    break;
                                }
                            }
                            v52 = (v51 >> 8) & 0xff;
                            if (v52 != 0) {
                                v53 = ((char *)((void *)g_14a9b3710)) + v44;
                                v54 = *(uint64_u *)v53;
                                v55 = (uint64_t)v52 << 32;
                                *(uint64_u *)local_50 = v54;
                                for (;;) {
                                    if (v54 < 0) {
                                        if ((uint8_t)sub_1400062d0(v53, v52, local_50) != 0) break;
                                        v54 = *(uint64_u *)local_50;
                                    } else {
                                        v56 = atomic_cas64((uint64_t)v53, (uint64_t)v54, v54 + v55);
                                        v57 = v54 == v56;
                                        v54 = v57 ? v54 : v56;
                                        if (*(uint64_u *)local_50 == (uint64_t)v54) break;
                                        *(uint64_u *)local_50 = v54;
                                    }
                                }
                            }
                        }
                    } else {
                        v58 = ((char *)((void *)g_14a9b3718)) + v44;
                        v59 = v47;
                        for (;;) {
                            if (((uint32_t)v59 & 0xff0000) == 0) break;
                            v60 = atomic_cas32(v45, (uint32_t)v59, (uint32_t)(v59 - 0x10000));
                            v61 = (uint32_t)v59 == v60;
                            v62 = v61 ? (uint64_t)(uint32_t)v59 : (uint64_t)v60;
                            v63 = (uint32_t)v59 != v60;
                            if (__builtin_expect(!!(v63), 0)) {
                                v59 = v62;
                            } else {
                                v64 = *(uint64_u *)v58;
                                for (;;) {
                                    *(uint64_u *)local_50 = v64;
                                    for (;;) {
                                        if (v64 > -1) {
                                            v65 = atomic_cas64((uint64_t)v58, (uint64_t)v64, (uint64_t)(v64 + 4294967296));
                                            v66 = v64 == v65;
                                            v64 = v66 ? v64 : v65;
                                            if (*(uint64_u *)local_50 == (uint64_t)v64) goto break_b62;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v58, 1, local_50) != 0) goto break_b62;
                                        v64 = *(uint64_u *)local_50;
                                    }
                                }
                            }
                        break_b62:
                            if (!v63) break;
                        }
                    }
                }
                v67 = v3->f0x215_8;
                v68 = v3->f0x214_8;
                v69 = (uint64_t)v67 - 1;
                v70 = ((uint32_t)v67 << 8) | v68;
                v71 = atomic_cas16((uint64_t)&v3->f0x214_8, (uint16_t)v70, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v69 == 0) | v68) | ((uint32_t)(uint8_t)v69 << 8)));
                v72 = (uint16_t)v70 == v71;
                v73 = v72 ? (uint64_t)v70 : ((uint64_t)v70 & 0xffffffffffff0000) | v71;
                if (__builtin_expect(!!(v72), 0)) {
                    v74 = v69;
                } else {
                    for (;;) {
                        v75 = (uint8_t)(v73 >> 8) - 1;
                        v76 = atomic_cas16((uint64_t)&v3->f0x214_8, (uint16_t)v73, (uint16_t)(((uint8_t)(v73 >> 8) == 1 ? 255 : (uint32_t)v73 & 0xff) | ((uint32_t)v75 << 8)));
                        v77 = (uint16_t)v73 == v76;
                        if (__builtin_expect(!!((uint16_t)v73 != v76), 1)) {
                            v73 = v77 ? v73 : (v73 & 0xffffffffffff0000) | v76;
                        } else {
                            v74 = v75;
                            break;
                        }
                    }
                }
                if (v74 != 0) {
                    return v42;
                }
                v78 = v43 << 32;
                v79 = *(uint16_u *)&g_14a9b3dac;
                v80 = *(uint16_u *)&g_14a9b3dae;
                v81 = *(uint32_u *)&g_14a9b3da8;
                for (;;) {
                    v82 = v79;
                    *(uint16_u *)(g_14a9b3d20 + (v43 << 1)) = v79;
                    v83 = (uint32_t)v81;
                    v84 = (v82 << 32) | ((uint64_t)v80 << 48) | v83;
                    v85 = atomic_cas64((uint64_t)&g_14a9b3da8, v84, (v82 << 48) | v78 | v83);
                    v86 = v84 == v85;
                    v81 = v86 ? v84 : v85;
                    if (v84 == v85) {
                        return v42;
                    }
                    v80 = v81 >> 48;
                    v79 = v81 >> 32;
                }
            } else {
                v87 = v33;
                v88 = atomic_cas32(v31, v33, v33 + 256);
                v89 = v33 == v88;
                if (__builtin_expect(!!(v33 != v88), 1)) {
                    v33 = v89 ? v87 : (uint64_t)v88;
                    continue;
                }
                v90 = ((uint32_t)*(uint64_u *)v32 >> 7) & 0xffffff;
                if (v90 != 0) {
                    v91 = *(uint64_u *)v32;
                    v92 = v90;
                    for (;;) {
                        if (__builtin_expect(!!(v91 < 4294967296), 0)) {
                            pause();
                            v91 = *(uint64_u *)v32;
                        } else {
                            v93 = atomic_cas64((uint64_t)v32, (uint64_t)v91, (uint64_t)(v91 + -4294967296));
                            v94 = v91 == v93;
                            v95 = v94 ? v91 : v93;
                            if (v91 == v95) goto L_b42;
                            v91 = v95;
                        }
                        if (v92 == 1) break;
                        v92 = v92 - 1;
                    }
                }
                v96 = *(uint64_u *)v32;
                do {
                    *(uint64_u *)local_50 = v96;
                    for (; v96 <= 4294967295; v96 = *(uint64_u *)local_50) {
                        if ((uint8_t)sub_140006180(v32, 1, local_50) != 0) goto L_b42;
                    }
                    v97 = atomic_cas64((uint64_t)v32, (uint64_t)v96, (uint64_t)(v96 + -4294967296));
                    v98 = v96 == v97;
                    v96 = v98 ? v96 : v97;
                } while (*(uint64_u *)local_50 != (uint64_t)v96);
            L_b42:
                v33 = v87;
            }
        }
    }
    if (v4) {
        return 0;
    }
    return sub_140e76e50(((struct s_140007210_32 *)(v3)), a3);
}
