#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1414b2d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_140235000.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_140573ea0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/script/script_14074c480.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_140ae8490.h"
#include "americas/src/sub_story/game/renderer/renderer_1412e5060.h"
#include "americas/src/sub_story/game/physics/physics_1420f0c60.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/system/system_1452e79e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1414b2d80(struct s_1414b2d80_0 *a1, void *a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v5, v11, v27, v44, v50, v55, v69, v74;
    uint64_t v2, v17, v19, v20, v25, v30, v35, v38, v40, v43, v51, v52, v53, v57, v62, v65, v67, v70,
        v72, v77, v81, v84, v85, v86, v88, v91, v92, v93, v96, v98;
    struct s_1414b2d80_34 *v3, *v8, *v22, *v45, *v63, *v83, *v90, *v97;
    uint16_t v4, v14, v23, v24, v26, v31, v49, v54, v58, v79, v87, v95;
    struct s_1414b2d80_36 *v6;
    uint8_t v7, v15, v16, v21, v33, v34, v60, v61;
    struct s_1414b2d80_37 *v9;
    struct s_1414b2d80_38 *v10;
    void *v12, *v29, *v36, *v37, *v41, *v42, *v46, *v47, *v56, *v64, *v68, *v71, *v78, *v82, *v89, *v94;
    struct s_1414b2d80_39 *v13;
    struct s_1414b2d80_40 *v18;
    struct s_1414b2d80_41 *v28, *v48, *v73;
    struct s_1414b2d80_42 *v32;
    struct s_1414b2d80_43 *v39;
    struct s_1414b2d80_44 *v59;
    struct s_1414b2d80_45 *v66;
    struct s_1414b2d80_0 *v75;
    int32_t v76;
    struct s_1414b2d80_47 *v80;
    uint8_t local_b8[24];
    uint8_t local_a0[9];
    uint8_t local_90[32];
    uint8_t local_70[48];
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
    v1 = a3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
    if (*(uint16_u *)v2 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = ((struct s_140235000_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(uint64_u *)local_a0 = 0;
        v4 = v3->f0x13a4_16;
        *(uint8_t *)&local_a0[8] = v4 == 0;
        if (v4 != 0) {
            v5 = (r12 & 0xffffffffffffff00) | 1;
        } else {
            *(ptr_u *)local_a0 = (void *)&g_14aad4568;
            sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            v5 = 0;
        }
    } else {
        *(uint64_u *)local_a0 = 0;
        *(uint8_t *)&local_a0[8] = 0;
        v5 = (r12 & 0xffffffffffffff00) | 1;
    }
    v6 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v7 = v6->f0x8_8;
    if (v7 != 0) {
        v8 = (struct s_1414b2d80_34 *)(((uint64_t)v6 & 0xffffffffffffff00) | v7);
    } else {
        sub_1455db994();
        v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v8 = (struct s_1414b2d80_34 *)(((uint64_t)v9 & 0xffffffffffffff00) | v9->f0x8_8);
    }
    if (*(uint16_u *)v2 == 0) {
        if ((uint8_t)(uint64_t)v8 == 0) {
            sub_1455db994();
            v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v8 = (struct s_1414b2d80_34 *)(((uint64_t)v10 & 0xffffffffffffff00) | v10->f0x8_8);
        }
        v11 = (v2 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0);
    } else {
        v11 = 0;
    }
    if ((uint8_t)(uint64_t)v8 == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v8);
    }
    if ((uint8_t)v11 == 0) {
        v12 = NULL;
        v13 = NULL;
    } else {
        v8 = ((struct s_140235000_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v14 = v8->f0x13a0_16;
        v8->f0x13a0_16 = (uint32_t)v14 + 1;
        if (v14 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            v8 = ((struct s_140235000_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v12 = ((char *)((void *)v8)) + 5024;
            v13 = (struct s_1414b2d80_39 *)&g_14aad4568;
        } else {
            v12 = ((char *)((void *)v8)) + 5024;
            v13 = (struct s_1414b2d80_39 *)&g_14aad4568;
        }
    }
    if ((a1->f0x1c_8 & 8) == 0) {
        if (a1->f0x156_8 == 1) {
            v15 = *(uint8_t *)a2;
            if (v15 != 1) {
                v16 = v15;
            } else {
                v17 = sub_140573ea0(a1);
                if ((uint8_t)v17 == 0) goto L_b115;
                v16 = *(uint8_t *)a2;
            }
            *(uint32_u *)&local_90[24] = v5;
            v18 = (struct s_1414b2d80_40 *)a1->f0x20_64;
            *(uint32_u *)&local_70[28] = 0;
            *(uint64_u *)local_70 = 0xffffffff00000000;
            if (v16 != 7 && (int8_t)a1->f0x1b_8 <= -1) {
                v19 = ((uint64_t)(sub_144ece020(v18)));
                if (v19 == 0) {
                    *(uint32_u *)&local_70[28] = 0;
                } else {
                    v20 = *(uint64_u *)v19;
                    *(uint64_u *)local_70 = v20;
                    *(uint32_u *)&local_70[28] = (v20 & 0xffffffffffffff00) | 1;
                }
            }
            v21 = v18->f0x26e_8 & 2;
            *(uint32_u *)&local_90[28] = v11;
            if (v21 != 0 && *(uint8_t *)a2 != 7) {
                sub_14074c480(((struct s_14074c480_0 *)(v18)), 1);
            }
            v22 = ((struct s_140235000_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            *(uint32_u *)&local_70[8] = 0xffffffff;
            *(ptr_u *)local_b8 = v12;
            *(ptr_u *)&local_b8[8] = v18;
            v23 = v22->f0x12e8_16;
            *(ptr_u *)&local_70[32] = ((char *)((void *)v22)) + 4840;
            if (v23 != 0) {
                v24 = v23;
            } else {
                v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v26 = *(uint16_u *)v25;
                if (v26 != 0) {
                    v27 = v26;
                } else {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                    v27 = *(uint16_u *)v25;
                }
                *(uint16_u *)v25 = v27 + 1;
                v28 = (struct s_1414b2d80_41 *)a1->f0x38_64;
                if (v28 == NULL) {
                    *(uint32_u *)&local_70[8] = 0xffffffff;
                } else {
                    v29 = (void *)*(uint64_t __seg_gs *)0x58;
                    *(ptr_u *)&local_70[16] = v13;
                    v30 = *(uint64_u *)v29 + 4842;
                    v31 = *(uint16_u *)v30;
                    v32 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v33 = v32->f0x8_8;
                    v34 = v33;
                    if (v31 != 0) {
                        *(uint8_t *)&local_70[47] = a3;
                        v35 = v28->f0xa8_64;
                        if (v33 == 0) {
                            v36 = (void *)*(uint64_t __seg_gs *)0x58;
                            *(ptr_u *)&local_70[8] = v28;
                            v34 = 0;
                            v37 = (void *)(*(uint64_u *)v36 + 4848);
                            v38 = 0;
                            for (;;) {
                                if (v34 == 0) {
                                    sub_1455db994();
                                    v39 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                    v34 = v39->f0x8_8;
                                }
                                if (*(uint64_u *)v37 == v35) break;
                                v40 = *(uint16_u *)v30;
                                v38 = v38 + 1;
                                if (v38 >= v40) {
                                    v28 = ((struct s_14002eb40_47 *)(*(ptr_u *)&local_70[8]));
                                    v1 = (v35 & 0xffffffffffffff00) | *(uint8_t *)&local_70[47];
                                    goto L_b53;
                                }
                                v37 = ((char *)(v37)) + 16;
                            }
                        } else {
                            v41 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                            v38 = 0;
                            while (*(uint64_u *)v41 != v35) {
                                v38 = v38 + 1;
                                if (v31 == v38) {
                                    v1 = (v35 & 0xffffffffffffff00) | *(uint8_t *)&local_70[47];
                                    *(uint16_u *)v30 = v31 + 1;
                                    v40 = v31;
                                    goto L_b55;
                                }
                                v41 = ((char *)(v41)) + 16;
                            }
                        }
                        v42 = (void *)*(uint64_t __seg_gs *)0x58;
                        v1 = (v35 & 0xffffffffffffff00) | *(uint8_t *)&local_70[47];
                        *(uint32_u *)&local_70[8] = (uint16_t)v38;
                        v43 = *(uint64_u *)v42 + (v38 << 4) + 4856;
                        *(uint16_u *)v43 = *(uint16_u *)v43 + 1;
                        goto L_b57;
                    }
                    v40 = 0;
                L_b53:
                    *(uint16_u *)v30 = v40 + 1;
                    if (v34 == 0) {
                        sub_1455db994();
                    }
                L_b55:
                    v44 = (uint16_t)v40;
                    v45 = ((struct s_140235000_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    *(uint32_u *)&local_70[8] = v44;
                    v46 = (void *)v28->f0xa8_64;
                    v47 = ((char *)((void *)v45)) + (v44 << 4);
                    *(ptr_u *)(((char *)(v47)) + 4848) = v46;
                    *(uint16_u *)(((char *)(v47)) + 4856) = 1;
                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v46)) + 8)));
                L_b57:
                    v13 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_70[16]));
                }
                v24 = *(uint16_u *)*(uint64_u *)&local_70[32];
            }
            v48 = (struct s_1414b2d80_41 *)a1->f0x38_64;
            v49 = (uint16_t)sub_1452e79e0(v48);
            if (v49 == 0) {
                v50 = 0;
                v51 = 0;
            } else {
                v52 = (uint32_t)(((uint64_t)v49 << 3) + 15) & 0xfffffff0;
                __chkstk();
                v51 = (uint64_t)local_b8 - v52;
                *(uint32_u *)local_90 = 0xffffffff;
                *(uint8_t *)&local_90[4] = 1;
                if (v24 == 0) {
                    v53 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v54 = *(uint16_u *)v53;
                    if (v54 != 0) {
                        v55 = v54;
                    } else {
                        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                        v55 = *(uint16_u *)v53;
                        v48 = (struct s_1414b2d80_41 *)a1->f0x38_64;
                    }
                    *(uint16_u *)v53 = v55 + 1;
                    if (v48 != NULL) {
                        v56 = (void *)*(uint64_t __seg_gs *)0x58;
                        v57 = *(uint64_u *)v56 + 4842;
                        v58 = *(uint16_u *)v57;
                        v59 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v56)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v60 = v59->f0x8_8;
                        v61 = v60;
                        if (v58 != 0) {
                            *(uint8_t *)&local_70[47] = v1;
                            v62 = v48->f0xa8_64;
                            *(ptr_u *)&local_70[16] = v13;
                            if (v60 == 0) {
                                v63 = ((struct s_140235000_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                *(ptr_u *)&local_b8[16] = v48;
                                v61 = 0;
                                v64 = ((char *)((void *)v63)) + 4848;
                                v65 = 0;
                                for (;;) {
                                    if (v61 == 0) {
                                        sub_1455db994();
                                        v66 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                        v61 = v66->f0x8_8;
                                        v48 = ((struct s_14002eb40_47 *)(*(ptr_u *)&local_b8[16]));
                                    }
                                    if (*(uint64_u *)v64 == v62) break;
                                    v67 = *(uint16_u *)v57;
                                    v65 = v65 + 1;
                                    if (v65 >= v67) {
                                        v13 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_70[16]));
                                        v1 = (v62 & 0xffffffffffffff00) | *(uint8_t *)&local_70[47];
                                        goto L_b78;
                                    }
                                    v64 = ((char *)(v64)) + 16;
                                }
                            } else {
                                v68 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                                v65 = 0;
                                while (*(uint64_u *)v68 != v62) {
                                    v65 = v65 + 1;
                                    if (v58 == v65) {
                                        v1 = (v62 & 0xffffffffffffff00) | *(uint8_t *)&local_70[47];
                                        v13 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_70[16]));
                                        *(uint32_u *)local_90 = v58;
                                        *(uint16_u *)v57 = v58 + 1;
                                        v69 = v58;
                                        goto L_b80;
                                    }
                                    v68 = ((char *)(v68)) + 16;
                                }
                            }
                            v1 = (v62 & 0xffffffffffffff00) | *(uint8_t *)&local_70[47];
                            *(uint32_u *)local_90 = (uint16_t)v65;
                            v70 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v65 << 4) + 4856;
                            *(uint16_u *)v70 = *(uint16_u *)v70 + 1;
                            v13 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_70[16]));
                            goto L_b82;
                        }
                        v67 = 0;
                    L_b78:
                        v69 = (uint16_t)v67;
                        *(uint16_u *)v57 = v67 + 1;
                        *(uint32_u *)local_90 = (uint16_t)v67;
                        if (v61 == 0) {
                            sub_1455db994();
                        }
                    L_b80:
                        v71 = (void *)v48->f0xa8_64;
                        v72 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v69 << 4);
                        *(ptr_u *)(v72 + 4848) = v71;
                        *(uint16_u *)(v72 + 4856) = 1;
                        sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v71)) + 8)));
                    }
                }
            L_b82:
                *(ptr_u *)&local_90[8] = a1;
                v73 = (struct s_1414b2d80_41 *)a1->f0x38_64;
                *(ptr_u *)&local_90[16] = v73;
                v74 = 0;
                v75 = a1;
                for (;;) {
                    *(ptr_u *)(v51 + ((uint64_t)v74 << 3)) = v75;
                    if (v73 == NULL) break;
                    v73 = (struct s_1414b2d80_41 *)v73->f0xa0_64;
                    if (v73 == NULL) break;
                    v75 = (struct s_1414b2d80_0 *)v73->f0x80_64;
                    if (v75 != NULL) {
                        v74 = v74 + 1;
                    } else {
                        break;
                    }
                }
                v50 = v74 + 1;
                sub_140735f40(((struct s_1400554e0_0 *)(local_90)));
                v24 = *(uint16_u *)*(uint64_u *)&local_70[32];
            }
            if (v24 == 0) {
                v76 = *(uint32_u *)&local_70[8];
                if (v76 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v77 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v76 << 4);
                    v78 = (void *)(v77 + 4856);
                    v79 = *(uint16_u *)v78;
                    *(uint16_u *)v78 = v79 - 1;
                    if (v79 == 1) {
                        v80 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v77 + 4848)));
                        v81 = v80->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v82 = (void *)*(uint64_t __seg_gs *)0x58;
                            *(ptr_u *)&local_70[32] = a1;
                            v83 = ((struct s_140235000_34 *)(*(ptr_u *)v82));
                            v83->f0x1440_8 = 1;
                            *(uint8_t *)&local_70[47] = v1;
                            v84 = sub_1400063f0();
                            v1 = ((uint64_t)v80 & 0xffffffffffffff00) | *(uint8_t *)&local_70[47];
                            v83->f0x1438_64 = v84;
                            a1 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_70[32]));
                        } else {
                            v84 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v84 != v81) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v80)) + 8)));
                        }
                        v85 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v85 = *(uint16_u *)v85 - 1;
                    }
                }
                v86 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v87 = *(uint16_u *)v86;
                *(uint16_u *)v86 = v87 - 1;
                if (v87 == 1) {
                    v88 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v89 = (void *)*(uint64_t __seg_gs *)0x58;
                        *(ptr_u *)&local_70[32] = a1;
                        v90 = ((struct s_140235000_34 *)(*(ptr_u *)v89));
                        v90->f0x1440_8 = 1;
                        v91 = sub_1400063f0();
                        v90->f0x1438_64 = v91;
                        a1 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_70[32]));
                        v1 = v1;
                    } else {
                        v91 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v91 != v88) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                    }
                }
            }
            if (v50 != 0) {
                *(ptr_u *)&local_70[32] = a1;
                v92 = (uint64_t)v50 << 3;
                v93 = 0;
                do {
                    ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_140ae8490(((struct s_14002cd70_0 *)(*(uint64_u *)(v51 + v93))));
                    v93 = v93 + 8;
                } while (v92 != v93);
                a1 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_70[32]));
                do {
                    v94 = *(ptr_u *)(v51 + v92 - 8);
                    VCALL(v94, 108)(v94, a2);
                    v92 = v92 - 8;
                } while (v92 != 0);
                v1 = v1;
            }
            ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_140076200(a1);
            if (*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20c20) != 0) {
                if ((uint8_t)sub_1450efd40(a1) == 0) {
                    sub_144439250(((struct s_144438f00_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20c20))), a1);
                }
            }
            sub_1412e5280(((void *)(*(uint64_u *)&local_b8[8])));
            v11 = *(uint32_u *)&local_90[28];
            v12 = *(ptr_u *)local_b8;
            v5 = *(uint32_u *)&local_90[24];
            if (*(uint8_t *)&local_70[28] != 0) {
                if ((uint8_t)v1 == 0) {
                    sub_1401e42b0(a1, local_70);
                } else {
                    sub_1420f0c60(a1, local_70, local_90);
                }
            }
        }
    }
L_b115:
    if ((uint8_t)v11 != 0) {
        v95 = *(uint16_u *)v12;
        *(uint16_u *)v12 = v95 - 1;
        if (v95 == 1) {
            v96 = v13->f0x18_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v97 = ((struct s_140235000_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v97->f0x1440_8 = 1;
                v98 = sub_1400063f0();
                v97->f0x1438_64 = v98;
            } else {
                v98 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v98 != v96) {
                sub_1402c59f0(v13);
            }
        }
    }
    if ((uint8_t)v5 == 0) {
        sub_14098cf70(local_a0);
    }
    return;
}
