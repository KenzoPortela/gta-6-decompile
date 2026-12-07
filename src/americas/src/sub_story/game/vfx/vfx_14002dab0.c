#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_144e29640.h"
#include "americas/src/sub_story/game/system/system_145327a30.h"
#include "americas/src/sub_story/game/system/system_1455998b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_14002dab0(struct s_14002dab0_0 *a1)
{
    uint32_t v1, v3, v4, v11;
    struct s_14002dab0_33 *v2;
    float v5, v7;
    uint64_t v6, v17, v18, v20, v21, v24, v26, v28, v30, v34, v35, v37, v38;
    struct s_14002dab0_34 *v8;
    struct s_14002dab0_35 *v9;
    struct s_14002dab0_36 *v10, *v29;
    uint16_t v12, v13, v32, v36;
    struct s_14002dab0_37 *v14;
    uint8_t v15, v16;
    void *v19, *v22, *v23, *v31;
    struct s_14002dab0_38 *v25;
    struct s_14002dab0_39 *v27;
    struct s_14002dab0_41 *v33;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0xc4_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v3 = v1;
    do {
        v4 = v3 - 1;
        v5 = a1->f0x20d0_f32;
        v6 = a1->f0xc8_64 + ((uint64_t)v4 << 4);
        v7 = *(float_u *)(v6 + 8);
        v8 = *(ptr_u *)v6;
        a1->f0xc4_32 = v4;
        if (!(v5 > v7)) {
            v3 = v4;
            continue;
        }
        if (v8->f0x38_64 == 0) {
            v9 = (struct s_14002dab0_35 *)sub_145329b50((uint16_t)v8->f0x30_32);
            if (a1->f0xb1_8 == 0) {
                v10 = (struct s_14002dab0_36 *)v9->f0x38_64;
                if (v10 != NULL && (v9->f0x1c_8 & 8) == 0) {
                    if (v2->f0x12e8_16 != 0) {
                        v11 = 0xffffffff;
                    } else {
                        v12 = v2->f0x1370_16;
                        if (v12 == 0) {
                            sub_1400716e0(&g_14a95deb8);
                            v10 = (struct s_14002dab0_36 *)v9->f0x38_64;
                            v2->f0x1370_16 = v2->f0x1370_16 + 1;
                            if (v10 == NULL) {
                                if (v2->f0x12e8_16 != 0) goto L_b51;
                                goto L_b46;
                            }
                        } else {
                            v2->f0x1370_16 = v12 + 1;
                        }
                        v13 = v2->f0x12ea_16;
                        v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v15 = v14->f0x8_8;
                        v16 = v15;
                        if (v13 == 0) {
                            v17 = 0;
                        } else {
                            local_50 = (uint64_t)&v2->f0x12e8_16;
                            v18 = v10->f0xa8_64;
                            local_58 = (uint64_t)&v2->f0x1438_64;
                            if (v15 != 0) {
                                v19 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                                v20 = 0;
                                while (*(uint64_u *)v19 != v18) {
                                    v20 = v20 + 1;
                                    if (v13 == v20) {
                                        v2->f0x12ea_16 = v13 + 1;
                                        v17 = v13;
                                        goto L_b27;
                                    }
                                    v19 = v19 + 16;
                                }
                                v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v20 << 4) + 4856;
                                *(uint16_u *)v21 = *(uint16_u *)v21 + 1;
                                v11 = (uint16_t)v20;
                                goto L_b32;
                            }
                            v22 = (void *)*(uint64_t __seg_gs *)0x58;
                            local_48 = (uint64_t)&v2->f0x1370_16;
                            v16 = 0;
                            v23 = (void *)(*(uint64_u *)v22 + 4848);
                            v24 = 0;
                            do {
                                if (v16 == 0) {
                                    sub_1455db994();
                                    v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                    v16 = v25->f0x8_8;
                                }
                                if (*(uint64_u *)v23 != v18) goto continue_14002dc80;
                                v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v24 << 4) + 4856;
                                *(uint16_u *)v26 = *(uint16_u *)v26 + 1;
                                v11 = (uint16_t)v24;
                                goto L_b32;
                            continue_14002dc80:
                                v17 = v2->f0x12ea_16;
                                v24 = v24 + 1;
                                v23 = v23 + 16;
                            } while (v24 < v17);
                        }
                        v2->f0x12ea_16 = v17 + 1;
                        if (v16 == 0) {
                            sub_1455db994();
                        }
                    L_b27:
                        v27 = (struct s_14002dab0_39 *)v10->f0xa8_64;
                        v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v17 << 4);
                        *(ptr_u *)(v28 + 4848) = v27;
                        *(uint16_u *)(v28 + 4856) = 1;
                        sub_1400716e0((void *)v27 + 8);
                        v11 = (uint16_t)v17;
                    }
                L_b32:
                    v29 = (struct s_14002dab0_36 *)v9->f0x38_64;
                    if (v29 != NULL && v29->f0x90_64 != 0 && v29->f0x88_64 == 0) {
                        sub_144e296b0(*(uint64_u *)(v29->f0xa8_64 + 48), a1);
                    }
                    if (v2->f0x12e8_16 != 0) goto L_b51;
                    if ((int32_t)v11 >= 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v11 << 4);
                        v31 = (void *)(v30 + 4856);
                        v32 = *(uint16_u *)v31;
                        *(uint16_u *)v31 = v32 - 1;
                        if (v32 == 1) {
                            v33 = *(ptr_u *)(v30 + 4848);
                            v34 = v33->f0x20_64;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                v35 = sub_1400063f0();
                                v2->f0x1438_64 = v35;
                            } else {
                                v35 = v2->f0x1438_64;
                            }
                            if (v35 == v34) {
                                v2->f0x12ea_16 = v2->f0x12ea_16 - 1;
                            } else {
                                sub_1402c59f0((void *)v33 + 8);
                                v2->f0x12ea_16 = v2->f0x12ea_16 - 1;
                            }
                        }
                    }
                L_b46:
                    v36 = v2->f0x1370_16;
                    v2->f0x1370_16 = v36 - 1;
                    if (v36 == 1) {
                        v37 = *(uint64_u *)&g_14a95ded0;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v38 = sub_1400063f0();
                            v2->f0x1438_64 = v38;
                        } else {
                            v38 = v2->f0x1438_64;
                        }
                        if (v38 != v37) {
                            sub_1402c59f0(&g_14a95deb8);
                        }
                    }
                }
            }
        L_b51:
            if ((uint8_t)sub_1455998b0(a1, v9) != 0) {
                return (void *)v9;
            }
        } else {
            sub_144e296b0(v8->f0x30_64, a1);
            sub_144e296b0(v8->f0x38_64, a1);
        }
        v3 = a1->f0xc4_32;
    } while (v3 != 0);
    return NULL;
}
