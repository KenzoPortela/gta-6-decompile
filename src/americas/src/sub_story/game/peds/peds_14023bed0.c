#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14023bed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019b410.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14023bed0(struct s_14023bed0_0 *a1, struct s_14023bed0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v2, v9, v12, v16;
    uint64_t v3, v7, v10, v11, v13, v17, v23, v24, v26, v27, v31, v33, v35, v37, v38, v42, v44, v46, v47,
        v48, v49;
    struct s_14023bed0_33 *v4, *v29, *v43;
    void *v5, *v6, *v8, *v25, *v28, *v30, *v39;
    struct s_14023bed0_35 *v14;
    struct s_14023bed0_36 *v15, *v36;
    uint16_t v18, v19, v40, v45;
    struct s_14023bed0_37 *v20;
    uint8_t v21, v22;
    struct s_14023bed0_38 *v32;
    struct s_14023bed0_39 *v34;
    struct s_14023bed0_41 *v41;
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
    v1 = a2->f0x10_32;
    v2 = a1->f0x20e0c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (((uint64_t)v2 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v5 = (void *)v4 + 4976;
    v6 = (void *)v4 + 4842;
    *(ptr_u *)&local_88[16] = (void *)v4 + 5176;
    *(ptr_u *)&local_88[48] = v5;
    *(ptr_u *)&local_88[56] = v6;
    v7 = 0;
    v8 = (void *)v4 + 4840;
    v9 = 0;
    v10 = (uint64_t)local_88 - v3;
    do {
        v11 = a1->f0x20e10_64 + v7 * 80;
        if (*(uint32_u *)(v11 + 4) != v1) goto continue_b50;
        v12 = *(uint32_u *)v11;
        v13 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v12 << 4);
        if (*(uint16_u *)(v13 + 8) != (uint16_t)(v12 >> 16)) goto continue_b50;
        v14 = *(ptr_u *)v13;
        if (v14 == NULL) goto continue_b50;
        if (v14->f0x156_8 != 1) {
            *(uint32_u *)(v10 + ((uint64_t)v9 << 2)) = v7;
            v9 = v9 + 1;
        } else {
            v15 = (struct s_14023bed0_36 *)v14->f0x38_64;
            if (v15 == NULL) {
                v14->f0x1e_8 = v14->f0x1e_8 & 0xfd;
            } else {
                if (*(uint16_u *)v8 != 0) {
                    v16 = 0xffffffff;
                    v17 = v15->f0xa8_64 + 83;
                    *(uint8_t *)v17 = *(uint8_t *)v17 & 0xfe;
                } else {
                    v18 = *(uint16_u *)v5;
                    *(uint32_u *)&local_88[68] = v9;
                    if (v18 == 0) {
                        sub_1400716e0(&g_14a95deb8);
                        v9 = *(uint32_u *)&local_88[68];
                        v6 = *(ptr_u *)&local_88[56];
                        v5 = *(ptr_u *)&local_88[48];
                        v15 = (struct s_14023bed0_36 *)v14->f0x38_64;
                        *(uint16_u *)v5 = *(uint16_u *)v5 + 1;
                        if (v15 == NULL) {
                            if (*(uint16_u *)v8 != 0) {
                                v14->f0x1e_8 = v14->f0x1e_8 & 0xfd;
                                goto continue_b50;
                            }
                            goto L_b44;
                        }
                    } else {
                        *(uint16_u *)v5 = v18 + 1;
                    }
                    v19 = *(uint16_u *)v6;
                    v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    *(ptr_u *)&local_88[8] = v15;
                    v21 = v20->f0x8_8;
                    v22 = v21;
                    if (v19 == 0) {
                        v23 = 0;
                    } else {
                        v24 = v15->f0xa8_64;
                        *(ptr_u *)&local_88[32] = v8;
                        if (v21 != 0) {
                            v25 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                            v26 = 0;
                            while (*(uint64_u *)v25 != v24) {
                                v26 = v26 + 1;
                                if (v19 == v26) {
                                    v8 = *(ptr_u *)&local_88[32];
                                    *(ptr_u *)&local_88[40] = v14;
                                    *(uint16_u *)v6 = v19 + 1;
                                    v23 = v19;
                                    goto L_b27;
                                }
                                v25 = v25 + 16;
                            }
                            v27 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v26 << 4) + 4856;
                            *(uint16_u *)v27 = *(uint16_u *)v27 + 1;
                            v8 = *(ptr_u *)&local_88[32];
                            v16 = (uint16_t)v26;
                            goto L_b32;
                        }
                        v28 = (void *)*(uint64_t __seg_gs *)0x58;
                        *(uint64_u *)&local_88[24] = v10;
                        v29 = *(ptr_u *)v28;
                        *(uint64_u *)local_88 = v24;
                        v22 = 0;
                        v30 = (void *)v29 + 4848;
                        v31 = 0;
                        do {
                            if (v22 == 0) {
                                sub_1455db994();
                                v32 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v24 = *(uint64_u *)local_88;
                                v6 = *(ptr_u *)&local_88[56];
                                v22 = v32->f0x8_8;
                                v5 = *(ptr_u *)&local_88[48];
                                v15 = *(ptr_u *)&local_88[8];
                                v9 = *(uint32_u *)&local_88[68];
                            }
                            if (*(uint64_u *)v30 != v24) goto continue_14023c103;
                            v10 = *(uint64_u *)&local_88[24];
                            v33 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v31 << 4) + 4856;
                            *(uint16_u *)v33 = *(uint16_u *)v33 + 1;
                            v8 = *(ptr_u *)&local_88[32];
                            v16 = (uint16_t)v31;
                            goto L_b32;
                        continue_14023c103:
                            v23 = *(uint16_u *)v6;
                            v31 = v31 + 1;
                            v30 = v30 + 16;
                        } while (v31 < v23);
                        v8 = *(ptr_u *)&local_88[32];
                        v10 = *(uint64_u *)&local_88[24];
                    }
                    *(ptr_u *)&local_88[40] = v14;
                    *(uint16_u *)v6 = v23 + 1;
                    if (v22 == 0) {
                        sub_1455db994();
                        v15 = *(ptr_u *)&local_88[8];
                    }
                L_b27:
                    v34 = (struct s_14023bed0_39 *)v15->f0xa8_64;
                    v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v23 << 4);
                    *(ptr_u *)(v35 + 4848) = v34;
                    *(uint16_u *)(v35 + 4856) = 1;
                    sub_1400716e0((void *)v34 + 8);
                    v14 = *(ptr_u *)&local_88[40];
                    v16 = (uint16_t)v23;
                    v9 = *(uint32_u *)&local_88[68];
                    v5 = *(ptr_u *)&local_88[48];
                    v6 = *(ptr_u *)&local_88[56];
                L_b32:
                    v36 = (struct s_14023bed0_36 *)v14->f0x38_64;
                    if (v36 != NULL) {
                        v37 = v36->f0xa8_64 + 83;
                        *(uint8_t *)v37 = *(uint8_t *)v37 & 0xfe;
                    }
                }
                if (*(uint16_u *)v8 != 0) {
                    v14->f0x1e_8 = v14->f0x1e_8 & 0xfd;
                    goto continue_b50;
                }
                if ((int32_t)v16 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        *(uint32_u *)&local_88[68] = v9;
                        *(ptr_u *)&local_88[40] = v14;
                        sub_1455db994();
                        v14 = *(ptr_u *)&local_88[40];
                        v9 = *(uint32_u *)&local_88[68];
                        v5 = *(ptr_u *)&local_88[48];
                        v6 = *(ptr_u *)&local_88[56];
                    }
                    v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v16 << 4);
                    v39 = (void *)(v38 + 4856);
                    v40 = *(uint16_u *)v39;
                    *(uint16_u *)v39 = v40 - 1;
                    if (v40 == 1) {
                        *(ptr_u *)&local_88[32] = v8;
                        v41 = *(ptr_u *)(v38 + 4848);
                        v42 = v41->f0x20_64;
                        v43 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        *(uint32_u *)&local_88[68] = v9;
                        if (v43->f0x1440_8 != 1) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            *(uint64_u *)&local_88[24] = v10;
                            v44 = sub_1400063f0();
                            v6 = *(ptr_u *)&local_88[56];
                            v10 = *(uint64_u *)&local_88[24];
                            *(uint64_u *)*(uint64_u *)&local_88[16] = v44;
                        } else {
                            v44 = *(uint64_u *)*(uint64_u *)&local_88[16];
                        }
                        if (v44 == v42) {
                            *(uint16_u *)v6 = *(uint16_u *)v6 - 1;
                            v5 = *(ptr_u *)&local_88[48];
                            v8 = *(ptr_u *)&local_88[32];
                            v9 = *(uint32_u *)&local_88[68];
                        } else {
                            sub_1402c59f0((void *)v41 + 8);
                            v6 = *(ptr_u *)&local_88[56];
                            *(uint16_u *)v6 = *(uint16_u *)v6 - 1;
                            v5 = *(ptr_u *)&local_88[48];
                            v8 = *(ptr_u *)&local_88[32];
                            v9 = *(uint32_u *)&local_88[68];
                        }
                    }
                }
            L_b44:
                v45 = *(uint16_u *)v5;
                *(uint16_u *)v5 = v45 - 1;
                if (v45 != 1) {
                    v14->f0x1e_8 = v14->f0x1e_8 & 0xfd;
                } else {
                    v46 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        *(uint32_u *)&local_88[68] = v9;
                        *(ptr_u *)&local_88[40] = v14;
                        v47 = sub_1400063f0();
                        v14 = *(ptr_u *)&local_88[40];
                        v9 = *(uint32_u *)&local_88[68];
                        v6 = *(ptr_u *)&local_88[56];
                        v5 = *(ptr_u *)&local_88[48];
                        *(uint64_u *)*(uint64_u *)&local_88[16] = v47;
                    } else {
                        v47 = *(uint64_u *)*(uint64_u *)&local_88[16];
                    }
                    if (v47 == v46) {
                        v14->f0x1e_8 = v14->f0x1e_8 & 0xfd;
                    } else {
                        *(uint32_u *)&local_88[68] = v9;
                        sub_1402c59f0(&g_14a95deb8);
                        v5 = *(ptr_u *)&local_88[48];
                        v9 = *(uint32_u *)&local_88[68];
                        v6 = *(ptr_u *)&local_88[56];
                        v14->f0x1e_8 = v14->f0x1e_8 & 0xfd;
                    }
                }
            }
        }
    continue_b50:
        v7 = v7 + 1;
    } while (v7 != v2);
    if (v9 != 0) {
        v48 = (uint64_t)v9 << 2;
        v49 = 0;
        do {
            sub_144441480(a1->f0x20e10_64, 0, *(uint32_u *)(v10 + v49), 0);
            v49 = v49 + 4;
        } while (v48 != v49);
    }
    return;
}
