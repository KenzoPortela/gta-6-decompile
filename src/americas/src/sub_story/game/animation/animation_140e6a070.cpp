#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vfx/vfx_1400ea540.h"
#include "americas/src/sub_story/game/system/system_1400ea570.h"
#include "americas/src/sub_story/game/network/network_1400f9e50.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_1401337d0.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/peds/peds_140263e80.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406092a0.h"
#include "americas/src/sub_story/game/control/control_140787600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/script/script_140c28fd0.h"
#include "americas/src/sub_story/game/peds/peds_140c34a60.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/audio/audio_140d34500.h"
#include "americas/src/sub_story/game/task/ai_140fe3170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/audio/audio_14155a4e0.h"
#include "americas/src/sub_story/game/network/network_141c02cf0.h"
#include "americas/src/sub_story/game/network/network_141c02d40.h"
#include "americas/src/sub_story/game/peds/peds_141c89ea0.h"
#include "americas/src/sub_story/game/audio/audio_141fc4100.h"
#include "americas/src/sub_story/game/audio/audio_141fc42f0.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/audio/audio_145125430.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/audio/audio_1451ad320.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_14571b8e0.h"
#include "americas/src/sub_story/game/network/network_14571b900.h"
#include "americas/src/sub_story/game/network/network_14571bb20.h"

int8_t sub_140e6a070(struct s_140e6a070_0 *a1)
{
    uint64_t v1;

    v1 = sub_140e6a0b0(((struct s_1400f9e50_32 *)(((char *)((void *)a1)) + 136)), ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
    a1->f0x145_8 = (a1->f0x145_8 & 0xfb) | (uint8_t)(v1 << 2);
    return v1;
}

int8_t sub_140e6a0b0(struct s_140e6a0b0_0 *a1, struct s_140e6ad30_1 *a2)
{
    uint32_t v1, v3, v4, v5, v8, v9, v11, v12, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    void *v2, *v13, *v16, *v17;
    uint64_t v6, v14, v27;
    struct s_140e6a0b0_32 *v7;
    struct s_140e6a0b0_33 *v10;
    struct s_140e6a0b0_34 *v15;
    uint64_t local_50;
    uint64_t local_48;

    sub_140e6a410(a1, a2);
    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf) * 40;
    if (__builtin_expect(!!(v6 == (uint64_t)(v1 & 0xfffffff) * 656), 1)) {
        return a1->f0x4_32 != 0;
    }
    v7 = ((struct s_140e6a0b0_32 *)(((char *)(v2)) + (v6 + 16)));
    v8 = v3;
    for (;;) {
        v9 = v7->f0x10_32;
        if (v9 != 0x1ffff) {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) == 0) {
                if ((v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                    v13 = (void *)v10->f0x0_64;
                    if (v13 != NULL) {
                        if (v7->f0x1c_32 != 0) {
                            v14 = v11 * v10->f0x8_32;
                            v15 = (struct s_140e6a0b0_34 *)v7->f0x20_64;
                            v16 = ((char *)((void *)v7)) + 24;
                            local_48 = (uint64_t)v16;
                            v17 = ((char *)(v13)) + v14;
                            do {
                                if ((uint8_t)sub_140e6ad30(a1, a2, v15, ((struct s_1400016d0_33 *)(v17))) != 0) {
                                    sub_14571bb20(((struct s_1400095e0_32 *)(v16)), ((struct s_140014c60_34 *)(v15)));
                                } else {
                                    v18 = a1->f0x10_32;
                                    local_50 = (uint64_t)v17;
                                    sub_140e6ace0(v15, v18, v17);
                                    if ((uint8_t)sub_145125490(a2, ((void *)(sub_140263e80(((struct s_14011c6a0_32 *)(v15->f0x0_64))))), 0) != 0) {
                                        if (v15->f0x1d_8 == 1) {
                                            if ((uint8_t)sub_140c34df0((__clobbered_rcx & 0xffffffffffffff00) | v15->f0x1f_8) != 0) {
                                                sub_140e6c220(v15, a1->f0x10_32, v17);
                                            }
                                        }
                                        if (v15->f0x1c_8 == 1) {
                                            if ((uint8_t)sub_14571b8e0(v15->f0x10_32) != 0) {
                                                sub_140e6c360(v15, a1->f0x10_32, v17);
                                            }
                                        }
                                    }
                                    v15 = ((struct s_140e6a0b0_34 *)(((char *)((void *)v15)) + 32));
                                }
                                v19 = v7->f0x1c_32;
                            } while ((uint64_t)v15 != ((uint64_t)v19 << 5) + v7->f0x20_64);
                            if (v19 != 0) {
                                if (__builtin_expect(!!(v4 == v8), 1)) {
                                    v8 = v4;
                                    goto L_b31;
                                }
                                for (;;) {
                                    v20 = v4 + 1;
                                    if (v20 >= v8) {
                                        if (v20 == v8) break;
                                        v4 = v20;
                                    } else {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v20 >> 4) * 656 + (v20 & 0xf)))) {
                                            v4 = v20;
                                            goto L_b31;
                                        }
                                        v4 = v20;
                                    }
                                }
                                v4 = v8;
                                goto L_b31;
                            }
                        }
                        if (__builtin_expect(!!(v4 != v8), 0)) {
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf)))) break;
                                v21 = v4 + 1;
                                if (v8 == v21) {
                                    v4 = v8;
                                    break;
                                }
                                v4 = v21;
                            }
                        }
                        sub_14571b900(a1, v4);
                        v2 = (void *)a1->f0x8_64;
                        v22 = a1->f0x0_32 << 4;
                        if (__builtin_expect(!!(v4 == v22), 1)) {
                            v8 = v4;
                            goto L_b31;
                        }
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf)))) {
                                v8 = v22;
                                goto L_b31;
                            }
                            v23 = v4 + 1;
                            if (v22 == v23) {
                                v8 = v22;
                                v4 = v8;
                                goto L_b31;
                            }
                            v4 = v23;
                        }
                    }
                }
            }
        }
        if (v4 != v8) {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf)))) break;
                v24 = v4 + 1;
                if (v8 == v24) {
                    v4 = v8;
                    break;
                }
                v4 = v24;
            }
        }
        sub_14571b900(a1, v4);
        v2 = (void *)a1->f0x8_64;
        v25 = a1->f0x0_32 << 4;
        if (v4 != v25) {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf)))) {
                    v8 = v25;
                    break;
                }
                v26 = v4 + 1;
                if (v25 == v26) {
                    v8 = v25;
                    v4 = v8;
                    break;
                }
                v4 = v26;
            }
        } else {
            v8 = v4;
        }
    L_b31:
        v27 = (uint64_t)(v4 >> 4) * 656 + (uint64_t)v2 + (uint64_t)(v4 & 0xf) * 40;
        v7 = (struct s_140e6a0b0_32 *)(v27 + 16);
        if (v27 == (uint64_t)(a1->f0x0_32 & 0xfffffff) * 656 + a1->f0x8_64) break;
    }
    return a1->f0x4_32 != 0;
}

void sub_140e6a410(void *a1, void *a2)
{
    uint32_t v1, v9, v11, v14, v15, v26, v43, v44, v53, v54, v57, v59, v61, v70, v72, v73, v74, v80, v82,
        v83, v89, v97, v98, v99, v100, v102, v103, v112, v123, v124, v141, v142;
    void *v2, *v4, *v5, *v8, *v10, *v16, *v18, *v52, *v71, *v79, *v84, *v85, *v87, *v104, *v110;
    uint64_t v3, v6, v7, v12, v17, v23, v27, v33, v34, v35, v36, v38, v39, v40, v41, v47, v50, v51, v56,
        v68, v75, v76, v77, v78, v93, v94, v95, v96, v106, v107, v111, v114, v119, v128, v132, v134, v136,
        v137, v138, v139;
    struct s_140e6a410_34 *v13;
    uint8_t v19, v21, v30, v92, v121, v122, v127, v129;
    struct s_140e6a410_36 *v20;
    uint16_t v22, v24, v28, v32, v45, v48, v125, v130, v133, v135;
    bool v25, v29, v37, v42, v46, v49, v55, v58, v63, v67, v90, v101, v109, v113, v115, v118, v126, v131,
        v140;
    int64_t v31, v60, v62, v64, v65, v66, v105, v108, v116, v117;
    struct s_140e6a410_37 *v69;
    struct s_140e6a410_38 *v81;
    struct s_140e6a410_39 *v86;
    struct s_140e6a410_40 *v88;
    struct s_140e6a410_41 *v91;
    struct s_140e6a410_42 *v120;
    uint8_t local_98[88];

    *(ptr_u *)&local_98[40] = a2;
    *(ptr_u *)&local_98[24] = a1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bdbf88)));
    v1 = *(uint32_u *)&g_14a9e8b10;
    v2 = *(ptr_u *)&g_14a9e8b18;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (__builtin_expect(!!(v1 == v3), 0)) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bdbf88))); return;
            }
            v4 = ((char *)(v4)) + 24;
        }
    }
    if (__builtin_expect(!!((uint32_t)v3 == v1), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bdbf88))); return;
    }
    *(uint64_u *)&local_98[56] = v1;
    v5 = (void *)*(uint64_t __seg_gs *)0x58;
    v6 = *(uint64_u *)v5;
    *(uint64_u *)&local_98[72] = v6 + 5003;
    *(uint64_u *)&local_98[32] = v6 + 5016;
    *(ptr_u *)&local_98[64] = v2;
    v7 = *(uint32_u *)(((char *)(v2)) + (uint64_t)(uint32_t)v3 * 24);
    for (;;) {
        if ((uint8_t)sub_1401337d0(v7, *(uint32_u *)(*(uint64_u *)&local_98[24] + 16)) != 0) {
            v8 = ((char *)(v2)) + (uint64_t)(uint32_t)v3 * 24;
            v9 = *(uint32_u *)(((char *)(v8)) + 12);
            if (v9 != 0) {
                v10 = *(ptr_u *)(((char *)(v8)) + 16);
                *(ptr_u *)&local_98[80] = ((char *)(v10)) + ((uint64_t)v9 << 2);
                do {
                    v11 = *(uint32_u *)v10;
                    v12 = (uint64_t)v11 & 0x1ffff;
                    if (v12 == 0x1ffff) goto continue_b86;
                    v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                    if (v13 == NULL) goto continue_b86;
                    v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                    if (((v14 >> 17) & 0x3ff) != v11 >> 22) goto continue_b86;
                    v15 = v13->f0x30_32;
                    if ((v14 & v15) != v15) goto continue_b86;
                    v16 = (void *)v13->f0x0_64;
                    if (v16 == NULL) goto continue_b86;
                    v17 = (uint32_t)v12 * v13->f0x8_32;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v18 = ((char *)(v16)) + v17;
                    v19 = *(uint8_t *)*(uint64_u *)&local_98[72];
                    v20 = (struct s_140e6a410_36 *)sub_144fc04a0(*(uint32_u *)(((char *)(v18)) + 156));
                    v21 = (v20 != NULL) & v19;
                    *(uint32_u *)&local_98[8] = ((uint64_t)v20 & 0xffffffffffffff00) | v21;
                    *(ptr_u *)&local_98[48] = v20;
                    *(ptr_u *)&local_98[16] = v18;
                    if (v21 == 1) {
                        v22 = v20->f0x102_16;
                        v23 = (uint64_t)v22 & 0xff;
                        if (__builtin_expect(!!(v23 != 255), 1)) {
                            if ((*(uint64_u *)(*(uint64_u *)&local_98[32] + ((uint64_t)((uint32_t)v23 >> 6) << 3)) >> ((uint64_t)v22 & 0x3f)) & 1) {
                                *(uint32_u *)&local_98[8] = 0;
                                goto L_b54;
                            }
                        }
                        v24 = atomic_cas16((uint64_t)&v20->f0x102_16, v22, (uint16_t)(((uint32_t)v22 & 0xffffff00) + v23 + 256));
                        v25 = v22 == v24;
                        if (v25) {
                            v26 = v22;
                        } else {
                            v27 = v25 ? (uint64_t)v22 : (uint64_t)v24;
                            for (;;) {
                                v28 = atomic_cas16((uint64_t)&v20->f0x102_16, (uint16_t)v27, (uint16_t)((uint32_t)v27 + 256));
                                v29 = (uint16_t)v27 == v28;
                                if ((uint16_t)v27 != v28) {
                                    v27 = v29 ? v27 : (v27 & 0xffffffffffff0000) | v28;
                                } else {
                                    v26 = v27;
                                    break;
                                }
                            }
                        }
                        if ((uint16_t)v26 > 255) {
                            if ((uint8_t)v26 != 255) {
                                v30 = v26;
                                v31 = 0x100000000;
                            } else {
                                do {
                                    v32 = v20->f0x102_16;
                                } while ((uint8_t)v32 == 255);
                                v30 = v32;
                                v31 = 0x100000000;
                            }
                        } else {
                            for (;;) {
                            continue_140e6a64b:
                                v33 = *(uint64_u *)&g_14a9b3da8;
                                v30 = v33 >> 32;
                                if ((uint16_t)(v33 >> 32) == 64) continue;
                                v34 = v33 >> 48;
                                v35 = (uint32_t)(v33 + 1) | ((v34 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v34 << 1)) << 48));
                                v36 = atomic_cas64((uint64_t)&g_14a9b3da8, v33, v35);
                                v37 = v33 == v36;
                                if (!v37) {
                                    v38 = v37 ? v33 : v36;
                                    for (;;) {
                                        v30 = v38 >> 32;
                                        if ((uint16_t)(v38 >> 32) == 64) goto continue_140e6a64b;
                                        v39 = v38 >> 48;
                                        v40 = (uint32_t)(v38 + 1) | ((v39 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v39 << 1)) << 48));
                                        v41 = atomic_cas64((uint64_t)&g_14a9b3da8, v38, v40);
                                        v42 = v38 == v41;
                                        if (v38 != v41) {
                                            v38 = v42 ? v38 : v41;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                if (v30 <= 63) break;
                            }
                            v43 = v30;
                            v44 = v26 | 0x100;
                            v45 = atomic_cas16((uint64_t)&v20->f0x102_16, (uint16_t)v44, (uint16_t)(v43 | 0x100));
                            v46 = (uint16_t)v44 == v45;
                            if (__builtin_expect(!!(v46), 0)) {
                                v31 = 0x100000000;
                            } else {
                                v47 = v46 ? (uint64_t)v44 : ((uint64_t)v44 & 0xffffffffffff0000) | v45;
                                for (;;) {
                                    v48 = atomic_cas16((uint64_t)&v20->f0x102_16, (uint16_t)v47, (uint16_t)(((uint32_t)v47 & 0xffffff00) | v43));
                                    v49 = (uint16_t)v47 == v48;
                                    if ((uint16_t)v47 != v48) {
                                        v47 = v49 ? v47 : (v47 & 0xffffffffffff0000) | v48;
                                    } else {
                                        break;
                                    }
                                }
                                v31 = 0x100000000;
                            }
                        }
                        v50 = (uint64_t)v30 * 24;
                        v51 = v50 + (uint64_t)g_14a9b3708;
                        v52 = ((char *)((void *)g_14a9b3710)) + v50;
                        v53 = *(uint32_u *)v51;
                        for (;;) {
                            if ((v53 & 0x1ff0000) == 0) {
                                v54 = atomic_cas32(v51, v53, v53 + 1);
                                v55 = v53 == v54;
                                if (v53 == v54) break;
                                v53 = v55 ? (uint64_t)v53 : (uint64_t)v54;
                            } else {
                                v56 = v53;
                                v57 = atomic_cas32(v51, v53, v53 + 256);
                                v58 = v53 == v57;
                                if (v53 != v57) {
                                    v53 = v58 ? v56 : (uint64_t)v57;
                                    continue;
                                }
                                v59 = ((uint32_t)*(uint64_u *)v52 >> 7) & 0xffffff;
                                if (v59 != 0) {
                                    v60 = *(uint64_u *)v52;
                                    v61 = v59;
                                    for (;;) {
                                        if (__builtin_expect(!!(v60 < v31), 0)) {
                                            pause();
                                            v60 = *(uint64_u *)v52;
                                        } else {
                                            v62 = atomic_cas64((uint64_t)v52, (uint64_t)v60, (uint64_t)(v60 + -4294967296));
                                            v63 = v60 == v62;
                                            v64 = v63 ? v60 : v62;
                                            if (v60 == v64) goto L_b52;
                                            v60 = v64;
                                        }
                                        if (v61 == 1) break;
                                        v61 = v61 - 1;
                                    }
                                }
                                v65 = *(uint64_u *)v52;
                                do {
                                    *(uint64_u *)local_98 = v65;
                                    for (; v65 < v31; v65 = *(uint64_u *)local_98, v31 = 0x100000000) {
                                        if ((uint8_t)sub_140006180(v52, 1, local_98) != 0) {
                                            v31 = 0x100000000;
                                            goto L_b52;
                                        }
                                    }
                                    v66 = atomic_cas64((uint64_t)v52, (uint64_t)v65, (uint64_t)(v65 + -4294967296));
                                    v67 = v65 == v66;
                                    v65 = v67 ? v65 : v66;
                                } while (*(uint64_u *)local_98 != (uint64_t)v65);
                            L_b52:
                                v53 = v56;
                            }
                        }
                        v20 = ((struct s_140e6a410_36 *)(*(ptr_u *)&local_98[48]));
                        v68 = *(uint64_u *)&local_98[32] + ((uint64_t)((uint32_t)v30 >> 6) << 3);
                        *(uint64_u *)v68 = *(uint64_u *)v68 | ((uint64_t)1 << (v30 & 0x3f));
                    }
                    if (v20 == NULL) goto continue_b86;
                L_b54:
                    sub_140004b40(((struct s_140004b40_0 *)(&g_1492c73e8)));
                    v69 = (struct s_140e6a410_37 *)sub_144e28f80(v20);
                    v70 = v69->f0x0_32;
                    v72 = v70 << 4;
                    v71 = (void *)v69->f0x8_64;
                    if (v72 == 0) {
                        v73 = 0;
                    } else {
                        v73 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v71)) + (uint64_t)(v73 >> 4) * 272 + (v73 & 0xf)))) break;
                            v74 = v73 + 1;
                            if (v72 == v74) {
                                v73 = v72;
                                break;
                            }
                            v73 = v74;
                        }
                    }
                    v75 = (uint64_t)(v70 & 0xfffffff) * 272;
                    v76 = (uint64_t)(v73 >> 4) * 272 + (uint8_t)(v73 << 4);
                    if (v76 != v75) {
                        v77 = v75 + 16;
                        v78 = v76 + 16;
                        do {
                            v79 = ((char *)(v71)) + v78;
                            v80 = *(uint32_u *)v79;
                            if (v80 != 0x1ffff) {
                                v81 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                v82 = v80 & 0x1ffff;
                                v83 = *(uint32_u *)(v81->f0x28_64 + ((uint64_t)v82 << 2));
                                if ((~v83 & v81->f0x30_32) == 0) {
                                    if ((v83 & 0x7fe0000) == (v80 & 0xfffe0000)) {
                                        v84 = (void *)v81->f0x0_64;
                                        if (v84 != NULL) {
                                            v85 = ((char *)(v84)) + v82 * v81->f0x8_32;
                                            v86 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_98[24]));
                                            if (__builtin_expect(!!((uint8_t)sub_141fc42f0(v86->f0x0_32, ((void *)(v86->f0x8_64)), *(uint64_u *)&local_98[16], v85) == 0), 1)) {
                                                if (__builtin_expect(!!((uint8_t)sub_140e6b090(((struct s_1400016d0_33 *)(*(uint64_u *)&local_98[40])), ((struct s_1400016d0_33 *)(v85))) != 0), 1)) {
                                                    v87 = ((char *)(v79)) + 8;
                                                    if ((uint8_t)sub_140d34500(((struct s_1400f9e50_32 *)(*(uint64_u *)&local_98[24])), ((struct s_1400262f0_0 *)(*(uint64_u *)v87)), ((struct s_1400016d0_33 *)(v85)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_98[40]))) != 0) {
                                                        v88 = ((struct s_140003340_34 *)(*(ptr_u *)&local_98[24]));
                                                        sub_142af1a70(((struct s_140003fc0_0 *)(v88)), v88->f0x10_32, ((struct s_1400262f0_0 *)(*(uint64_u *)v87)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_98[16])), ((uint64_t)(v85)), *(uint64_u *)&local_98[40]);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (v73 == v72) {
                                v89 = v72;
                                goto continue_b78;
                            }
                            v89 = v73 + 1;
                            for (;;) {
                                v90 = v89 == v72;
                                if (v89 >= v72) {
                                    if (v90) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v71)) + (uint64_t)(v89 >> 4) * 272 + (v89 & 0xf)))) goto continue_b78;
                                v89 = v89 + 1;
                            }
                            v89 = v72;
                        continue_b78:
                            v78 = (uint64_t)(v89 >> 4) * 272 + (uint8_t)(v89 << 4) + 16;
                            v73 = v89;
                        } while (v78 != v77);
                    }
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
                    v2 = *(ptr_u *)&local_98[64];
                    v91 = ((struct s_140e6a410_36 *)(*(ptr_u *)&local_98[48]));
                    if (*(uint8_t *)&local_98[8] == 0) goto continue_b86;
                    v92 = v91->f0x102_16;
                    v93 = *(uint64_u *)&local_98[32] + ((uint64_t)((uint32_t)v92 >> 6) << 3);
                    *(uint64_u *)v93 = *(uint64_u *)v93 & rol64(0xfffffffffffffffe, v92 & 0x3f);
                    v94 = (uint8_t)v91->f0x102_16;
                    v95 = v94 * 24;
                    v96 = v95 + (uint64_t)g_14a9b3708;
                    v97 = atomic_add32(v96, 0xffffffff);
                    v98 = v97 - 1;
                    if ((uint8_t)v98 == 0) {
                        if ((v98 & 0xff0000) == 0) {
                            if ((v98 & 0xff00) != 0) {
                                v99 = *(uint32_u *)v96;
                                for (;;) {
                                    v100 = atomic_cas32(v96, v99, v99 & 0xffff00ff);
                                    v101 = v99 == v100;
                                    v102 = v101 ? (uint64_t)v99 : (uint64_t)v100;
                                    if (v99 != v100) {
                                        v99 = v102;
                                    } else {
                                        break;
                                    }
                                }
                                v103 = (v102 >> 8) & 0xff;
                                if (v103 != 0) {
                                    v104 = ((char *)((void *)g_14a9b3710)) + v95;
                                    v105 = *(uint64_u *)v104;
                                    *(uint64_u *)local_98 = v105;
                                    v106 = (uint64_t)v103 << 32;
                                    for (;;) {
                                        if (v105 < 0) {
                                            *(ptr_u *)&local_98[8] = v104;
                                            v107 = sub_1400062d0(v104, v103, local_98);
                                            v104 = *(ptr_u *)&local_98[8];
                                            if ((uint8_t)v107 != 0) break;
                                            v105 = *(uint64_u *)local_98;
                                        } else {
                                            v108 = atomic_cas64((uint64_t)v104, (uint64_t)v105, v105 + v106);
                                            v109 = v105 == v108;
                                            v105 = v109 ? v105 : v108;
                                            if (*(uint64_u *)local_98 == (uint64_t)v105) break;
                                            *(uint64_u *)local_98 = v105;
                                        }
                                    }
                                }
                            }
                        } else {
                            v110 = ((char *)((void *)g_14a9b3718)) + v95;
                            *(uint64_u *)&local_98[16] = v94;
                            v111 = v98;
                            for (;;) {
                                if (((uint32_t)v111 & 0xff0000) == 0) break;
                                v112 = atomic_cas32(v96, (uint32_t)v111, (uint32_t)(v111 - 0x10000));
                                v113 = (uint32_t)v111 == v112;
                                v114 = v113 ? (uint64_t)(uint32_t)v111 : (uint64_t)v112;
                                v115 = (uint32_t)v111 != v112;
                                if (v115) {
                                    v111 = v114;
                                } else {
                                    v116 = *(uint64_u *)v110;
                                    for (;;) {
                                        *(uint64_u *)local_98 = v116;
                                        for (;;) {
                                            if (v116 > -1) {
                                                v117 = atomic_cas64((uint64_t)v110, (uint64_t)v116, (uint64_t)(v116 + 4294967296));
                                                v118 = v116 == v117;
                                                v116 = v118 ? v116 : v117;
                                                if (*(uint64_u *)local_98 == (uint64_t)v116) goto break_b100;
                                                break;
                                            }
                                            v119 = sub_1400062d0(v110, 1, local_98);
                                            v94 = *(uint64_u *)&local_98[16];
                                            if ((uint8_t)v119 != 0) goto break_b100;
                                            v116 = *(uint64_u *)local_98;
                                        }
                                    }
                                }
                            break_b100:
                                if (!v115) break;
                            }
                        }
                    }
                    v120 = ((struct s_140e6a410_42 *)(*(ptr_u *)&local_98[48]));
                    v121 = v120->f0x103_8;
                    v122 = v120->f0x102_8;
                    v123 = (uint64_t)v121 - 1;
                    v124 = ((uint32_t)v121 << 8) | v122;
                    v125 = atomic_cas16((uint64_t)&v120->f0x102_8, (uint16_t)v124, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v123 == 0) | v122) | ((uint32_t)(uint8_t)v123 << 8)));
                    v126 = (uint16_t)v124 == v125;
                    if (__builtin_expect(!!(v126), 0)) {
                        v127 = v123;
                    } else {
                        v128 = v126 ? (uint64_t)v124 : ((uint64_t)v124 & 0xffffffffffff0000) | v125;
                        for (;;) {
                            v129 = (uint8_t)(v128 >> 8) - 1;
                            v130 = atomic_cas16((uint64_t)&v120->f0x102_8, (uint16_t)v128, (uint16_t)(((uint8_t)(v128 >> 8) == 1 ? 255 : (uint32_t)v128 & 0xff) | ((uint32_t)v129 << 8)));
                            v131 = (uint16_t)v128 == v130;
                            if ((uint16_t)v128 != v130) {
                                v128 = v131 ? v128 : (v128 & 0xffffffffffff0000) | v130;
                            } else {
                                v127 = v129;
                                break;
                            }
                        }
                    }
                    if (v127 != 0) goto continue_b86;
                    v132 = v94 << 32;
                    v133 = *(uint16_u *)&g_14a9b3dae;
                    v134 = *(uint32_u *)&g_14a9b3da8;
                    v135 = *(uint16_u *)&g_14a9b3dac;
                    do {
                        v136 = (uint32_t)v134;
                        *(uint16_u *)(g_14a9b3d20 + (v94 << 1)) = v135;
                        v137 = v135;
                        v138 = (v137 << 32) | ((uint64_t)v133 << 48) | v136;
                        v139 = atomic_cas64((uint64_t)&g_14a9b3da8, v138, (v137 << 48) | v132 | v136);
                        v140 = v138 == v139;
                        v134 = v140 ? v138 : v139;
                        v133 = v134 >> 48;
                        v135 = v134 >> 32;
                    } while (v138 != v139);
                continue_b86:
                    v10 = ((char *)(v10)) + 4;
                } while ((uint64_t)v10 != *(uint64_u *)&local_98[80]);
            }
        }
        v141 = *(uint64_u *)&local_98[56];
        v3 = (uint32_t)v3 + 1;
        for (;;) {
            if ((uint32_t)v3 >= v141) {
                if (__builtin_expect(!!(v141 == (uint32_t)v3), 1)) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bdbf88))); return;
                }
            } else {
                v142 = *(uint32_u *)(((char *)(v2)) + (uint64_t)(uint32_t)v3 * 24);
                if (v142 != 0) break;
            }
            v3 = (uint32_t)v3 + 1;
        }
        v7 = v142;
    }
}

void sub_140e6ace0(struct s_140e6ace0_0 *a1, uint32_t a2, void *a3)
{
    if ((uint8_t)sub_142af1140(((struct s_14011c6a0_32 *)(a1->f0x0_64))) != 0) {
        sub_142af11b0(a1, a2, ((uint64_t)(a3)));
    }
    sub_141fc4100(a1);
    if (a1->f0x1d_8 == 0) {
        a1->f0x1f_8 = 0;
    }
    return;
}

int8_t sub_140e6ad30(struct s_140e6ad30_0 *a1, struct s_140e6ad30_1 *a2, struct s_140e6ad30_2 *a3, struct s_140493a30_0 *a4)
{
    struct s_140c28fd0_1 *v1, *v2, *v3, *v4, *v5, *v12, *v28;
    struct s_140e6ad30_32 *v6;
    struct s_140e6ad30_33 *v7;
    struct s_140e6ad30_34 *v8;
    uint32_t v9, v10, v23, v24, v26;
    uint128_t v11, v13, v14, v15, v25, v29, v30, v31;
    struct s_140e6ad30_35 *v16;
    uint16_t v17;
    void *v18, *v20;
    uint64_t v19, v21;
    struct s_140e6ad30_36 *v22;
    uint8_t v27;
    uint32_t local_cc;
    uint128_t local_c8;
    uint8_t local_b8[12];
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_140c28fd0_1 *)sub_140263e80(((struct s_14011c6a0_32 *)(a3->f0x0_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 1;
    }
    v2 = (struct s_140c28fd0_1 *)sub_140e6b090(a2, a4);
    if ((uint8_t)(uint64_t)v2 == 0) {
        v1 = v2;
        return 1;
    }
    v3 = (struct s_140c28fd0_1 *)sub_140e6b340(a1, v1, a4, a2);
    if ((uint8_t)(uint64_t)v3 == 0) {
        v1 = v3;
        return 1;
    }
    if (a3->f0x1e_8 != 0) {
        return 0;
    }
    if (!(0.0f >= a3->f0x18_f32)) {
        return 0;
    }
    v4 = (struct s_140c28fd0_1 *)sub_140e6b900(a1, v1);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v4 == 0), 0)) {
        v1 = v4;
        return 1;
    }
    v5 = (struct s_140c28fd0_1 *)sub_140c28fd0(a1->f0x10_32, v1, 0x1ffff);
    if ((uint8_t)(uint64_t)v5 == 0 && a3->f0x8_32 == 0) {
        v1 = v5;
        return 1;
    }
    v6 = (struct s_140e6ad30_32 *)a3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_140e6ad30_33 *)sub_144ed0b20(v6->f0xc_32);
    if (v7 == NULL) {
        return 0;
    }
    if ((v7->f0x214_8 & 1) != 0) {
        return 0;
    }
    v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v9 = (uint32_t)(((uint64_t)a4 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    sub_14155a4e0(&local_ac, a1->f0x10_32, v1, (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9, 1);
    v10 = local_ac;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        sub_140e6b1e0(((struct s_1402150f0_33 *)(local_b8)), v10, a2, v1);
        v11 = sub_1451e9e50(a2->f0xf8_16, *(uint32_u *)&local_b8[4], *(uint32_u *)&local_b8[8], 0x3750155f);
        v12 = ((struct s_1400016d0_33 *)(((char *)((void *)v7)) + 16));
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v12)) & 7) == 0), 0)) {
            ((void (*)(FD_ANYARGS))sub_140422040)(v7, &local_c8,   &v12);
        } else {
            local_c8 = *(uint128_t *)v12;
        }
        local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_88, &local_78);
        v13 = v_fsub32x4(local_c8, local_78);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > as_f32((uint32_t)v11) * as_f32((uint32_t)v11)) {
            v1 = v12;
            return 1;
        }
    }
    v16 = (struct s_140e6ad30_35 *)sub_140c5f790(a1->f0x10_32);
    if (v16 == NULL) {
        return 0;
    }
    v17 = v16->f0x48_16;
    if (v17 == 0) {
        return 0;
    }
    v18 = (void *)v16->f0x40_64;
    v19 = (uint32_t)v17 << 2;
    v20 = ((char *)((void *)v7)) + 16;
    v21 = 0;
    for (;;) {
        v22 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v23 = (uint32_t)(((uint64_t)a4 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
        sub_14155a4e0(&local_cc, *(uint32_u *)(((char *)(v18)) + v21), v1, (*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) & 0xfffe0000) | v23, 1);
        v24 = local_cc;
        if (v24 != 0) {
            sub_140e6b1e0(((struct s_1402150f0_33 *)(local_b8)), v24, a2, v1);
            v25 = sub_1451e9e50(a2->f0xf8_16, *(uint32_u *)&local_b8[4], *(uint32_u *)&local_b8[8], 0x3750155f);
            v26 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v20));
            v27 = ~(uint8_t)v26;
            v28 = (struct s_140c28fd0_1 *)(((uint64_t)v26 & 0xffffffffffffff00) | v27);
            if (__builtin_expect(!!((v27 & 7) != 0), 0)) {
                local_c8 = *(uint128_t *)v20;
            } else {
                ((void (*)(FD_ANYARGS))sub_140422040)(v7, &local_c8,   &v28);
            }
            local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_a8, &local_98);
            v29 = v_fsub32x4(local_c8, local_98);
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > as_f32((uint32_t)v25) * as_f32((uint32_t)v25)) {
                v1 = v28;
                return 1;
            }
        }
        v21 = v21 + 4;
        if (v19 == v21) break;
    }
    return 0;
}

int32_t sub_140e6b090(struct s_144fe0120_0 *a1, struct s_140e6b0e0_0 *a2)
{
    uint32_t v1;
    uint64_t v2;

    if ((uint8_t)sub_140e6b0e0(a2, 0) == 0) {
        v1 = 0;
    } else {
        v2 = sub_144fe0120(a1, a2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1);
        v1 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
    }
    return v1;
}

int8_t sub_140e6b0e0(struct s_140e6b0e0_0 *a1, struct s_140e6b0e0_1 *a2)
{
    struct s_140e6b0e0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint32_t local_24;

    if (__builtin_expect(!!((uint8_t)sub_140e6b190() == 0), 0)) {
        return 0;
    }
    v1 = (struct s_140e6b0e0_32 *)sub_144f68b80(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_141c89ea0(&local_24, a2->f0xb8_32, a2->f0x100_32);
        v2 = sub_140e6b1c0(local_24);
        if (a2->f0x15c_8 != 2) {
            v3 = sub_140e6b180(v1->f0xcc8d_8, (uint32_t)v2);
        } else {
            v3 = sub_1400ea540(((struct s_1400ea540_0 *)(v1)), (uint32_t)v2);
        }
    } else {
        v4 = sub_140e6b1c0(0);
        v3 = sub_140e6b180(v1->f0xcc8d_8, (uint32_t)v4);
    }
    if ((uint8_t)v3 == 0) {
        v5 = sub_1400ea570(a1);
        return (uint8_t)v5 ^ 1;
    }
    return 0;
}

int8_t sub_140e6b180(uint8_t a1, uint32_t a2)
{
    return (a2 == 0) & a1;
}

int8_t sub_140e6b190(void)
{
    bool v1;

    v1 = (int32_t)sub_140e6b1b0() > 0;
    return v1;
}

int32_t sub_140e6b1b0(void)
{
    return *(uint32_u *)&g_14a0206cc;
}

int32_t sub_140e6b1c0(uint32_t a1)
{
    struct s_140e6b1c0_32 *v1;
    uint32_t v2;

    v1 = (struct s_140e6b1c0_32 *)sub_140c5f790(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x74_32;
    }
    return v2;
}

void sub_140e6b1e0(struct s_140e6b1e0_0 *a1, uint32_t a2, void *a3, void *a4)
{
    struct s_140e6b1e0_32 *v1;
    uint64_t v2, v6, v7;
    int32_t v3, v12, v13;
    uint16_t v4;
    void *v5, *v9;
    uint128_t v8, v11;
    struct class_146600350 *v10;
    uint8_t local_160[258];

    v1 = (struct s_140e6b1e0_32 *)sub_141140040(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4c_64;
    v3 = v1->f0x48_32;
    *(uint16_u *)local_160 = 0;
    *(uint8_t *)&local_160[2] = 1;
    *(v256_u *)&local_160[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_160[72] = 0;
    *(v256_u *)&local_160[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_160[112] = 0;
    *(v256_u *)&local_160[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_160, 0, a3);
    sub_144ed0120(local_160, 1, a4);
    v4 = v1->f0x40_16;
    if (v4 != 0) {
        v5 = (void *)v1->f0x38_64;
        v6 = (uint64_t)((uint32_t)v4 << 3) * 3;
        v7 = 0;
        v8 = v2;
        do {
            v9 = ((char *)(v5)) + v7;
            v10 = ((struct class_146600350 *)(*(ptr_u *)v9));
            if (v10 == NULL) goto continue_b8;
            if ((uint8_t)sub_14519fae0(v10, ((struct s_1400704c0_1 *)(local_160))) == 0) goto continue_b8;
            v11 = *(uint64_u *)(((char *)(v9)) + 16);
            v12 = *(uint32_u *)(((char *)(v9)) + 12);
            v8 = v_select32x4(v_fcmp_une32x4(v11, u128(0xbf800000bf800000, 0xbf800000bf800000)), v11, v8);
            if (v3 <= v12) {
                v13 = *(uint32_u *)(((char *)(v9)) + 8);
                v3 = v3 <= v13 ? v13 : v3;
            } else {
                v3 = v12;
            }
        continue_b8:
            v7 = v7 + 24;
        } while (v6 != v7);
        v2 = v8;
    }
    a1->f0x4_64 = v2;
    a1->f0x0_32 = v3;
    return;
}

int8_t sub_140e6b340(struct s_140d34500_0 *a1, struct s_140e6b340_1 *a2, struct s_140493a30_0 *a3, struct s_140d34500_3 *a4)
{
    void *r15;
    uint64_t rbp;
    uint8_t v1, v3, v4, v13, v53, v79, v80, v86, v87;
    struct s_140e6b340_34 *v2, *v85, *v93, *v96, *v97;
    uint32_t v5, v10, v25, v26, v33, v34, v37, v39, v41, v51, v58, v59, v60, v61, v63, v64, v72, v81,
        v82;
    int16_t v6, v8, v11, v14, v27, v30, v83, v88, v91, v92;
    uint64_t v7, v9, v15, v16, v17, v18, v20, v21, v22, v23, v29, v31, v32, v36, v48, v54, v55, v56, v57,
        v67, v71, v74, v90, v94, v95;
    bool v12, v19, v24, v28, v35, v38, v43, v47, v62, v69, v73, v75, v78, v84, v89, v98;
    int64_t v40, v42, v44, v45, v46, v66, v68, v76, v77;
    struct s_140e6b340_35 *v49;
    struct s_140e6b340_36 *v50;
    struct s_140d34500_1 *v52;
    void *v65, *v70;
    uint8_t local_68[40];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v2 = (struct s_140e6b340_34 *)sub_144fc04a0(a2->f0x9c_32);
    v3 = v2 != NULL;
    v4 = v3 & v1;
    v5 = (rbp & 0xffffffffffffff00) | v4;
    if (v4 == 1) {
        v6 = v2->f0x102_16;
        v7 = (uint64_t)v6 & 0xff;
        if (v7 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v7 >> 6) << 3) + 5016) >> ((uint64_t)v6 & 0x3f)) & 1) {
                v5 = 0;
                goto L_b40;
            }
        }
        v8 = ((uint32_t)v6 & 0xffffff00) + v7 + 256;
        v9 = v6;
        v10 = v6;
        for (;;) {
            v11 = atomic_cas16((uint64_t)&v2->f0x102_8, (uint16_t)v9, v8);
            v12 = (uint16_t)v9 == v11;
            v9 = v12 ? v9 : (v9 & 0xffffffffffff0000) | v11;
            if (v12) break;
            v8 = (uint32_t)v9 + 256;
            v10 = v9;
        }
        *(ptr_u *)&local_68[32] = a4;
        *(ptr_u *)&local_68[24] = a3;
        *(ptr_u *)&local_68[16] = a1;
        *(uint32_u *)&local_68[12] = v5;
        if ((uint16_t)v10 > 255) {
            if ((uint8_t)v10 != 255) {
                v13 = v10;
            } else {
                do {
                    v14 = v2->f0x102_16;
                } while ((uint8_t)v14 == 255);
                v13 = v14;
            }
        } else {
            for (;;) {
            continue_140e6b442:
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
                        if ((uint16_t)(v20 >> 32) == 64) goto continue_140e6b442;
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
            v27 = atomic_cas16((uint64_t)&v2->f0x102_8, (uint16_t)v26, (uint16_t)(v25 | 0x100));
            v28 = (uint16_t)v26 == v27;
            v29 = v28 ? (uint64_t)v26 : ((uint64_t)v26 & 0xffffffffffff0000) | v27;
            while (!v28) {
                v30 = atomic_cas16((uint64_t)&v2->f0x102_8, (uint16_t)v29, (uint16_t)(((uint32_t)v29 & 0xffffff00) | v25));
                v28 = (uint16_t)v29 == v30;
                v29 = v28 ? v29 : (v29 & 0xffffffffffff0000) | v30;
            }
        }
        v31 = (uint64_t)v13 * 24;
        v32 = v31 + (uint64_t)g_14a9b3708;
        r15 = ((char *)((void *)g_14a9b3710)) + v31;
        v33 = *(uint32_u *)v32;
        for (;;) {
            if ((v33 & 0x1ff0000) == 0) {
                v34 = atomic_cas32(v32, v33, v33 + 1);
                v35 = v33 == v34;
                if (v33 == v34) break;
                v33 = v35 ? (uint64_t)v33 : (uint64_t)v34;
            } else {
                v36 = v33;
                v37 = atomic_cas32(v32, v33, v33 + 256);
                v38 = v33 == v37;
                if (v33 != v37) {
                    v33 = v38 ? v36 : (uint64_t)v37;
                    continue;
                }
                v39 = ((uint32_t)*(uint64_u *)r15 >> 7) & 0xffffff;
                if (v39 != 0) {
                    v40 = *(uint64_u *)r15;
                    v41 = v39;
                    for (;;) {
                        if (__builtin_expect(!!(v40 < 4294967296), 0)) {
                            pause();
                            v40 = *(uint64_u *)r15;
                        } else {
                            v42 = atomic_cas64((uint64_t)r15, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                            v43 = v40 == v42;
                            v44 = v43 ? v40 : v42;
                            if (v40 == v44) goto L_b38;
                            v40 = v44;
                        }
                        if (v41 == 1) break;
                        v41 = v41 - 1;
                    }
                }
                v45 = *(uint64_u *)r15;
                do {
                    *(uint64_u *)local_68 = v45;
                    for (; v45 <= 4294967295; v45 = *(uint64_u *)local_68) {
                        if ((uint8_t)sub_140006180(r15, 1, local_68) != 0) goto L_b38;
                    }
                    v46 = atomic_cas64((uint64_t)r15, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                    v47 = v45 == v46;
                    v45 = v47 ? v45 : v46;
                } while (*(uint64_u *)local_68 != (uint64_t)v45);
            L_b38:
                v33 = v36;
            }
        }
        a3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_68[24]));
        a1 = ((struct s_1400f9e50_32 *)(*(ptr_u *)&local_68[16]));
        v5 = *(uint32_u *)&local_68[12];
        v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v13 >> 6) << 3) + 5016;
        *(uint64_u *)v48 = *(uint64_u *)v48 | ((uint64_t)1 << (v13 & 0x3f));
        a4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_68[32]));
    }
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return v3 & (uint8_t)(uint64_t)r15;
    }
L_b40:
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492c73e8)));
    v49 = (struct s_140e6b340_35 *)sub_144e28f80(v2);
    v50 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v51 = (uint32_t)(((uint64_t)a3 - v50->f0x0_64) / v50->f0x8_32) & 0x1ffff;
    v52 = (struct s_140d34500_1 *)sub_1451ad320(v49->f0x0_32, ((void *)(v49->f0x8_64)), (*(uint32_u *)(v50->f0x28_64 + ((uint64_t)v51 << 2)) & 0xfffe0000) | v51);
    if (v52 == NULL) {
        r15 = NULL;
    } else {
        r15 = (void *)(uint64_t)(uint32_t)sub_140d34500(a1, v52, a3, a4);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
    if ((uint8_t)v5 == 0) {
        return v3 & (uint8_t)(uint64_t)r15;
    }
    v53 = v2->f0x102_16;
    v54 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v53 >> 6) << 3) + 5016;
    *(uint64_u *)v54 = *(uint64_u *)v54 & rol64(0xfffffffffffffffe, v53 & 0x3f);
    v55 = (uint8_t)v2->f0x102_16;
    v56 = v55 * 24;
    v57 = v56 + (uint64_t)g_14a9b3708;
    v58 = atomic_add32(v57, 0xffffffff);
    v59 = v58 - 1;
    if ((uint8_t)v59 == 0) {
        if ((v59 & 0xff0000) == 0) {
            if ((v59 & 0xff00) != 0) {
                v60 = *(uint32_u *)v57;
                for (;;) {
                    v61 = atomic_cas32(v57, v60, v60 & 0xffff00ff);
                    v62 = v60 == v61;
                    v63 = v62 ? (uint64_t)v60 : (uint64_t)v61;
                    if (__builtin_expect(!!(v60 != v61), 1)) {
                        v60 = v63;
                    } else {
                        break;
                    }
                }
                v64 = (v63 >> 8) & 0xff;
                if (v64 != 0) {
                    v65 = ((char *)((void *)g_14a9b3710)) + v56;
                    v67 = (uint64_t)v64 << 32;
                    v66 = *(uint64_u *)v65;
                    *(uint64_u *)local_68 = v66;
                    for (;;) {
                        if (v66 < 0) {
                            if ((uint8_t)sub_1400062d0(v65, v64, local_68) != 0) break;
                            v66 = *(uint64_u *)local_68;
                        } else {
                            v68 = atomic_cas64((uint64_t)v65, (uint64_t)v66, v66 + v67);
                            v69 = v66 == v68;
                            v66 = v69 ? v66 : v68;
                            if (*(uint64_u *)local_68 == (uint64_t)v66) break;
                            *(uint64_u *)local_68 = v66;
                        }
                    }
                }
            }
        } else {
            v70 = ((char *)((void *)g_14a9b3718)) + v56;
            v71 = v59;
            for (;;) {
                if (((uint32_t)v71 & 0xff0000) == 0) break;
                v72 = atomic_cas32(v57, (uint32_t)v71, (uint32_t)(v71 - 0x10000));
                v73 = (uint32_t)v71 == v72;
                v74 = v73 ? (uint64_t)(uint32_t)v71 : (uint64_t)v72;
                v75 = (uint32_t)v71 != v72;
                if (__builtin_expect(!!(v75), 0)) {
                    v71 = v74;
                } else {
                    v76 = *(uint64_u *)v70;
                    for (;;) {
                        *(uint64_u *)local_68 = v76;
                        for (;;) {
                            if (v76 > -1) {
                                v77 = atomic_cas64((uint64_t)v70, (uint64_t)v76, (uint64_t)(v76 + 4294967296));
                                v78 = v76 == v77;
                                v76 = v78 ? v76 : v77;
                                if (*(uint64_u *)local_68 == (uint64_t)v76) goto break_b64;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v70, 1, local_68) != 0) goto break_b64;
                            v76 = *(uint64_u *)local_68;
                        }
                    }
                }
            break_b64:
                if (!v75) break;
            }
        }
    }
    v79 = v2->f0x103_8;
    v80 = v2->f0x102_8;
    v81 = (uint64_t)v79 - 1;
    v82 = ((uint32_t)v79 << 8) | v80;
    v83 = atomic_cas16((uint64_t)&v2->f0x102_8, (uint16_t)v82, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v81 == 0) | v80) | ((uint32_t)(uint8_t)v81 << 8)));
    v84 = (uint16_t)v82 == v83;
    v85 = (struct s_140e6b340_34 *)(v84 ? (uint64_t)v82 : ((uint64_t)v82 & 0xffffffffffff0000) | v83);
    if (__builtin_expect(!!(v84), 0)) {
        v86 = v81;
    } else {
        for (;;) {
            v87 = (uint8_t)((uint64_t)v85 >> 8) - 1;
            v88 = atomic_cas16((uint64_t)&v2->f0x102_8, (uint16_t)(uint64_t)v85, (uint16_t)(((uint8_t)((uint64_t)v85 >> 8) == 1 ? 255 : (uint32_t)(uint64_t)v85 & 0xff) | ((uint32_t)v87 << 8)));
            v89 = (uint16_t)(uint64_t)v85 == v88;
            if ((uint16_t)(uint64_t)v85 != v88) {
                v85 = (struct s_140e6b340_34 *)(v89 ? (uint64_t)v85 : ((uint64_t)v85 & 0xffffffffffff0000) | v88);
            } else {
                v86 = v87;
                break;
            }
        }
    }
    if (v86 != 0) {
        return v3 & (uint8_t)(uint64_t)r15;
    }
    v90 = v55 << 32;
    v91 = *(uint16_u *)&g_14a9b3dac;
    v92 = *(uint16_u *)&g_14a9b3dae;
    v93 = (struct s_140e6b340_34 *)(uint64_t)*(uint32_u *)&g_14a9b3da8;
    do {
        v94 = v91;
        *(uint16_u *)(g_14a9b3d20 + (v55 << 1)) = v91;
        v95 = (uint32_t)(uint64_t)v93;
        v96 = (struct s_140e6b340_34 *)((v94 << 32) | ((uint64_t)v92 << 48) | v95);
        v97 = (struct s_140e6b340_34 *)atomic_cas64((uint64_t)&g_14a9b3da8, (uint64_t)v96, (v94 << 48) | v90 | v95);
        v98 = v96 == v97;
        v93 = v98 ? v96 : v97;
        v91 = (uint64_t)v93 >> 32;
        v92 = (uint64_t)v93 >> 48;
    } while (v96 != v97);
    return v3 & (uint8_t)(uint64_t)r15;
}

int8_t sub_140e6b900(struct s_140e6b900_0 *a1, struct s_140e6b900_1 *a2)
{
    uint64_t rdi;
    uint8_t v1, v3, v13, v61, v73, v89, v115, v116, v121, v122;
    struct s_140e6b900_34 *v2, *v5, *v125, *v131, *v132;
    uint32_t v4, v10, v25, v26, v34, v35, v38, v40, v42, v51, v52, v54, v56, v59, v63, v65, v66, v67,
        v72, v74, v76, v94, v95, v96, v97, v99, v100, v108, v117, v118;
    uint16_t v6, v8, v11, v14, v27, v30, v83, v119, v123, v127, v128;
    uint64_t v7, v9, v15, v16, v17, v18, v20, v21, v22, v23, v29, v31, v32, v37, v49, v55, v57, v58, v60,
        v68, v69, v70, v71, v77, v80, v81, v86, v87, v88, v90, v91, v92, v93, v103, v107, v110, v126,
        v129, v130;
    bool v12, v19, v24, v28, v36, v39, v44, v48, v75, v78, v98, v105, v109, v111, v114, v120, v124, v133;
    void *v33, *v53, *v64, *v85, *v101, *v106;
    int64_t v41, v43, v45, v46, v47, v102, v104, v112, v113;
    struct s_140e6b900_35 *v50;
    struct s_140e6b900_36 *v62;
    struct s_140e6b900_37 *v79;
    struct s_140e6b900_39 *v82;
    struct s_140e6b900_40 *v84;
    uint8_t local_c0[72];
    uint128_t local_78;
    uint128_t local_68;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v2 = (struct s_140e6b900_34 *)sub_144fc04a0(a2->f0x9c_32);
    v3 = (v2 != NULL) & v1;
    v4 = (rdi & 0xffffffffffffff00) | v3;
    if (v3 != 1) {
        v5 = v2;
    } else {
        v6 = v2->f0x102_16;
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
            v11 = atomic_cas16((uint64_t)&v2->f0x102_8, (uint16_t)v9, v8);
            v12 = (uint16_t)v9 == v11;
            v9 = v12 ? v9 : (v9 & 0xffffffffffff0000) | v11;
            if (v12) break;
            v8 = (uint32_t)v9 + 256;
            v10 = v9;
        }
        *(uint32_u *)&local_c0[12] = v4;
        *(ptr_u *)&local_c0[24] = a1;
        if ((uint16_t)v10 > 255) {
            if ((uint8_t)v10 != 255) {
                v13 = v10;
            } else {
                do {
                    v14 = v2->f0x102_16;
                } while ((uint8_t)v14 == 255);
                v13 = v14;
            }
        } else {
            for (;;) {
            continue_140e6b9fb:
                v15 = *(uint64_u *)&g_14a9b3da8;
                v13 = v15 >> 32;
                if ((uint16_t)(v15 >> 32) == 64) continue;
                v16 = v15 >> 48;
                v17 = (uint32_t)(v15 + 1) | ((v16 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v16 << 1)) << 48));
                v18 = atomic_cas64((uint64_t)&g_14a9b3da8, v15, v17);
                v19 = v15 == v18;
                if (__builtin_expect(!!(!v19), 0)) {
                    v20 = v19 ? v15 : v18;
                    for (;;) {
                        v13 = v20 >> 32;
                        if ((uint16_t)(v20 >> 32) == 64) goto continue_140e6b9fb;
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
            v27 = atomic_cas16((uint64_t)&v2->f0x102_8, (uint16_t)v26, (uint16_t)(v25 | 0x100));
            v28 = (uint16_t)v26 == v27;
            v29 = v28 ? (uint64_t)v26 : ((uint64_t)v26 & 0xffffffffffff0000) | v27;
            while (!v28) {
                v30 = atomic_cas16((uint64_t)&v2->f0x102_8, (uint16_t)v29, (uint16_t)(((uint32_t)v29 & 0xffffff00) | v25));
                v28 = (uint16_t)v29 == v30;
                v29 = v28 ? v29 : (v29 & 0xffffffffffff0000) | v30;
            }
        }
        v31 = (uint64_t)v13 * 24;
        v32 = v31 + (uint64_t)g_14a9b3708;
        v33 = ((char *)((void *)g_14a9b3710)) + v31;
        v34 = *(uint32_u *)v32;
        for (;;) {
        continue_b22:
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
                v41 = *(uint64_u *)v33;
                v42 = v40;
                while (v42 != 0) {
                    if (__builtin_expect(!!(v41 < 4294967296), 0)) {
                        pause();
                        v41 = *(uint64_u *)v33;
                    } else {
                        v43 = atomic_cas64((uint64_t)v33, (uint64_t)v41, (uint64_t)(v41 + -4294967296));
                        v44 = v41 == v43;
                        v45 = v44 ? v41 : v43;
                        if (v41 == v45) {
                            v34 = v37;
                            goto continue_b22;
                        }
                        v41 = v45;
                    }
                    v42 = v42 - 1;
                }
                v46 = *(uint64_u *)v33;
                do {
                    *(uint64_u *)local_c0 = v46;
                    for (; v46 <= 4294967295; v46 = *(uint64_u *)local_c0) {
                        if (__builtin_expect(!!((uint8_t)sub_140006180(v33, 1, local_c0) != 0), 1)) {
                            v34 = v37;
                            goto continue_b22;
                        }
                    }
                    v47 = atomic_cas64((uint64_t)v33, (uint64_t)v46, (uint64_t)(v46 + -4294967296));
                    v48 = v46 == v47;
                    v46 = v48 ? v46 : v47;
                } while (*(uint64_u *)local_c0 != (uint64_t)v46);
                v34 = v37;
            }
        }
        v4 = *(uint32_u *)&local_c0[12];
        a1 = ((struct s_1400f9e50_32 *)(*(ptr_u *)&local_c0[24]));
        v5 = ((struct s_140e6b340_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v49 = (uint64_t)v5 + ((uint64_t)((uint32_t)v13 >> 6) << 3) + 5016;
        *(uint64_u *)v49 = *(uint64_u *)v49 | ((uint64_t)1 << (v13 & 0x3f));
    }
    if (v2 == NULL) {
        return 1;
    }
L_b40:
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492c73e8)));
    v50 = (struct s_140e6b900_35 *)sub_144e28f80(v2);
    if ((uint8_t)sub_140005970(((uint64_t)v2 & 0xffffffffffffff00) | v50->f0x24_8) == 0) {
        v51 = 0;
    } else {
        v52 = v50->f0x0_32;
        *(ptr_u *)&local_c0[40] = v50;
        v53 = (void *)v50->f0x8_64;
        *(uint64_u *)&local_c0[48] = v52;
        v54 = v52 << 4;
        if (v54 == 0) {
            v55 = 0;
        } else {
            v55 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v53)) + (uint64_t)((uint32_t)v55 >> 4) * 272 + ((uint32_t)v55 & 0xf)))) break;
                v56 = (uint32_t)v55 + 1;
                if (v54 == v56) {
                    v55 = v54;
                    break;
                }
                v55 = v56;
            }
        }
        v57 = (uint64_t)((uint32_t)*(uint64_u *)&local_c0[48] & 0xfffffff) * 272;
        v58 = (uint64_t)((uint32_t)v55 >> 4) * 272 + (uint8_t)((uint32_t)v55 << 4);
        if (v58 != v57) {
            v59 = a1->f0x10_32;
            *(uint32_u *)&local_c0[12] = v4;
            *(ptr_u *)&local_c0[24] = a1;
            *(ptr_u *)&local_c0[16] = v2;
            *(ptr_u *)&local_c0[64] = v53;
            *(uint64_u *)&local_c0[56] = v57 + 16;
            v60 = v58 + 16;
            v61 = 0;
            do {
                v62 = ((struct s_1400262f0_0 *)(*(ptr_u *)(((char *)(v53)) + v60 + 8)));
                *(uint32_u *)&local_c0[36] = v55;
                if (v62 != NULL) {
                    v63 = v62->f0x0_32;
                    v65 = v63 << 4;
                    v64 = (void *)v62->f0x8_64;
                    if (v65 == 0) {
                        v66 = 0;
                    } else {
                        v66 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v64)) + (uint64_t)(v66 >> 4) * 272 + (v66 & 0xf)))) break;
                            v67 = v66 + 1;
                            if (v65 == v67) {
                                v66 = v65;
                                break;
                            }
                            v66 = v67;
                        }
                    }
                    v68 = (uint64_t)(v63 & 0xfffffff) * 272;
                    v69 = (uint64_t)(v66 >> 4) * 272 + (uint8_t)(v66 << 4);
                    if (v69 != v68) {
                        v70 = v68 + 16;
                        v71 = v69 + 16;
                        for (;;) {
                            v72 = v59;
                            v73 = (uint8_t)sub_1401337d0(*(uint32_u *)(((char *)(v64)) + v71), v59);
                            if (v73 != 0) break;
                            if (v66 == v65) {
                                v74 = v65;
                                goto continue_b67;
                            }
                            v74 = v66 + 1;
                            for (;;) {
                                v75 = v74 == v65;
                                if (v74 >= v65) {
                                    if (v75) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v64)) + (uint64_t)(v74 >> 4) * 272 + (v74 & 0xf)))) goto continue_b67;
                                v74 = v74 + 1;
                            }
                            v74 = v65;
                        continue_b67:
                            v61 = v61 | v73;
                            v71 = (uint64_t)(v74 >> 4) * 272 + (uint8_t)(v74 << 4) + 16;
                            if (v71 == v70) {
                                v59 = v72;
                                goto L_b70;
                            }
                            v59 = v72;
                            v66 = v74;
                        }
                        v59 = v72;
                        v61 = 1;
                    }
                }
            L_b70:
                v76 = *(uint32_u *)&local_c0[36];
                v53 = *(ptr_u *)&local_c0[64];
                v77 = *(uint64_u *)&local_c0[56];
                if (v76 == v54) {
                    v55 = v54;
                    goto continue_b78;
                }
                v55 = v76 + 1;
                for (;;) {
                    v78 = (uint32_t)v55 == v54;
                    if ((uint32_t)v55 >= v54) {
                        if (v78) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v53)) + (uint64_t)((uint32_t)v55 >> 4) * 272 + ((uint32_t)v55 & 0xf)))) goto continue_b78;
                    v55 = (uint32_t)v55 + 1;
                }
                v55 = v54;
            continue_b78:
                v60 = (uint64_t)((uint32_t)v55 >> 4) * 272 + (uint8_t)((uint32_t)v55 << 4) + 16;
            } while (v60 != v77);
            if ((v61 & 1) == 0) {
                v51 = 0;
                v4 = *(uint32_u *)&local_c0[12];
                v2 = ((struct s_140e6b340_34 *)(*(ptr_u *)&local_c0[16]));
            } else {
                v79 = ((struct s_140026830_32 *)(*(ptr_u *)&local_c0[40]));
                v80 = sub_140fe3170(v79->f0x10_32, ((void *)(v79->f0x18_64)), v59);
                v2 = ((struct s_140e6b340_34 *)(*(ptr_u *)&local_c0[16]));
                v4 = *(uint32_u *)&local_c0[12];
                if ((uint8_t)v80 == 0) {
                    v51 = 0;
                } else {
                    v81 = *(uint64_u *)&local_c0[48];
                    local_68 = 0;
                    if (__builtin_expect(!!((uint8_t)sub_142af0b40(v81, v53, v59, &local_68) != 0), 0)) {
                        v51 = 0;
                    } else {
                        v82 = (struct s_140e6b900_39 *)sub_140c5f790(*(uint32_u *)(*(uint64_u *)&local_c0[24] + 16));
                        v51 = (v55 & 0xffffffffffffff00) | 1;
                        if (v82 != NULL) {
                            v83 = v82->f0x48_16;
                            v84 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_c0[40]));
                            if (v83 != 0) {
                                v85 = (void *)v82->f0x40_64;
                                v86 = ((uint64_t)v83 << 2) - 4;
                                v87 = 0;
                                for (;;) {
                                    local_78 = 0;
                                    v88 = sub_142af0b40(v84->f0x0_32, ((void *)(v84->f0x8_64)), *(uint32_u *)(((char *)(v85)) + v87), &local_78);
                                    if ((uint8_t)v88 != 0) break;
                                    if (v86 != v87) {
                                        v87 = v87 + 4;
                                    } else {
                                        break;
                                    }
                                }
                                v51 = ((uint64_t)(uint32_t)v88 & 0xffffffffffffff00) | ((uint8_t)v88 ^ 1);
                                v4 = *(uint32_u *)&local_c0[12];
                                v2 = ((struct s_140e6b340_34 *)(*(ptr_u *)&local_c0[16]));
                            }
                        }
                    }
                }
            }
        } else {
            v51 = 0;
        }
    }
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_1492c73e8,   &v5);
    if ((uint8_t)v4 == 0) {
        if ((uint8_t)v51 == 0) {
            return 0;
        }
        return 1;
    }
    v89 = v2->f0x102_16;
    v90 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v89 >> 6) << 3) + 5016;
    *(uint64_u *)v90 = *(uint64_u *)v90 & rol64(0xfffffffffffffffe, v89 & 0x3f);
    v91 = (uint8_t)v2->f0x102_16;
    v92 = v91 * 24;
    v93 = v92 + (uint64_t)g_14a9b3708;
    v94 = atomic_add32(v93, 0xffffffff);
    v95 = v94 - 1;
    if ((uint8_t)v95 == 0) {
        if ((v95 & 0xff0000) == 0) {
            if ((v95 & 0xff00) != 0) {
                v96 = *(uint32_u *)v93;
                for (;;) {
                    v97 = atomic_cas32(v93, v96, v96 & 0xffff00ff);
                    v98 = v96 == v97;
                    v99 = v98 ? (uint64_t)v96 : (uint64_t)v97;
                    if (v96 != v97) {
                        v96 = v99;
                    } else {
                        break;
                    }
                }
                v100 = (v99 >> 8) & 0xff;
                if (v100 != 0) {
                    v101 = ((char *)((void *)g_14a9b3710)) + v92;
                    v102 = *(uint64_u *)v101;
                    v103 = (uint64_t)v100 << 32;
                    *(uint64_u *)local_c0 = v102;
                    for (;;) {
                        if (v102 < 0) {
                            if ((uint8_t)sub_1400062d0(v101, v100, local_c0) != 0) break;
                            v102 = *(uint64_u *)local_c0;
                        } else {
                            v104 = atomic_cas64((uint64_t)v101, (uint64_t)v102, v102 + v103);
                            v105 = v102 == v104;
                            v102 = v105 ? v102 : v104;
                            if (*(uint64_u *)local_c0 == (uint64_t)v102) break;
                            *(uint64_u *)local_c0 = v102;
                        }
                    }
                }
            }
        } else {
            v106 = ((char *)((void *)g_14a9b3718)) + v92;
            v107 = v95;
            for (;;) {
                if (((uint32_t)v107 & 0xff0000) == 0) break;
                v108 = atomic_cas32(v93, (uint32_t)v107, (uint32_t)(v107 - 0x10000));
                v109 = (uint32_t)v107 == v108;
                v110 = v109 ? (uint64_t)(uint32_t)v107 : (uint64_t)v108;
                v111 = (uint32_t)v107 != v108;
                if (v111) {
                    v107 = v110;
                } else {
                    v112 = *(uint64_u *)v106;
                    for (;;) {
                        *(uint64_u *)local_c0 = v112;
                        for (;;) {
                            if (v112 > -1) {
                                v113 = atomic_cas64((uint64_t)v106, (uint64_t)v112, (uint64_t)(v112 + 4294967296));
                                v114 = v112 == v113;
                                v112 = v114 ? v112 : v113;
                                if (*(uint64_u *)local_c0 == (uint64_t)v112) goto break_b114;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v106, 1, local_c0) != 0) goto break_b114;
                            v112 = *(uint64_u *)local_c0;
                        }
                    }
                }
            break_b114:
                if (!v111) break;
            }
        }
    }
    v115 = v2->f0x103_8;
    v116 = v2->f0x102_8;
    v117 = (uint64_t)v115 - 1;
    v118 = ((uint32_t)v115 << 8) | v116;
    v119 = atomic_cas16((uint64_t)&v2->f0x102_8, (uint16_t)v118, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v117 == 0) | v116) | ((uint32_t)(uint8_t)v117 << 8)));
    v120 = (uint16_t)v118 == v119;
    v5 = (struct s_140e6b900_34 *)(v120 ? (uint64_t)v118 : ((uint64_t)v118 & 0xffffffffffff0000) | v119);
    if (__builtin_expect(!!(v120), 0)) {
        v121 = v117;
    } else {
        for (;;) {
            v122 = (uint8_t)((uint64_t)v5 >> 8) - 1;
            v123 = atomic_cas16((uint64_t)&v2->f0x102_8, (uint16_t)(uint64_t)v5, (uint16_t)(((uint8_t)((uint64_t)v5 >> 8) == 1 ? 255 : (uint32_t)(uint64_t)v5 & 0xff) | ((uint32_t)v122 << 8)));
            v124 = (uint16_t)(uint64_t)v5 == v123;
            v125 = (struct s_140e6b900_34 *)(v124 ? (uint64_t)v5 : ((uint64_t)v5 & 0xffffffffffff0000) | v123);
            if ((uint16_t)(uint64_t)v5 != v123) {
                v5 = v125;
            } else {
                v121 = v122;
                v5 = v125;
                break;
            }
        }
    }
    v51 = v51;
    if (v121 == 0) {
        v126 = v91 << 32;
        v127 = *(uint16_u *)&g_14a9b3dac;
        v128 = *(uint16_u *)&g_14a9b3dae;
        v5 = (struct s_140e6b900_34 *)(uint64_t)*(uint32_u *)&g_14a9b3da8;
        do {
            v129 = v127;
            *(uint16_u *)(g_14a9b3d20 + (v91 << 1)) = v127;
            v130 = (uint32_t)(uint64_t)v5;
            v131 = (struct s_140e6b900_34 *)((v129 << 32) | ((uint64_t)v128 << 48) | v130);
            v132 = (struct s_140e6b900_34 *)atomic_cas64((uint64_t)&g_14a9b3da8, (uint64_t)v131, (v129 << 48) | v126 | v130);
            v133 = v131 == v132;
            v5 = v133 ? v131 : v132;
            v127 = (uint64_t)v5 >> 32;
            v128 = (uint64_t)v5 >> 48;
        } while (v131 != v132);
    }
    if ((uint8_t)v51 == 0) {
        return 0;
    }
    return 1;
}

void sub_140e6c160(struct s_140e6c160_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        do {
            sub_140e6c1c0(v1);
            v1 = ((char *)(v1)) + 32;
            v3 = v3 - 32;
        } while (v3 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_140e6c1c0(void *a1)
{
    struct s_14048ab40_0 *v1;
    struct s_140e6c1c0_32 *v2;

    v1 = ((struct s_14011c6a0_32 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14048aae0(v1);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
        sub_1455060a0(v2, v1);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
    }
    *(uint64_u *)a1 = 0;
    sub_1452a2430(a1); return;
}

void sub_140e6c220(struct s_140e6c220_0 *a1, uint32_t a2, void *a3)
{
    struct s_144f98d80_0 *v1;
    struct s_140e6c220_32 *v2, *v6;
    uint32_t v3, v5, v9, v10, v12, v15;
    struct s_145234970_0 *v4;
    struct class_146222830 *v7;
    struct s_140e6c220_33 *v8;
    struct s_140e6c220_34 *v11;
    uint8_t v13;
    struct s_140e6c220_35 *v14;
    struct class_1462b03e0 *v16;

    v1 = (struct s_144f98d80_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140e6c220_32 *)sub_144f98d80(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_145234970_0 *)sub_144e58980(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        v6 = (struct s_140e6c220_32 *)sub_145234970(v4, 0, 0);
        v2 = v6 != NULL ? v6 : v2;
        v5 = v2->f0x9c_32;
    }
    if ((uint8_t)sub_14506d5a0(v5) == 0) {
        return;
    }
    v7 = (struct class_146222830 *)sub_140871a00();
    if (v7 == NULL) {
        return;
    }
    v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v9 = (uint32_t)(((uint64_t)a3 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    v11 = (struct s_140e6c220_34 *)((uint64_t (*)(FD_ANYARGS))sub_140263e80)(a1->f0x0_64, __noarg);
    if (__builtin_expect(!!(v11 == NULL), 0)) {
        v12 = 0x1ffff;
    } else {
        v13 = v11->f0x30_8;
        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
        v15 = (uint32_t)(((uint64_t)v11 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v12 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
    }
    ((struct class_146222830 *)(v7))->ctor(v12, v10, a2);
    v16 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v16->vt->vf1(v16, v7, 0, a2);
    sub_140871790(v2->f0x9c_32, v7);
    a1->f0x1f_8 = 1;
    return;
}

void sub_140e6c360(struct s_140e6c360_0 *a1, uint32_t a2, void *a3)
{
    struct s_144f98d80_0 *v1;
    struct s_140e6c360_32 *v2, *v6;
    uint32_t v3, v5, v9, v10, v12, v15;
    struct s_145234970_0 *v4;
    struct class_1462223b0 *v7;
    struct s_140e6c360_33 *v8;
    struct s_140e6c360_34 *v11;
    uint8_t v13;
    struct s_140e6c360_35 *v14;
    struct class_1462b03e0 *v16;

    v1 = (struct s_144f98d80_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        a1->f0x10_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    v2 = (struct s_140e6c360_32 *)sub_144f98d80(v1);
    if (v2 == NULL) {
        a1->f0x10_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_145234970_0 *)sub_144e58980(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        v6 = (struct s_140e6c360_32 *)sub_145234970(v4, 0, 0);
        v2 = v6 != NULL ? v6 : v2;
        v5 = v2->f0x9c_32;
    }
    if ((uint8_t)sub_14506d5a0(v5) == 0) {
        a1->f0x10_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    v7 = (struct class_1462223b0 *)sub_140871a00();
    if (v7 == NULL) {
        a1->f0x10_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v9 = (uint32_t)(((uint64_t)a3 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    v11 = (struct s_140e6c360_34 *)((uint64_t (*)(FD_ANYARGS))sub_140263e80)(a1->f0x0_64, __noarg);
    if (__builtin_expect(!!(v11 == NULL), 0)) {
        v12 = 0x1ffff;
    } else {
        v13 = v11->f0x30_8;
        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
        v15 = (uint32_t)(((uint64_t)v11 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v12 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
    }
    ((struct class_1462223b0 *)(v7))->ctor(v12, v10, a2);
    v16 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v16->vt->vf1(v16, v7, 0, a2);
    sub_140871790(v2->f0x9c_32, v7);
    a1->f0x10_32 = *(uint32_u *)&g_14abbef40;
    return;
}
