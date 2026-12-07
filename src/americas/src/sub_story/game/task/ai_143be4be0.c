#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143be4be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/task/ai_14152fbc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14197bee0.h"
#include "americas/src/sub_story/game/physics/physics_1454357e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143be4be0(struct s_143be4be0_0 *a1, uint8_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_143be4be0_32 *rbp;
    void *rbx;
    struct s_143be4be0_34 *v1;
    uint32_t v2, v34, v38;
    void *v3, *v4, *v9, *v18, *v25, *v32;
    uint64_t v5, v7, v8, v19, v24, v28, v30, v31, v33, v37, v39, v41;
    struct s_143be4be0_38 *v6, *v20;
    struct s_143be4be0_36 *v10, *v29, *v40;
    struct s_143be4be0_44 *v11;
    uint8_t v12, v21, v22, v35;
    struct s_143be4be0_45 *v13;
    uint16_t v14, v16, v26, v36;
    struct s_143be4be0_46 *v15;
    struct s_143be4be0_53 *v17;
    struct s_143be4be0_39 *v23;
    struct s_143be4be0_49 *v27;
    uint64_t local_80;
    uint8_t local_74[12];
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x10_32 == 0) {
        return;
    }
    if (a2 != 2) {
        if ((a3 & 0x481) == 0) {
            v2 = v1->f0x155_8;
            v3 = (void *)a5;
            if ((((v2 & 0xfffffffe) != 2) & (v2 - 11 > 5)) == 0) {
                sub_1415325d0(v1, 0xffffffff00000000);
            }
            local_58 = *(uint128_t *)v3;
            local_68 = *(uint128_t *)a4;
            sub_14197bee0(a1, &local_68, &local_58);
        }
    } else {
        if ((v1->f0x1a_8 & 0x20) != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v4 = (void *)*(uint64_t __seg_gs *)0x58;
                v5 = *(uint64_u *)v4 + 4840;
                if (*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
            }
            if (*(uint16_u *)v5 == 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                rbx = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976);
                if (*(uint16_u *)rbx == 0) {
                    sub_1400716e0(&g_14a95deb8);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint16_u *)rbx = *(uint16_u *)rbx + 1;
                v6 = (struct s_143be4be0_38 *)v1->f0x38_64;
                if (v6 == NULL) {
                    v7 = 0xffffffff;
                } else {
                    local_80 = (uint64_t)v6;
                    v8 = v6->f0xa8_64;
                    v9 = (void *)*(uint64_t __seg_gs *)0x58;
                    v10 = *(ptr_u *)v9;
                    v11 = *(ptr_u *)(v9 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v12 = v11->f0x8_8;
                    v7 = 0;
                    rbp = (void *)v10 + 4848;
                    for (;;) {
                        if (v12 == 0) {
                            sub_1455db994();
                            v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v12 = v13->f0x8_8;
                        }
                        v14 = v10->f0x12ea_16;
                        if (v7 >= v14) break;
                        if (v12 == 0) {
                            sub_1455db994();
                            v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v12 = v15->f0x8_8;
                        }
                        if (rbp->f0x0_64 == v8) {
                            rbp->f0x8_16 = rbp->f0x8_16 + 1;
                            rbx = (void *)(uint64_t)v14;
                            goto L_b14;
                        }
                        v7 = v7 + 1;
                        rbp = (void *)rbp + 16;
                    }
                    if (v12 == 0) {
                        sub_1455db994();
                        v16 = v10->f0x12ea_16;
                        v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v10->f0x12ea_16 = (uint32_t)v16 + 1;
                        if (v17->f0x8_8 != 0) {
                            rbx = (void *)(uint64_t)v16;
                        } else {
                            sub_1455db994();
                            rbx = (void *)(uint64_t)v16;
                        }
                    } else {
                        v10->f0x12ea_16 = v14 + 1;
                        rbx = (void *)(uint64_t)v14;
                    }
                    v18 = *(ptr_u *)(local_80 + 168);
                    v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)(uint64_t)rbx << 4);
                    *(ptr_u *)(v19 + 4848) = v18;
                    *(uint16_u *)(v19 + 4856) = 1;
                    sub_1400716e0(v18 + 8);
                    v7 = (uint16_t)(uint64_t)rbx;
                }
            } else {
                v7 = 0xffffffff;
            }
        L_b14:
            v20 = (struct s_143be4be0_38 *)v1->f0x38_64;
            if (v20 == NULL) {
                v21 = 0;
                v22 = 0;
            } else {
                v23 = (struct s_143be4be0_39 *)v20->f0x88_64;
                v22 = (*(uint8_t *)(v20->f0xa8_64 + 83) & 8) == 0;
                if (v23 == NULL) {
                    v21 = 0;
                } else {
                    v21 = (*(uint8_t *)(v23->f0x80_64 + 341) & 0xfb) == 9;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint16_u *)v5 == 0) {
                if ((int32_t)v7 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v7 << 4);
                    v25 = (void *)(v24 + 4856);
                    v26 = *(uint16_u *)v25;
                    *(uint16_u *)v25 = v26 - 1;
                    if (v26 == 1) {
                        v27 = *(ptr_u *)(v24 + 4848);
                        v28 = v27->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v29 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                            v29->f0x1440_8 = 1;
                            v30 = sub_1400063f0();
                            v29->f0x1438_64 = v30;
                        } else {
                            v30 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v30 != v28) {
                            sub_1402c59f0((void *)v27 + 8);
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v31 = *(uint16_u *)v31 - 1;
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v32 = (void *)*(uint64_t __seg_gs *)0x58;
                    v33 = *(uint64_u *)v32 + 4976;
                    v34 = (uint32_t)*(uint16_u *)v33 - 1;
                    v35 = *(uint8_t *)(*(uint64_u *)(v32 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint16_u *)v33 = v34;
                    if (v35 != 0) {
                        v36 = v34;
                    } else {
                        sub_1455db994();
                        v36 = *(uint16_u *)v33;
                    }
                } else {
                    v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v38 = (uint32_t)*(uint16_u *)v37 - 1;
                    *(uint16_u *)v37 = v38;
                    v36 = v38;
                }
                if (v36 == 0) {
                    v39 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v40 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v40->f0x1440_8 = 1;
                        v41 = sub_1400063f0();
                        v40->f0x1438_64 = v41;
                    } else {
                        v41 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v41 != v39) {
                        sub_1402c59f0(&g_14a95deb8);
                    }
                }
            }
        } else {
            v21 = 0;
            v22 = 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 22))(v1)   == 0 || v1->f0x155_8 != 3) {
            v21 = 1;
        }
        if (v22 != 0) {
            *(uint8_t *)local_74 = (int8_t)a3 > -1 ? (uint32_t)((uint8_t)(a3 >> 8) & 4) : 2;
            *(uint32_u *)&local_74[4] = 0;
            *(uint8_t *)&local_74[8] = (a3 & 0x481) != 0;
            *(uint8_t *)&local_74[9] = 0;
            *(uint8_t *)&local_74[10] = (uint8_t)(a3 >> 13) & 1;
            *(uint8_t *)&local_74[11] = v21;
            sub_1454357e0(v1, 0, local_74);
        }
    }
    return;
}
