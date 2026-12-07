#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14161c480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/system/system_140518660.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_14053a0b0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9440.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140fda780.h"
#include "americas/src/sub_story/game/script/script_1414a4810.h"
#include "americas/src/sub_story/game/animation/animation_1414b51b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"
#include "americas/src/sub_story/game/streaming/streaming_14197a730.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffd530.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffe010.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dd79e0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14161c480(void)
{
    sub_14161c490();
    return 1;
}

void sub_14161c490(void)
{
    uint64_t rbp;
    uint8_t v1, v6, v22, v31, v32, v33, v35;
    uint64_t v2, v3, v5, v15, v16, v17, v18, v40, v44, v48, v56, v57, v58, v61, v62, v64, v69, v70, v73,
        v76;
    void *v4, *v11, *v19, *v23, *v26, *v29, *v36, *v37, *v41, *v42, *v45, *v46, *v53, *v54, *v59, *v65,
        *v66, *v68, *v71;
    uint32_t v7, v8, v10, v12, v13, v14, v20, v24, v25, v27, v28, v30, v34, v38, v43, v47, v50, v51, v52,
        v55, v67, v72, v74, v77, v79, v81;
    bool v9, v75, v78, v83, v87;
    struct s_14161c490_37 *v21;
    struct s_14197b5b0_1 *v39;
    struct s_14161c490_38 *v49;
    struct s_14161c490_39 *v60, *v63;
    int64_t v80, v82, v84, v85, v86;
    uint8_t local_b9;
    uint64_t local_b8;
    uint8_t local_b0[24];
    uint8_t local_98[56];
    uint64_t local_60;

    v1 = *(uint8_t *)&g_14ab5cdb1;
    v2 = (rbp & 0xffffffffffffff00) | v1;
    v3 = sub_144dd79e0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        v5 = *(uint64_u *)v4 + 5120;
        v6 = *(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_b0[16] = *(uint64_u *)v5;
        if (v6 == 0) {
            sub_1455db994();
        }
    } else {
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
        *(uint64_u *)&local_b0[16] = *(uint64_u *)v5;
    }
    *(uint64_u *)v5 = v3;
    v7 = *(uint32_u *)&g_148003040;
    for (;;) {
        if ((v7 & 0x10000ff) == 0) {
            v8 = atomic_cas32((uint64_t)&g_148003040, v7, v7 | 0x1000000);
            v9 = v7 == v8;
            if (v7 != v8) {
                v7 = v9 ? (uint64_t)v7 : (uint64_t)v8;
                continue;
            }
            v10 = *(uint32_u *)&g_148003058;
            *(uint64_u *)&local_98[40] = v5;
            v11 = *(ptr_u *)&g_148003060;
            v12 = v10 << 4;
            if (v12 == 0) {
                v13 = 0;
            } else {
                v13 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v13 >> 4) * 1936 + (v13 & 0xf)))) break;
                    v14 = v13 + 1;
                    if (v12 == v14) {
                        v13 = v12;
                        break;
                    }
                    v13 = v14;
                }
            }
            v15 = (uint64_t)(v10 & 0xfffffff) * 1936;
            v16 = (uint64_t)(v13 >> 4) * 1936 + (v13 & 0xf) * 120;
            if (v16 != v15) {
                v17 = v15 + 16;
                local_b9 = v1;
                *(uint64_u *)&local_98[48] = v17;
                v18 = v16 + 16;
                do {
                    v19 = ((char *)(v11)) + v18;
                    v20 = *(uint32_u *)v19;
                    if (v20 != 0) {
                        sub_144eda870(&local_60, v20, 0);
                        v21 = (struct s_14161c490_37 *)local_60;
                        if (v21 != NULL) {
                            v22 = v21->f0x497_8;
                            if ((uint8_t)v2 != 0 || (v22 & 0x40) != 0) {
                                v21->f0xe48_32 = (uint32_t)sub_145228e90(v22);
                                v23 = ((char *)(v19)) + 88;
                                v24 = *(uint32_u *)v23;
                                if (v24 != 0) {
                                    v25 = atomic_add32((uint64_t)&v21->f0x54_32, v24);
                                    *(uint32_u *)v23 = 0;
                                }
                                v26 = ((char *)(v19)) + 92;
                                v27 = *(uint32_u *)v26;
                                if (v27 != 0) {
                                    v28 = atomic_sub32((uint64_t)&v21->f0x54_32, v27);
                                    *(uint32_u *)v26 = 0;
                                }
                                v29 = ((char *)(v19)) + 80;
                                v30 = *(uint32_u *)v29;
                                if (((uint8_t)v30 & 8) == 0) {
                                    v31 = v30;
                                } else {
                                    sub_1414a48c0(v21);
                                    v31 = *(uint32_u *)v29;
                                }
                                if ((v31 & 0x10) != 0) {
                                    sub_141ffd530(v21);
                                    v31 = *(uint32_u *)v29;
                                }
                                if ((v31 & 1) != 0) {
                                    sub_140522370(v21);
                                    v31 = *(uint32_u *)v29;
                                }
                                if ((v31 & 2) != 0) {
                                    sub_141ffe010(v21);
                                    v31 = *(uint32_u *)v29;
                                }
                                if ((v31 & 4) != 0) {
                                    v32 = v21->f0x80_64;
                                    if ((v32 & 0x10) == 0 || ((v32 & 4) == 0 && (int8_t)v21->f0x494_8 >= 0 && (int32_t)v21->f0x43c_32 <= 5)) {
                                        v21->f0x495_8 = v21->f0x495_8 | 1;
                                    } else {
                                        v33 = v21->f0x495_8;
                                        if ((v33 & 8) == 0) {
                                            v21->f0x495_8 = (v33 & 0x47) | 0x10;
                                        }
                                    }
                                }
                                v34 = *(uint32_u *)v29;
                                if (((uint8_t)v34 & 0x20) == 0) {
                                    v35 = v34;
                                } else {
                                    v36 = ((char *)(v19)) + 84;
                                    sub_140518790(v21, *(uint32_u *)v36);
                                    *(uint32_u *)v36 = 0;
                                    v35 = *(uint32_u *)v29;
                                }
                                if ((v35 & 0x40) != 0) {
                                    sub_140fda780(v21);
                                }
                                *(uint32_u *)v29 = 0;
                                local_b8 = v18;
                                v37 = ((char *)(v19)) + 36;
                                if (*(uint32_u *)v37 != 0) {
                                    ((struct class_14670d520 *)((struct class_14670d520 *)local_b0))->ctor(*(uint32_u *)v19, 0);
                                    v38 = *(uint32_u *)v37;
                                    if (v38 != 0) {
                                        v39 = ((struct s_14197b5b0_1 *)(*(ptr_u *)(((char *)(v11)) + local_b8 + 40)));
                                        v40 = (uint64_t)v38 << 5;
                                        do {
                                            sub_14197b5b0(((struct s_140014c20_0 *)(local_b0)), v39);
                                            v39 = ((struct s_14197b5b0_1 *)(((char *)((void *)v39)) + 32));
                                            v40 = v40 - 32;
                                        } while (v40 != 0);
                                    }
                                    v18 = local_b8;
                                    *(uint32_u *)(((char *)(v11)) + v18 + 36) = 0;
                                }
                                v41 = ((char *)(v11)) + v18;
                                v42 = ((char *)(v41)) + 20;
                                if (*(uint32_u *)v42 != 0) {
                                    ((struct class_14670d520 *)((struct class_14670d520 *)local_b0))->ctor(*(uint32_u *)v41, 0);
                                    v43 = *(uint32_u *)v42;
                                    if (v43 != 0) {
                                        v44 = ((uint64_t)v43 << 2) + ((uint64_t)v43 << 3);
                                        v45 = *(ptr_u *)(((char *)(v11)) + local_b8 + 24);
                                        v2 = 0;
                                        do {
                                            v46 = ((char *)(v45)) + v2;
                                            if (*(uint8_t *)(((char *)(v46)) + 9) == 1) {
                                                if ((uint8_t)sub_143156b40(((struct class_14670d520 *)(local_b0)), *(uint32_u *)v46) == 0) goto continue_b74;
                                            }
                                            v47 = *(uint32_u *)(((char *)(v46)) + 4);
                                            v48 = (uint64_t)v47 & 0x1ffff;
                                            if (v48 == 0x1ffff) goto continue_b74;
                                            v49 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v47 >> 17) & 0x1f) << 3))));
                                            if (v49 == NULL) goto continue_b74;
                                            v50 = *(uint32_u *)(v49->f0x28_64 + (v48 << 2));
                                            v51 = (v50 >> 17) & 0x3ff;
                                            if (v51 != v47 >> 22) goto continue_b74;
                                            v52 = v49->f0x30_32;
                                            if ((v50 & v52) != v52) goto continue_b74;
                                            v53 = (void *)v49->f0x0_64;
                                            if (v53 != NULL) {
                                                sub_140522a80(((struct class_14670d520 *)(local_b0)), *(uint32_u *)v46, ((struct s_1400016d0_33 *)(((char *)(v53)) + (uint32_t)v48 * v49->f0x8_32)), ((uint64_t)v51 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v46)) + 8), 0);
                                            }
                                        continue_b74:
                                            v2 = v2 + 12;
                                        } while (v44 != v2);
                                    }
                                    v18 = local_b8;
                                }
                                v54 = ((char *)(v11)) + v18;
                                *(uint32_u *)(((char *)(v54)) + 20) = 0;
                                v55 = *(uint32_u *)(((char *)(v54)) + 52);
                                if (v55 != 0) {
                                    v2 = *(uint64_u *)(((char *)(v54)) + 56);
                                    v56 = (uint64_t)v55 << 4;
                                    v57 = 0;
                                    do {
                                        v58 = v2 + v57;
                                        v59 = (void *)(v58 + 8);
                                        v60 = ((struct s_14006be10_32 *)(*(ptr_u *)v59));
                                        if (v60 == NULL) goto continue_b89;
                                        v61 = v60->f0x50_64;
                                        if (v61 == 0) {
                                            *(v256_u *)local_98 = v256(0, 0, 0, 0);
                                        } else {
                                            v62 = v60->f0x60_64;
                                            if (v62 == 0) {
                                                *(uint64_u *)local_98 = 0;
                                                *(uint64_u *)&local_98[8] = *(uint64_u *)(((uint64_t)v60 + 15) & 0xfffffffffffffff0);
                                                *(uint128_u *)&local_98[16] = 0;
                                            } else {
                                                *(uint64_u *)local_98 = ((uint64_t)v60 + 15) & 0xfffffffffffffff0;
                                                *(uint64_u *)&local_98[8] = v61;
                                                *(uint64_u *)&local_98[16] = v60->f0x58_64;
                                                *(uint64_u *)&local_98[24] = v62;
                                            }
                                        }
                                        sub_1414b5280(v21, ((struct s_1400548c0_2 *)(local_98)), *(uint32_u *)v58);
                                        v63 = ((struct s_14006be10_32 *)(*(ptr_u *)v59));
                                        if (v63 != NULL) {
                                            v64 = v63->f0x60_64;
                                            if (v64 != 0) {
                                                ((fn_t)v64)(((uint64_t)v63 + 15) & 0xfffffffffffffff0);
                                            }
                                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v63, 104);
                                        }
                                        v18 = local_b8;
                                        *(uint64_u *)v59 = 0;
                                    continue_b89:
                                        v57 = v57 + 16;
                                    } while (v56 != v57);
                                }
                                v65 = ((char *)(v11)) + v18;
                                *(uint32_u *)(((char *)(v65)) + 52) = 0;
                                v66 = ((char *)(v65)) + 68;
                                v67 = *(uint32_u *)v66;
                                if (v67 != 0) {
                                    v68 = *(ptr_u *)(((char *)(v65)) + 72);
                                    v69 = (uint64_t)v67 << 3;
                                    v70 = 0;
                                    do {
                                        v71 = ((char *)(v68)) + v70;
                                        v72 = *(uint32_u *)v71;
                                        v70 = v70 + 8;
                                        v73 = (uint64_t)v21 + ((uint64_t)(v72 >> 6) << 3) + 128;
                                        *(uint64_u *)v73 = (*(uint64_u *)v73 & ~((uint64_t)1 << ((uint64_t)v72 & 0x3f))) | (((uint64_t)1 << ((uint8_t)v72 & 0x3f)) & -(uint64_t)*(uint8_t *)(((char *)(v71)) + 4));
                                    } while (v69 != v70);
                                }
                                v2 = (v2 & 0xffffffffffffff00) | local_b9;
                                v17 = *(uint64_u *)&local_98[48];
                                *(uint32_u *)v66 = 0;
                            }
                        }
                    }
                    if (v13 == v12) {
                        v74 = v12;
                        goto continue_b102;
                    }
                    v74 = v13 + 1;
                    for (;;) {
                        v75 = v74 == v12;
                        if (v74 >= v12) {
                            if (v75) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v74 >> 4) * 1936 + (v74 & 0xf)))) goto continue_b102;
                        v74 = v74 + 1;
                    }
                    v74 = v12;
                continue_b102:
                    v18 = (uint64_t)(v74 >> 4) * 1936 + (v74 & 0xf) * 120 + 16;
                    v13 = v74;
                } while (v18 != v17);
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_148003040)));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint64_u *)*(uint64_u *)&local_98[40] = *(uint64_u *)&local_b0[16];
            return;
        }
        v76 = v7;
        v77 = atomic_cas32((uint64_t)&g_148003040, v7, v7 + 0x10000);
        v78 = v7 == v77;
        if (v7 != v77) {
            v7 = v78 ? v76 : (uint64_t)v77;
            continue;
        }
        v79 = ((uint32_t)*(uint64_u *)&g_148003050 >> 7) & 0xffffff;
        if (v79 != 0) {
            v80 = *(uint64_u *)&g_148003050;
            v81 = v79;
            for (;;) {
                if (v80 < 4294967296) {
                    pause();
                    v80 = *(uint64_u *)&g_148003050;
                } else {
                    v82 = atomic_cas64((uint64_t)&g_148003050, (uint64_t)v80, (uint64_t)(v80 + -4294967296));
                    v83 = v80 == v82;
                    v84 = v83 ? v80 : v82;
                    if (v80 == v84) goto L_b21;
                    v80 = v84;
                }
                if (v81 == 1) break;
                v81 = v81 - 1;
            }
        }
        v85 = *(uint64_u *)&g_148003050;
        do {
            *(uint64_u *)local_b0 = v85;
            for (; v85 <= 4294967295; v85 = *(uint64_u *)local_b0) {
                if ((uint8_t)sub_140006180(&g_148003050, 1, local_b0) != 0) goto L_b21;
            }
            v86 = atomic_cas64((uint64_t)&g_148003050, (uint64_t)v85, (uint64_t)(v85 + -4294967296));
            v87 = v85 == v86;
            v85 = v87 ? v85 : v86;
        } while (*(uint64_u *)local_b0 != (uint64_t)v85);
    L_b21:
        v7 = v76;
    }
}
