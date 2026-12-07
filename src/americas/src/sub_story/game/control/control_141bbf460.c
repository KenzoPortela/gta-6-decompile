#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141bbf460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/camera/camera_1400c00a0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1402341e0.h"
#include "americas/src/sub_story/game/peds/peds_140239ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abbd0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/audio/audio_140322b60.h"
#include "americas/src/sub_story/game/physics/physics_140798fb0.h"
#include "americas/src/sub_story/game/audio/audio_141cf0730.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/physics/physics_1444561c0.h"
#include "americas/src/sub_story/game/physics/physics_144bb2730.h"
#include "americas/src/sub_story/game/physics/physics_144bb2d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144f5e350.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_14517ba70.h"
#include "americas/src/sub_story/game/camera/camera_14527ccc0.h"
#include "americas/src/sub_story/game/physics/physics_1453c7030.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c3b40.h"
#include "americas/src/sub_story/game/network/network_14553e5c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_141bbf460(struct s_141bbf470_0 *a1, uint64_t a2)
{
    return sub_141bbf470(a1, a2);
}

void *sub_141bbf470(struct s_141bbf470_0 *a1, uint64_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    void *v1, *v7, *v8, *v106, *v109, *v135;
    struct s_141bbf470_35 *v2;
    struct s_141bbf470_34 *v3, *v10, *v12, *v99;
    uint8_t v4, v6, v18, v41, v79;
    uint16_t v5, v11, v38, v101, v110, v123, v124, v125;
    struct s_141bbf470_36 *v9;
    struct s_141bbf470_37 *v13;
    uint64_t v14, v27, v30, v33, v40, v42, v48, v60, v61, v66, v80, v83, v98, v100, v107, v111, v112,
        v116, v117, v118, v119, v126, v127, v128, v129, v130, v131, v132, v133, v134;
    struct s_141bbf470_38 *v15;
    uint128_t v16;
    struct s_141bbf470_40 *v17;
    uint32_t v19, v20, v21, v22, v24, v25, v31, v45, v46, v49, v51, v53, v63, v64, v67, v69, v71, v78,
        v82, v84, v86, v88, v90, v102, v103, v104, v105, v108, v113, v114;
    bool v23, v29, v32, v34, v37, v47, v50, v55, v59, v65, v68, v73, v77, v85, v87, v92, v96;
    int64_t v26, v28, v35, v36, v52, v54, v56, v57, v58, v70, v72, v74, v75, v76, v89, v91, v93, v94,
        v95;
    struct s_141bbf470_41 *v39;
    struct s_141bbf470_42 *v43;
    struct s_141bbf470_43 *v44;
    struct s_141bbf470_44 *v62;
    struct s_141bbf470_45 *v81;
    struct s_141bbf470_46 *v97;
    struct s_141bbf470_48 *v115;
    struct s_141bbf470_50 *v120;
    struct s_141bbf470_52 *v121;
    struct s_141bbf470_53 *v122;
    uint8_t local_4ed8[8];
    uint8_t local_4ed0[120];
    uint8_t local_4e58[19888];
    uint8_t local_a8[80];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    __chkstk();
    local_58 = xmm6;
    *(uint64_u *)&local_a8[64] = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(ptr_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v3 = *(ptr_u *)v1;
        v4 = v2->f0x8_8;
        *(ptr_u *)&local_4e58[19872] = (void *)v3 + 4996;
        v3->f0x1384_8 = 1;
        v5 = atomic_add16((uint64_t)&a1->f0x20ba8_16, 1);
        v3->f0x12dc_8 = 0;
        if (v4 != 0) {
            v6 = v4;
            v7 = (void *)v3 + 4828;
            v8 = (void *)a1 + 0x20ba8;
        } else {
            sub_1455db994();
            v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v6 = v9->f0x8_8;
            v7 = (void *)v3 + 4828;
            v8 = (void *)a1 + 0x20ba8;
        }
    } else {
        v10 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(ptr_u *)&local_4e58[19872] = (void *)v10 + 4996;
        v10->f0x1384_8 = 1;
        v11 = atomic_add16((uint64_t)&a1->f0x20ba8_16, 1);
        v10->f0x12dc_8 = 0;
        v6 = 1;
        v7 = (void *)v10 + 4828;
        v8 = (void *)a1 + 0x20ba8;
    }
    v12 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)local_4ed8 = 128;
    *(uint64_u *)&local_4e58[13192] = 64;
    *(uint64_u *)&local_4e58[19344] = 64;
    v12->f0x1388_8 = 1;
    if (v6 == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(64);
    }
    v13 = *(ptr_u *)&local_a8[64];
    v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4984;
    *(ptr_u *)v14 = local_4ed8;
    v15 = (struct s_141bbf470_38 *)v13->f0x48_64;
    if (v15 != NULL) {
        __unknown("unlifted vcvtps2ph",   1.0f,   &v16);
        do {
            sub_144bb2730(a1, v15, (uint16_t)v16);
            v15 = (struct s_141bbf470_38 *)v15->f0x60_64;
        } while (v15 != NULL);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint64_u *)v14 = 0;
        if (v17->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint64_u *)v14 = 0;
    }
    v18 = *(uint8_t *)v7;
    v12->f0x1388_8 = 0;
    *(uint8_t *)v7 = 0;
    v19 = atomic_add32((uint64_t)&a1->f0x2a98_32, 0xffffffff);
    v20 = v19 - 1;
    if ((uint8_t)v20 == 0) {
        if ((v20 & 0xff0000) == 0) {
            if ((v20 & 0xff00) != 0) {
                v21 = a1->f0x2a98_32;
                for (;;) {
                    v22 = atomic_cas32((uint64_t)&a1->f0x2a98_32, v21, v21 & 0xffff00ff);
                    v23 = v21 == v22;
                    v24 = v23 ? (uint64_t)v21 : (uint64_t)v22;
                    if (v21 != v22) {
                        v21 = v24;
                    } else {
                        break;
                    }
                }
                v25 = (v24 >> 8) & 0xff;
                if (v25 != 0) {
                    v26 = a1->f0x2aa0_64;
                    v27 = (uint64_t)v25 << 32;
                    *(uint64_u *)local_a8 = v26;
                    for (;;) {
                        if (v26 < 0) {
                            if ((uint8_t)sub_1400062d0((void *)a1 + 0x2aa0, v25, local_a8) != 0) break;
                            v26 = *(uint64_u *)local_a8;
                        } else {
                            v28 = atomic_cas64((uint64_t)&a1->f0x2aa0_64, (uint64_t)v26, v26 + v27);
                            v29 = v26 == v28;
                            v26 = v29 ? v26 : v28;
                            if (*(uint64_u *)local_a8 == (uint64_t)v26) break;
                            *(uint64_u *)local_a8 = v26;
                        }
                    }
                }
            }
        } else {
            v30 = v20;
            for (;;) {
                if (((uint32_t)v30 & 0xff0000) == 0) break;
                v31 = atomic_cas32((uint64_t)&a1->f0x2a98_32, (uint32_t)v30, (uint32_t)(v30 - 0x10000));
                v32 = (uint32_t)v30 == v31;
                v33 = v32 ? (uint64_t)(uint32_t)v30 : (uint64_t)v31;
                v34 = (uint32_t)v30 != v31;
                if (v34) {
                    v30 = v33;
                } else {
                    v35 = a1->f0x2aa8_64;
                    for (;;) {
                        *(uint64_u *)local_a8 = v35;
                        for (;;) {
                            if (v35 > -1) {
                                v36 = atomic_cas64((uint64_t)&a1->f0x2aa8_64, (uint64_t)v35, (uint64_t)(v35 + 4294967296));
                                v37 = v35 == v36;
                                v35 = v37 ? v35 : v36;
                                if (*(uint64_u *)local_a8 == (uint64_t)v35) goto break_b141;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0((void *)a1 + 0x2aa8, 1, local_a8) != 0) goto break_b141;
                            v35 = *(uint64_u *)local_a8;
                        }
                    }
                }
            break_b141:
                if (!v34) break;
            }
        }
    }
    v38 = atomic_add16((uint64_t)v8, 0xffff);
    v39 = *(ptr_u *)&local_a8[64];
    if (v18 != 0) {
        v40 = *(uint64_u *)&g_14abbf348 + 0x14180;
        *(ptr_u *)&local_4e58[19864] = a1;
        *(uint64_u *)&local_4e58[19880] = v40;
        v41 = ((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_14a95de50))(&g_14a95de38, 0x3425df46, 1);
        *(uint8_t *)&local_a8[79] = v41;
        if (v41 != 0) {
            sub_1400716e0(&g_14a95dee8);
        }
        if (v39->f0x0_32 != 0) {
            *(uint8_t *)&local_a8[56] = *(uint8_t *)&local_a8[79] ^ 1;
            v42 = 0;
            do {
                v43 = *(ptr_u *)(v39->f0x20_64 + (v42 << 3));
                if (v43->f0x5a_8 != 0) goto continue_b41;
                v44 = (struct s_141bbf470_43 *)sub_140799360(*(uint64_u *)&local_4e58[19880], v43->f0x28_64, *(uint8_t *)&local_a8[56]);
                if (v44 == NULL) goto continue_b41;
                if (*(uint8_t *)&local_a8[79] != 0) {
                    v45 = v44->f0x30_32;
                    for (;;) {
                        if ((v45 & 0x10000ff) == 0) {
                            v46 = atomic_cas32((uint64_t)&v44->f0x30_32, v45, v45 | 0x1000000);
                            v47 = v45 == v46;
                            if (v45 == v46) break;
                            v45 = v47 ? (uint64_t)v45 : (uint64_t)v46;
                        } else {
                            v48 = v45;
                            v49 = atomic_cas32((uint64_t)&v44->f0x30_32, v45, v45 + 0x10000);
                            v50 = v45 == v49;
                            if (v45 != v49) {
                                v45 = v50 ? v48 : (uint64_t)v49;
                                continue;
                            }
                            v51 = ((uint32_t)v44->f0x40_64 >> 7) & 0xffffff;
                            if (v51 != 0) {
                                v52 = v44->f0x40_64;
                                v53 = v51;
                                for (;;) {
                                    if (v52 < 4294967296) {
                                        pause();
                                        v52 = v44->f0x40_64;
                                    } else {
                                        v54 = atomic_cas64((uint64_t)&v44->f0x40_64, (uint64_t)v52, (uint64_t)(v52 + -4294967296));
                                        v55 = v52 == v54;
                                        v56 = v55 ? v52 : v54;
                                        if (v52 == v56) goto L_b39;
                                        v52 = v56;
                                    }
                                    if (v53 == 1) break;
                                    v53 = v53 - 1;
                                }
                            }
                            v57 = v44->f0x40_64;
                            do {
                                *(uint64_u *)local_a8 = v57;
                                for (; v57 <= 4294967295; v57 = *(uint64_u *)local_a8) {
                                    if ((uint8_t)sub_140006180((void *)v44 + 64, 1, local_a8) != 0) goto L_b39;
                                }
                                v58 = atomic_cas64((uint64_t)&v44->f0x40_64, (uint64_t)v57, (uint64_t)(v57 + -4294967296));
                                v59 = v57 == v58;
                                v57 = v59 ? v57 : v58;
                            } while (*(uint64_u *)local_a8 != (uint64_t)v57);
                        L_b39:
                            v45 = v48;
                        }
                    }
                }
                sub_1453c7030((void *)v44 + 8);
                sub_14268d440((void *)v44 + 48, *(uint8_t *)&local_a8[79]);
                v39 = *(ptr_u *)&local_a8[64];
            continue_b41:
                v42 = v42 + 1;
            } while (v42 < v39->f0x0_32);
        }
        if (v39->f0x8_32 != 0) {
            *(uint8_t *)&local_a8[56] = *(uint8_t *)&local_a8[79] ^ 1;
            v60 = 0;
            do {
                v61 = v39->f0x40_64 + v60 * 96;
                if (*(uint8_t *)(v61 + 90) != 0) goto continue_b66;
                v62 = (struct s_141bbf470_44 *)sub_140799360(*(uint64_u *)&local_4e58[19880], *(uint64_u *)(v61 + 40), *(uint8_t *)&local_a8[56]);
                if (v62 == NULL) goto continue_b66;
                if (*(uint8_t *)&local_a8[79] != 0) {
                    v63 = v62->f0x30_32;
                    for (;;) {
                        if ((v63 & 0x10000ff) == 0) {
                            v64 = atomic_cas32((uint64_t)&v62->f0x30_32, v63, v63 | 0x1000000);
                            v65 = v63 == v64;
                            if (v63 == v64) break;
                            v63 = v65 ? (uint64_t)v63 : (uint64_t)v64;
                        } else {
                            v66 = v63;
                            v67 = atomic_cas32((uint64_t)&v62->f0x30_32, v63, v63 + 0x10000);
                            v68 = v63 == v67;
                            if (v63 != v67) {
                                v63 = v68 ? v66 : (uint64_t)v67;
                                continue;
                            }
                            v69 = ((uint32_t)v62->f0x40_64 >> 7) & 0xffffff;
                            if (v69 != 0) {
                                v70 = v62->f0x40_64;
                                v71 = v69;
                                for (;;) {
                                    if (v70 < 4294967296) {
                                        pause();
                                        v70 = v62->f0x40_64;
                                    } else {
                                        v72 = atomic_cas64((uint64_t)&v62->f0x40_64, (uint64_t)v70, (uint64_t)(v70 + -4294967296));
                                        v73 = v70 == v72;
                                        v74 = v73 ? v70 : v72;
                                        if (v70 == v74) goto L_b64;
                                        v70 = v74;
                                    }
                                    if (v71 == 1) break;
                                    v71 = v71 - 1;
                                }
                            }
                            v75 = v62->f0x40_64;
                            do {
                                *(uint64_u *)local_a8 = v75;
                                for (; v75 <= 4294967295; v75 = *(uint64_u *)local_a8) {
                                    if ((uint8_t)sub_140006180((void *)v62 + 64, 1, local_a8) != 0) goto L_b64;
                                }
                                v76 = atomic_cas64((uint64_t)&v62->f0x40_64, (uint64_t)v75, (uint64_t)(v75 + -4294967296));
                                v77 = v75 == v76;
                                v75 = v77 ? v75 : v76;
                            } while (*(uint64_u *)local_a8 != (uint64_t)v75);
                        L_b64:
                            v63 = v66;
                        }
                    }
                }
                sub_1453c7030((void *)v62 + 8);
                sub_14268d440((void *)v62 + 48, *(uint8_t *)&local_a8[79]);
                v39 = *(ptr_u *)&local_a8[64];
            continue_b66:
                v60 = v60 + 1;
            } while (v60 < v39->f0x8_32);
        }
        v78 = *(uint32_u *)&local_4ed8[4];
        if (v78 != 0) {
            v79 = *(uint8_t *)&local_a8[79] ^ 1;
            *(ptr_u *)&local_a8[56] = (void *)local_4e58 + (uint64_t)v78 * 104 - 120;
            *(uint8_t *)&local_a8[78] = v79;
            v80 = (uint64_t)local_4ed0;
            do {
                v81 = (struct s_141bbf470_45 *)sub_140799360(*(uint64_u *)&local_4e58[19880], *(uint64_u *)(v80 + 40), *(uint8_t *)&local_a8[78]);
                if (v81 == NULL) goto continue_b90;
                if (*(uint8_t *)&local_a8[79] != 0) {
                    v82 = v81->f0x30_32;
                    for (;;) {
                        v83 = v82;
                        if ((v82 & 0x10000ff) == 0) {
                            v84 = atomic_cas32((uint64_t)&v81->f0x30_32, v82, v82 | 0x1000000);
                            v85 = v82 == v84;
                            if (v82 == v84) break;
                            v82 = v85 ? v83 : (uint64_t)v84;
                        } else {
                            v86 = atomic_cas32((uint64_t)&v81->f0x30_32, v82, v82 + 0x10000);
                            v87 = v82 == v86;
                            if (v82 != v86) {
                                v82 = v87 ? v83 : (uint64_t)v86;
                                continue;
                            }
                            v88 = ((uint32_t)v81->f0x40_64 >> 7) & 0xffffff;
                            if (v88 != 0) {
                                v89 = v81->f0x40_64;
                                v90 = v88;
                                for (;;) {
                                    if (v89 < 4294967296) {
                                        pause();
                                        v89 = v81->f0x40_64;
                                    } else {
                                        v91 = atomic_cas64((uint64_t)&v81->f0x40_64, (uint64_t)v89, (uint64_t)(v89 + -4294967296));
                                        v92 = v89 == v91;
                                        v93 = v92 ? v89 : v91;
                                        if (v89 == v93) goto L_b88;
                                        v89 = v93;
                                    }
                                    if (v90 == 1) break;
                                    v90 = v90 - 1;
                                }
                            }
                            v94 = v81->f0x40_64;
                            do {
                                *(uint64_u *)local_a8 = v94;
                                for (; v94 <= 4294967295; v94 = *(uint64_u *)local_a8) {
                                    if ((uint8_t)sub_140006180((void *)v81 + 64, 1, local_a8) != 0) goto L_b88;
                                }
                                v95 = atomic_cas64((uint64_t)&v81->f0x40_64, (uint64_t)v94, (uint64_t)(v94 + -4294967296));
                                v96 = v94 == v95;
                                v94 = v96 ? v94 : v95;
                            } while (*(uint64_u *)local_a8 != (uint64_t)v94);
                        L_b88:
                            v82 = v83;
                        }
                    }
                }
                sub_1453c7030((void *)v81 + 8);
                sub_14268d440((void *)v81 + 48, *(uint8_t *)&local_a8[79]);
            continue_b90:
                v80 = v80 + 104;
            } while (v80 != *(uint64_u *)&local_a8[56]);
        }
        v97 = *(ptr_u *)&local_a8[64];
        a1 = *(ptr_u *)&local_4e58[19864];
        if (*(uint8_t *)&local_a8[79] != 0) {
            v98 = *(uint64_u *)&g_14a95df00;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v99 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v99->f0x1440_8 = 1;
                v100 = sub_1400063f0();
                v99->f0x1438_64 = v100;
            } else {
                v100 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v100 != v98) {
                sub_1402c59f0(&g_14a95dee8);
            }
        }
        v101 = v97->f0x7e_16;
        if (v101 != 0) {
            v102 = a1->f0x1254_32;
            if (v102 != 0) {
                v103 = 0;
                v104 = v101;
                v105 = v102;
                do {
                    v106 = (void *)(a1->f0x1260_64 + ((uint32_t)((uint64_t)(uint16_t)v103 * 9) << 4));
                    if (*(uint16_u *)(v106 + 124) == 0) goto continue_b108;
                    v107 = *(uint64_u *)(a1->f0x10_64 + 72) + ((uint32_t)*(uint16_u *)(v106 + 116) << 6);
                    v108 = *(uint32_u *)(v107 + 36);
                    if (v108 != 0) {
                        v109 = *(ptr_u *)(v107 + 40);
                        v110 = v97->f0x74_16;
                        v111 = (uint64_t)v108 << 1;
                        v112 = 0;
                        while (*(uint16_u *)(v109 + v112) != v110) {
                            v112 = v112 + 2;
                            if (v111 == v112) goto L_b106;
                        }
                        *(uint128_t *)local_a8 = 0;
                        sub_144bb2d60(a1, v106, local_4ed8, local_a8, 0, 1);
                        *(uint32_u *)&local_a8[4] = 0;
                        v104 = v104 - 1;
                    }
                L_b106:
                    if ((uint16_t)v104 == 0) break;
                    v105 = a1->f0x1254_32;
                continue_b108:
                    v113 = v103 + 1;
                    v103 = v113;
                } while (v105 > (uint16_t)v103);
            }
        }
    }
    v114 = *(uint32_u *)&local_4e58[19348];
    if (v114 != 0) {
        v115 = *(ptr_u *)&local_a8[64];
        v116 = (uint64_t)v114 << 3;
        v117 = 0;
        do {
            v118 = *(uint64_u *)(local_4e58 + v117 + 0x4b98);
            v119 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v118 << 4);
            if (*(uint16_u *)(v119 + 8) != (uint16_t)(v118 >> 16)) goto continue_b120;
            v120 = *(ptr_u *)v119;
            if (v120 == NULL) goto continue_b120;
            if ((uint8_t)sub_141cf0730(a1->f0x10_64, *(uint16_u *)(*(uint64_u *)&local_a8[64] + 116), v120->f0x10_32, v120->f0x1c_8) != 0) {
                sub_1444561c0(v120, v115->f0x72_16);
                if (v115->f0x7e_16 != 0) {
                    v120->f0x1f_8 = v120->f0x1f_8 | 2;
                }
                if (*(uint8_t *)&g_14a95dea8 != 1) goto continue_b120;
                sub_1450f12d0(v120);
            }
            if (*(uint8_t *)&g_14a95dea8 == 1) {
                sub_140239ef0(v120, (v118 & 0x100000000) != 0);
            }
        continue_b120:
            v117 = v117 + 8;
        } while (v116 != v117);
    }
    v121 = *(ptr_u *)&local_a8[64];
    if (v121->f0x10_32 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_14a95de50))(&g_14a95de38, 0x5892dae3, 1)   != 0) {
            *(uint8_t *)(*(uint64_u *)(a1->f0x10_64 + 72) + ((uint32_t)v121->f0x74_16 << 6) + 62) = 1;
        }
    }
    sub_14553e5c0(((uint32_t)v121->f0x74_16 << 6) + *(uint64_u *)(a1->f0x10_64 + 72));
    v122 = *(ptr_u *)&g_14abbf348;
    v123 = v122->f0x10_16;
    v124 = v122->f0x1a_16;
    v125 = v123 + 1;
    if (v123 != 0xffff) {
        v126 = (uint32_t)(((uint64_t)v125 << 1) + 15) & 0xfffffff0;
        __chkstk();
        v127 = (uint64_t)local_4ed8 - v126;
        v128 = v127;
    } else {
        v127 = 0;
        v128 = (uint64_t)local_4ed8;
    }
    if (v124 == 0) {
        *(uint16_u *)(v128 - 16) = 0;
        v129 = (uint64_t)local_a8;
        v130 = 0;
        v131 = 0;
    } else {
        v132 = (uint32_t)(((uint64_t)v124 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v130 = v128 - v132;
        v133 = (uint32_t)v124 << 5;
        __chkstk();
        v131 = v130 - v133;
        *(uint16_u *)(v131 - 16) = v124;
        v129 = (uint64_t)local_a8;
    }
    sub_14527dee0(v129, v127, v125, v130, __unset(stack_28));
    *(uint64_u *)&local_a8[48] = v131;
    sub_144f5e350(*(uint64_u *)(a1->f0x10_64 + 72), v121->f0x74_16, local_a8);
    sub_1454c3b40(v121, local_a8);
    if (*(uint8_t *)&local_a8[40] == 1) {
        v134 = *(uint64_u *)&local_a8[48];
        if (v134 != 0) {
            sub_144d9c130(v134);
        }
    }
    sub_14527df60(local_a8);
    if ((uint8_t)sub_14517ba70(a1, v121) != 0) {
        sub_140322b60(a1, v121);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v135 = *(ptr_u *)&local_4e58[19872];
    *(uint8_t *)v135 = 0;
    return v135;
}
