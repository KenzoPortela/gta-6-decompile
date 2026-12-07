#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141297be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_140234c80.h"
#include "americas/src/sub_story/game/peds/peds_140235000.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/system/system_140515b00.h"
#include "americas/src/sub_story/game/system/system_140516410.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1412e5060.h"
#include "americas/src/sub_story/game/audio/audio_1414b2d80.h"
#include "americas/src/sub_story/game/physics/physics_1447b6e60.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/system/system_1451e1780.h"
#include "americas/src/sub_story/game/system/system_1452e79e0.h"
#include "americas/src/sub_story/game/system/system_1452e7a00.h"
#include "americas/src/sub_story/game/system/system_1452e7a40.h"
#include "americas/src/sub_story/game/system/system_1452e7a80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141297be0(struct s_141297be0_0 *a1, uint64_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_141297be0_34 *v1, *v12, *v33, *v99, *v105, *v109;
    uint16_t v2, v11, v14, v19, v40, v45, v49, v54, v96, v103, v107;
    struct s_141297be0_35 *v3;
    uint8_t v4, v5, v21, v22, v56, v57, v71, v72, v74, v76, v78, v79, v81, v82, v83, v85, v90;
    uint32_t v6, v15, v32, v43, v50, v65, v88;
    struct s_141297be0_36 *v7;
    struct s_141297be0_38 *v8;
    uint64_t v9, v13, v18, v23, v26, v28, v31, v37, v38, v39, v41, v48, v51, v53, v59, v61, v63, v66,
        v68, v73, v77, v94, v98, v100, v101, v102, v104, v106, v108, v110;
    struct s_141297be0_39 *v10;
    struct s_141297be0_40 *v16;
    void *v17, *v24, *v25, *v29, *v30, *v34, *v35, *v46, *v47, *v52, *v60, *v64, *v67, *v75, *v80, *v84,
        *v95;
    struct s_141297be0_41 *v20;
    struct s_141297be0_42 *v27;
    struct s_141297be0_43 *v36, *v70;
    uint128_t v42;
    struct s_141297be0_44 *v44, *v86, *v92;
    struct s_141297be0_45 *v55;
    struct s_141297be0_46 *v58;
    struct s_141297be0_47 *v62;
    struct s_141297be0_48 *v69;
    struct s_141297be0_49 *v87;
    struct s_141297be0_0 *v89;
    bool v91;
    int32_t v93;
    struct s_141297be0_51 *v97;
    uint8_t local_128[64];
    uint8_t local_e8[12];
    uint8_t local_d8[64];
    uint8_t local_98[9];
    uint8_t local_88[72];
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
    a1->f0x1c_8 = a1->f0x1c_8 & 0xbf;
    if (a1->f0x20_64 == 0) {
        return;
    }
    *(uint64_u *)&local_d8[56] = a2;
    sub_144ec6720();
    if (a1->f0x10_32 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v1 = ((struct s_140235000_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            *(uint64_u *)local_98 = 0;
            v2 = v1->f0x13a4_16;
            *(uint8_t *)&local_98[8] = v2 == 0;
            if (v2 != 0) goto L_b6;
            *(ptr_u *)local_98 = (void *)&g_14aad4568;
            sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            goto L_b6;
        }
    }
    *(uint64_u *)local_98 = 0;
    *(uint8_t *)&local_98[8] = 0;
L_b6:
    v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v4 = v3->f0x8_8;
    v5 = v4;
    if (a1->f0x10_32 == 0) {
        v6 = 0;
    } else {
        if (v4 == 0) {
            sub_1455db994();
            v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v5 = v7->f0x8_8;
        }
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026) == 0) {
            if (v5 == 0) {
                sub_1455db994();
                v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v5 = v8->f0x8_8;
            }
            v6 = (r13 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0);
        } else {
            v6 = 0;
        }
    }
    if (v5 == 0) {
        sub_1455db994();
    }
    if ((uint8_t)v6 == 0) {
        v9 = 0;
        v10 = NULL;
    } else {
        v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v11 = *(uint16_u *)v9;
        *(uint16_u *)v9 = (uint32_t)v11 + 1;
        if (v11 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
            v10 = (struct s_141297be0_39 *)&g_14aad4568;
        } else {
            v10 = (struct s_141297be0_39 *)&g_14aad4568;
        }
    }
    if (a1->f0x20_64 != 0) {
        v12 = ((struct s_140235000_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(uint32_u *)&local_88[40] = 0xffffffff;
        if (v12->f0x12e8_16 == 0) {
            v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v14 = *(uint16_u *)v13;
            if (v14 != 0) {
                v15 = v14;
            } else {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                v15 = *(uint16_u *)v13;
            }
            *(uint16_u *)v13 = v15 + 1;
            v16 = (struct s_141297be0_40 *)a1->f0x38_64;
            if (v16 != NULL) {
                v17 = (void *)*(uint64_t __seg_gs *)0x58;
                *(uint64_u *)&local_88[48] = v9;
                v18 = *(uint64_u *)v17 + 4842;
                v19 = *(uint16_u *)v18;
                v20 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v17)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v21 = v20->f0x8_8;
                v22 = v21;
                if (v19 != 0) {
                    *(uint32_u *)&local_88[68] = v6;
                    v23 = v16->f0xa8_64;
                    *(ptr_u *)&local_88[56] = v10;
                    if (v21 == 0) {
                        v24 = (void *)*(uint64_t __seg_gs *)0x58;
                        *(ptr_u *)&local_88[40] = v16;
                        v22 = 0;
                        v25 = (void *)(*(uint64_u *)v24 + 4848);
                        v26 = 0;
                        for (;;) {
                            if (v22 == 0) {
                                sub_1455db994();
                                v27 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v22 = v27->f0x8_8;
                            }
                            if (*(uint64_u *)v25 == v23) break;
                            v28 = *(uint16_u *)v18;
                            v26 = v26 + 1;
                            if (v26 >= v28) {
                                v16 = ((struct s_14002eb40_47 *)(*(ptr_u *)&local_88[40]));
                                v10 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_88[56]));
                                v6 = *(uint32_u *)&local_88[68];
                                goto L_b43;
                            }
                            v25 = ((char *)(v25)) + 16;
                        }
                    } else {
                        v29 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v26 = 0;
                        while (*(uint64_u *)v29 != v23) {
                            v26 = v26 + 1;
                            if (v19 == v26) {
                                v6 = *(uint32_u *)&local_88[68];
                                v10 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_88[56]));
                                *(uint16_u *)v18 = v19 + 1;
                                v28 = v19;
                                goto L_b45;
                            }
                            v29 = ((char *)(v29)) + 16;
                        }
                    }
                    v30 = (void *)*(uint64_t __seg_gs *)0x58;
                    v6 = *(uint32_u *)&local_88[68];
                    *(uint32_u *)&local_88[40] = (uint16_t)v26;
                    v31 = *(uint64_u *)v30 + (v26 << 4) + 4856;
                    *(uint16_u *)v31 = *(uint16_u *)v31 + 1;
                    v10 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_88[56]));
                    v9 = *(uint64_u *)&local_88[48];
                    goto L_b48;
                }
                v28 = 0;
            L_b43:
                *(uint16_u *)v18 = v28 + 1;
                if (v22 == 0) {
                    sub_1455db994();
                }
            L_b45:
                v32 = (uint16_t)v28;
                v33 = ((struct s_140235000_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                *(uint32_u *)&local_88[40] = v32;
                v34 = (void *)v16->f0xa8_64;
                v35 = ((char *)((void *)v33)) + (v32 << 4);
                *(ptr_u *)(((char *)(v35)) + 4848) = v34;
                *(uint16_u *)(((char *)(v35)) + 4856) = 1;
                sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v34)) + 8)));
                v9 = *(uint64_u *)&local_88[48];
            }
        }
    L_b48:
        v36 = (struct s_141297be0_43 *)sub_1402c4ea0(a1);
        v37 = sub_1452e7a80(v36);
        v38 = (v37 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v39 = (uint64_t)local_128 - v38;
        ((struct class_1461ecb50 *)((struct class_1461ecb50 *)local_128))->ctor(v39, v37);
        v40 = (uint16_t)sub_1452e79e0(((struct s_14002eb40_47 *)(a1->f0x38_64)));
        v41 = (uint32_t)(((uint64_t)v40 << 3) + 15) & 0xfffffff0;
        __chkstk();
        v42 = *(uint128_t *)&g_149fee650;
        *(uint32_u *)&local_d8[24] = *(uint32_u *)&g_149fee660;
        *(uint128_u *)&local_d8[8] = v42;
        *(uint32_u *)&local_d8[44] = 0;
        *(uint64_u *)&local_d8[48] = v39 - v41;
        *(uint32_u *)&local_d8[40] = v40;
        *(uint64_u *)local_d8 = 0x200000002;
        *(uint64_u *)&local_d8[28] = 0x3a83126f3f000000;
        v43 = (uint32_t)sub_140516410(v36, ((struct class_1461ecb50 *)(local_128)), ((struct s_1400856c0_33 *)(local_d8)), 1);
        if (v43 != 2) {
            v44 = (struct s_141297be0_44 *)v36->f0x20_64;
            if (v44 != NULL) {
                v44->f0x26e_8 = v44->f0x26e_8 | 8;
            }
            v45 = v12->f0x12e8_16;
            *(uint32_u *)local_88 = 0xffffffff;
            *(uint8_t *)&local_88[4] = 1;
            if (v45 != 0) {
                v46 = ((char *)((void *)v12)) + 4840;
            } else {
                v47 = (void *)*(uint64_t __seg_gs *)0x58;
                *(ptr_u *)&local_88[32] = ((char *)((void *)v12)) + 4840;
                v48 = *(uint64_u *)v47 + 4976;
                v49 = *(uint16_u *)v48;
                if (v49 != 0) {
                    v50 = v49;
                } else {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                    v50 = *(uint16_u *)v48;
                }
                *(uint16_u *)v48 = v50 + 1;
                v46 = *(ptr_u *)&local_88[32];
                v51 = v36->f0x38_64;
                if (v51 != 0) {
                    v52 = (void *)*(uint64_t __seg_gs *)0x58;
                    *(uint64_u *)&local_88[24] = v51;
                    *(ptr_u *)&local_88[56] = v10;
                    *(uint32_u *)&local_88[68] = v6;
                    v53 = *(uint64_u *)v52 + 4842;
                    v54 = *(uint16_u *)v53;
                    v55 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v52)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v56 = v55->f0x8_8;
                    v57 = v56;
                    if (v54 != 0) {
                        v58 = ((struct s_140096f50_160 *)(*(ptr_u *)&local_88[24]));
                        *(uint64_u *)&local_88[48] = v9;
                        v59 = v58->f0xa8_64;
                        if (v56 == 0) {
                            v57 = 0;
                            v60 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                            v61 = 0;
                            for (;;) {
                                if (v57 == 0) {
                                    sub_1455db994();
                                    v62 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                    v57 = v62->f0x8_8;
                                }
                                if (*(uint64_u *)v60 == v59) break;
                                v63 = *(uint16_u *)v53;
                                v61 = v61 + 1;
                                if (v61 >= v63) {
                                    v9 = *(uint64_u *)&local_88[48];
                                    v46 = *(ptr_u *)&local_88[32];
                                    goto L_b70;
                                }
                                v60 = ((char *)(v60)) + 16;
                            }
                        } else {
                            v64 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                            v61 = 0;
                            while (*(uint64_u *)v64 != v59) {
                                v61 = v61 + 1;
                                if (v54 == v61) {
                                    v9 = *(uint64_u *)&local_88[48];
                                    v46 = *(ptr_u *)&local_88[32];
                                    *(uint32_u *)local_88 = v54;
                                    *(uint16_u *)v53 = v54 + 1;
                                    v65 = v54;
                                    v6 = *(uint32_u *)&local_88[68];
                                    goto L_b73;
                                }
                                v64 = ((char *)(v64)) + 16;
                            }
                        }
                        v6 = *(uint32_u *)&local_88[68];
                        v10 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_88[56]));
                        v9 = *(uint64_u *)&local_88[48];
                        *(uint32_u *)local_88 = (uint16_t)v61;
                        v66 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v61 << 4) + 4856;
                        *(uint16_u *)v66 = *(uint16_u *)v66 + 1;
                        v46 = *(ptr_u *)&local_88[32];
                        goto L_b75;
                    }
                    v63 = 0;
                L_b70:
                    v65 = (uint16_t)v63;
                    *(uint16_u *)v53 = v63 + 1;
                    *(uint32_u *)local_88 = (uint16_t)v63;
                    if (v57 != 0) {
                        v58 = ((struct s_140096f50_160 *)(*(ptr_u *)&local_88[24]));
                        v6 = *(uint32_u *)&local_88[68];
                    } else {
                        sub_1455db994();
                        v58 = ((struct s_140096f50_160 *)(*(ptr_u *)&local_88[24]));
                        v6 = *(uint32_u *)&local_88[68];
                    }
                L_b73:
                    v67 = (void *)v58->f0xa8_64;
                    v68 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v65 << 4);
                    *(ptr_u *)(v68 + 4848) = v67;
                    *(uint16_u *)(v68 + 4856) = 1;
                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v67)) + 8)));
                    v10 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_88[56]));
                }
            }
        L_b75:
            *(ptr_u *)&local_88[8] = v36;
            v69 = (struct s_141297be0_48 *)v36->f0x38_64;
            *(ptr_u *)&local_88[16] = v69;
            v70 = v36;
            do {
                v70->f0x1c_8 = v70->f0x1c_8 & 0xbf;
                v70->f0x18_8 = v70->f0x18_8 | 2;
                if (v69 == NULL) break;
                v69 = (struct s_141297be0_48 *)v69->f0xa0_64;
                if (v69 == NULL) break;
                v70 = (struct s_141297be0_43 *)v69->f0x80_64;
            } while (v70 != NULL);
            sub_140735f40(((struct s_1400554e0_0 *)(local_88)));
            if (v43 != 1) {
                *(ptr_u *)local_88 = v36;
                *(uint64_u *)&local_88[8] = 0xffffffff00000000;
                *(uint16_u *)&local_88[16] = 0;
                v71 = v36->f0x156_8;
                if (v71 == 3 || (v36->f0x18_8 & 0x20) != 0) {
                    v72 = v36->f0x1a_8;
                    v73 = (__clobbered_rcx & 0xffffffffffffff00) | v72;
                    if ((v72 & 8) == 0) {
                        v74 = 8;
                        v75 = ((char *)((void *)v36)) + 26;
                        v76 = ((uint8_t)v73 & 0xf7) | v74;
                        *(uint8_t *)v75 = v76;
                        v73 = (v73 & 0xffffffffffffff00) | v76;
                    }
                } else if (v71 != 1) {
                    v77 = VCALL(v36, 97)(v36, local_88);
                    v78 = v36->f0x1a_8;
                    v73 = (__clobbered_rcx & 0xffffffffffffff00) | v78;
                    if ((uint8_t)v77 == (v78 & 8) >> 3) {
                        v79 = ((uint8_t)v77 ^ 1) << 3;
                        v80 = ((char *)((void *)v36)) + 26;
                        v81 = ((uint8_t)v73 & 0xf7) | v79;
                        *(uint8_t *)v80 = v81;
                        v73 = (v73 & 0xffffffffffffff00) | v81;
                    }
                } else {
                    v82 = v36->f0x1a_8;
                    v73 = (__clobbered_rcx & 0xffffffffffffff00) | v82;
                    if ((v82 & 8) != 0) {
                        v83 = 0;
                        v84 = ((char *)((void *)v36)) + 26;
                        v85 = ((uint8_t)v73 & 0xf7) | v83;
                        *(uint8_t *)v84 = v85;
                        v73 = (v73 & 0xffffffffffffff00) | v85;
                    }
                }
                v36->f0x1a_8 = ((uint8_t)v73 & 0xef) | ((uint8_t)(v73 << 1) & 0x10);
                sub_140234c80(v36, 1, 1, 0);
                v86 = (struct s_141297be0_44 *)v36->f0x20_64;
                if ((v86->f0x26e_8 & 2) != 0) {
                    v87 = ((struct s_14001b020_1 *)(*(ptr_u *)&local_d8[56]));
                    v88 = v87->f0x8_32;
                    *(uint64_u *)local_e8 = v87->f0x0_64;
                    *(uint32_u *)&local_e8[8] = v88;
                    v89 = v88 == 0 ? NULL : a1;
                    sub_1447bdeb0(((struct s_1447bdeb0_0 *)(v86)), local_d8, v89, local_e8);
                } else {
                    sub_1412e5060(v36, ((struct class_146622660 *)(sub_1402e1470(v36, ((struct s_140005030_32 *)(local_d8))))));
                }
            } else {
                v90 = v36->f0x1a_8;
                v91 = (v90 & 0x20) == 0;
                if ((v90 & 0x18) != 0) {
                    sub_1414b2d80(v36, &g_149fedda8, 0);
                } else if ((v91 | ((v36->f0x1c_8 & 8) >> 3)) == 0) {
                    sub_1414b2d80(v36, &g_149fedda8, 0);
                } else if (v36->f0x28_64 != 0) {
                    sub_1414b2d80(v36, &g_149fedda8, 0);
                } else {
                    v92 = (struct s_141297be0_44 *)v36->f0x20_64;
                    if ((v92->f0x26e_8 & 2) != 0) {
                        sub_1412e5060(v36, sub_1402e1420(v36, ((struct s_140003730_35 *)(local_d8))));
                        v92 = (struct s_141297be0_44 *)v36->f0x20_64;
                    }
                    sub_140515b00(v92, 0);
                }
            }
        } else {
            a1->f0x1c_8 = a1->f0x1c_8 | 0x40;
            if ((*(uint8_t *)(v36->f0x20_64 + 622) & 2) == 0) {
                v46 = ((char *)((void *)v12)) + 4840;
            } else {
                v36->f0x1c_8 = v36->f0x1c_8 | 0x40;
                v46 = ((char *)((void *)v12)) + 4840;
            }
        }
        sub_1452e7a40(((struct class_1461ecb50 *)(local_128)));
        ((struct class_146187c20 *)((struct class_146187c20 *)local_128))->dtor();
        if (*(uint16_u *)v46 == 0) {
            v93 = *(uint32_u *)&local_88[40];
            if (v93 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v94 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v93 << 4);
                v95 = (void *)(v94 + 4856);
                v96 = *(uint16_u *)v95;
                *(uint16_u *)v95 = v96 - 1;
                if (v96 == 1) {
                    v97 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v94 + 4848)));
                    v98 = v97->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v99 = ((struct s_140235000_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v99->f0x1440_8 = 1;
                        v100 = sub_1400063f0();
                        v99->f0x1438_64 = v100;
                    } else {
                        v100 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v100 != v98) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v97)) + 8)));
                    }
                    v101 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v101 = *(uint16_u *)v101 - 1;
                }
            }
            v102 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v103 = *(uint16_u *)v102;
            *(uint16_u *)v102 = v103 - 1;
            if (v103 == 1) {
                v104 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v105 = ((struct s_140235000_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v105->f0x1440_8 = 1;
                    v106 = sub_1400063f0();
                    v105->f0x1438_64 = v106;
                } else {
                    v106 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v106 != v104) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                }
            }
        }
    }
    if ((uint8_t)v6 != 0) {
        v107 = *(uint16_u *)v9;
        *(uint16_u *)v9 = v107 - 1;
        if (v107 == 1) {
            v108 = v10->f0x18_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v109 = ((struct s_140235000_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v109->f0x1440_8 = 1;
                v110 = sub_1400063f0();
                v109->f0x1438_64 = v110;
            } else {
                v110 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v110 != v108) {
                sub_1402c59f0(v10);
            }
        }
    }
    if (*(uint64_u *)local_98 != 0) {
        sub_14098cf70(local_98);
    }
    sub_144ec6670();
    return;
}
