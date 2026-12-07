#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141198cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_140234c80.h"
#include "americas/src/sub_story/game/peds/peds_140235000.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_1404a5720.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_144453190.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_14527ccc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141198cc0(void)
{
    sub_141198cd0(); return;
}

void sub_141198cd0(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_141198cd0_33 *v1;
    uint16_t v2, v3, v4, v22, v33, v41, v45, v48, v68;
    uint64_t v5, v6, v7, v8, v9, v10, v15, v16, v18, v24, v25, v29, v31, v40, v42, v52, v54, v56, v60,
        v63, v69;
    struct s_141198cd0_35 *v11;
    struct s_141198cd0_36 *v12;
    void *v13, *v23, *v27, *v28, *v43, *v44, *v53, *v57, *v58, *v61, *v62, *v67;
    uint32_t v14, v17, v30, v46, v59;
    struct s_144453190_1 *v19;
    struct s_140004b40_0 *v20;
    struct s_141198cd0_37 *v21;
    struct s_141198cd0_38 *v26;
    struct s_141198cd0_40 *v32, *v65;
    struct s_141198cd0_43 *v34;
    uint8_t v35, v36, v50, v51;
    struct s_141198cd0_44 *v37;
    struct s_141198cd0_45 *v38;
    bool v39;
    struct s_141198cd0_46 *v47, *v64;
    struct s_141198cd0_47 *v49;
    struct s_141198cd0_48 *v55;
    struct s_140234c80_0 *v66;
    uint8_t local_e8[8];
    uint8_t local_e0[56];
    uint8_t local_a8[24];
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
    v1 = *(ptr_u *)&g_14abbf348;
    v2 = v1->f0x10_16;
    v3 = (uint16_t)*(uint32_u *)(v1->f0x138_64 + 20) + v1->f0xe0_16;
    v4 = v2 + 1;
    if (v2 != 0xffff) {
        v5 = (uint32_t)(((uint64_t)v4 << 1) + 15) & 0xfffffff0;
        __chkstk();
        v6 = (uint64_t)local_e8 - v5;
        v7 = v6;
    } else {
        v6 = 0;
        v7 = (uint64_t)local_e8;
    }
    if (v3 == 0) {
        *(uint16_u *)(v7 - 16) = 0;
        v8 = (uint64_t)local_e0;
        v9 = 0;
    } else {
        v10 = (uint32_t)(((uint64_t)v3 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v9 = v7 - v10;
        *(uint16_u *)(v9 - 16) = v3;
        v8 = (uint64_t)local_e0;
    }
    sub_14527dee0(v8, v6, v4, v9, __unset(stack_28));
    v11 = *(ptr_u *)&g_14abbf348;
    *(ptr_u *)local_90 = local_e0;
    v12 = (struct s_141198cd0_36 *)v11->f0x138_64;
    v13 = (void *)v12->f0x18_64;
    v14 = v12->f0x14_32;
    if (v14 != 0) {
        v15 = (uint64_t)v14 << 2;
        v16 = 0;
        do {
            v17 = *(uint32_u *)(v13 + v16);
            v18 = v11->f0x28_64 + ((uint32_t)(uint16_t)v17 << 4);
            if (*(uint16_u *)(v18 + 8) != (uint16_t)(v17 >> 16)) goto continue_b11;
            v19 = *(ptr_u *)v18;
            if (v19 != NULL) {
                sub_144453190(local_90, v19);
                v11 = *(ptr_u *)&g_14abbf348;
            }
        continue_b11:
            v16 = v16 + 4;
        } while (v15 != v16);
    }
    v20 = (void *)v11 + 232;
    sub_140004b40(v20);
    v21 = *(ptr_u *)&g_14abbf348;
    v22 = v21->f0xe0_16;
    if (v22 != 0) {
        v23 = (void *)v21->f0xd8_64;
        v24 = (uint32_t)v22 << 3;
        v25 = 0;
        do {
            sub_144453190(local_90, *(uint64_u *)(v23 + v25));
            v25 = v25 + 8;
        } while (v24 != v25);
    }
    sub_144d9dab0(v20);
    if ((uint16_t)*(uint32_u *)&local_e0[20] == 0) {
        sub_14527df60(local_e0);
        return;
    }
    v26 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v27 = (void *)v26 + 5026;
    v28 = (void *)v26 + 5028;
    *(ptr_u *)&local_e0[48] = (void *)v26 + 4840;
    *(ptr_u *)&local_90[8] = (void *)v26 + 4976;
    *(ptr_u *)&local_70[40] = (void *)v26 + 4842;
    *(ptr_u *)&local_90[24] = (void *)v26 + 5176;
    *(ptr_u *)&local_70[24] = v27;
    *(ptr_u *)&local_90[16] = v28;
    v29 = 0;
    do {
        v30 = *(uint32_u *)(*(uint64_u *)&local_e0[24] + (v29 << 2));
        v31 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v30 << 4);
        if (*(uint16_u *)(v31 + 8) != (uint16_t)(v30 >> 16)) {
            v32 = NULL;
        } else {
            v32 = *(ptr_u *)v31;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)v27 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v33 = *(uint16_u *)v28;
            *(uint64_u *)local_70 = 0;
            *(uint8_t *)&local_70[8] = v33 == 0;
            if (v33 == 0) {
                *(ptr_u *)local_70 = (void *)&g_14aad4568;
                sub_1400fd6e0(&g_14aad4568);
            }
        } else {
            *(uint64_u *)local_70 = 0;
            *(uint8_t *)&local_70[8] = 0;
        }
        v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v35 = v34->f0x8_8;
        if (v35 != 0) {
            v36 = v35;
        } else {
            sub_1455db994();
            v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v36 = v37->f0x8_8;
        }
        if (*(uint16_u *)v27 == 0) {
            if (v36 == 0) {
                sub_1455db994();
                v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v36 = v38->f0x8_8;
            }
            v20 = (struct s_140004b40_0 *)(((uint64_t)v20 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)v28 != 0));
        } else {
            v20 = NULL;
        }
        if (v36 == 0) {
            sub_1455db994();
        }
        v39 = (uint8_t)(uint64_t)v20 == 0;
        if (v39) {
            *(uint64_u *)&local_70[32] = 0;
            *(uint64_u *)&local_70[16] = 0;
        } else {
            v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
            v41 = *(uint16_u *)v40;
            *(uint16_u *)v40 = (uint32_t)v41 + 1;
            if (v41 == 0) {
                sub_1400716e0(&g_14aad4568);
                v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
                *(ptr_u *)&local_70[32] = (void *)&g_14aad4568;
                *(uint64_u *)&local_70[16] = v42 + 5024;
            } else {
                *(uint64_u *)&local_70[16] = v40;
                *(ptr_u *)&local_70[32] = (void *)&g_14aad4568;
            }
        }
        sub_140235000(v32);
        v43 = *(ptr_u *)&local_e0[48];
        *(uint32_u *)local_a8 = 0xffffffff;
        *(uint8_t *)&local_a8[4] = 1;
        if (*(uint16_u *)v43 == 0) {
            v44 = *(ptr_u *)&local_90[8];
            v45 = *(uint16_u *)v44;
            if (v45 != 0) {
                v46 = v45;
            } else {
                sub_1400716e0(&g_14a95deb8);
                v44 = *(ptr_u *)&local_90[8];
                v46 = *(uint16_u *)v44;
            }
            *(uint16_u *)v44 = v46 + 1;
            v47 = (struct s_141198cd0_46 *)v32->f0x38_64;
            if (v47 != NULL) {
                v48 = *(uint16_u *)*(uint64_u *)&local_70[40];
                v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v50 = v49->f0x8_8;
                v51 = v50;
                if (v48 != 0) {
                    v52 = v47->f0xa8_64;
                    if (v50 == 0) {
                        v51 = 0;
                        v53 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v54 = 0;
                        for (;;) {
                            if (v51 == 0) {
                                sub_1455db994();
                                v55 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v51 = v55->f0x8_8;
                            }
                            if (*(uint64_u *)v53 == v52) break;
                            v54 = v54 + 1;
                            v56 = *(uint16_u *)*(uint64_u *)&local_70[40];
                            if (v54 >= v56) {
                                v27 = *(ptr_u *)&local_70[24];
                                goto L_b59;
                            }
                            v53 = v53 + 16;
                        }
                    } else {
                        v57 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v54 = 0;
                        while (*(uint64_u *)v57 != v52) {
                            v54 = v54 + 1;
                            if (v48 == v54) {
                                v27 = *(ptr_u *)&local_70[24];
                                v58 = *(ptr_u *)&local_70[40];
                                *(uint32_u *)local_a8 = v48;
                                *(uint16_u *)v58 = v48 + 1;
                                v59 = v48;
                                goto L_b61;
                            }
                            v57 = v57 + 16;
                        }
                    }
                    *(uint32_u *)local_a8 = (uint16_t)v54;
                    v60 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v54 << 4) + 4856;
                    *(uint16_u *)v60 = *(uint16_u *)v60 + 1;
                    v27 = *(ptr_u *)&local_70[24];
                    goto L_b63;
                }
                v56 = 0;
            L_b59:
                v61 = *(ptr_u *)&local_70[40];
                v59 = (uint16_t)v56;
                *(uint32_u *)local_a8 = (uint16_t)v56;
                *(uint16_u *)v61 = v56 + 1;
                if (v51 == 0) {
                    sub_1455db994();
                }
            L_b61:
                v62 = (void *)v47->f0xa8_64;
                v63 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v59 << 4);
                *(ptr_u *)(v63 + 4848) = v62;
                *(uint16_u *)(v63 + 4856) = 1;
                sub_1400716e0(v62 + 8);
            L_b63:
                v28 = *(ptr_u *)&local_90[16];
            }
        }
        *(ptr_u *)&local_a8[8] = v32;
        v64 = (struct s_141198cd0_46 *)v32->f0x38_64;
        *(ptr_u *)&local_a8[16] = v64;
        v65 = v32;
        do {
            v66 = (struct s_140234c80_0 *)VCALL(v65, 90)(v65);
            if (v66 != NULL) {
                sub_140234c80(v66, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
                sub_140235000(v66);
            }
            if (v64 == NULL) break;
            v64 = (struct s_141198cd0_46 *)v64->f0xa0_64;
            if (v64 == NULL) break;
            v65 = (struct s_141198cd0_40 *)v64->f0x80_64;
        } while (v65 != NULL);
        sub_140735f40(local_a8);
        sub_140234c80(v32, (__clobbered_rdx & 0xffffffffffffff00) | 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        if (!v39) {
            v67 = *(ptr_u *)&local_70[16];
            v68 = *(uint16_u *)v67;
            *(uint16_u *)v67 = v68 - 1;
            if (v68 == 1) {
                v20 = *(ptr_u *)(*(uint64_u *)&local_70[32] + 24);
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v69 = sub_1400063f0();
                    *(uint64_u *)*(uint64_u *)&local_90[24] = v69;
                } else {
                    v69 = *(uint64_u *)*(uint64_u *)&local_90[24];
                }
                if (v69 != (uint64_t)v20) {
                    sub_1402c59f0(*(uint64_u *)&local_70[32]);
                }
            }
        }
        if (*(uint64_u *)local_70 != 0) {
            sub_14098cf70(local_70);
        }
        v29 = v29 + 1;
    } while (v29 < (uint16_t)*(uint32_u *)&local_e0[20]);
    sub_14527df60(local_e0);
    return;
}
