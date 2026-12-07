#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14383e740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/camera/camera_14203ac90.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/animation/animation_144f666d0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14383e740(void *a1, uint32_t a2, uint16_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint64_t rsi;
    float v1;
    struct s_14383e740_34 *v2;
    struct s_14383e740_32 *v3;
    uint64_t v4, v8, v9, v10;
    uint32_t v5, v6, v7;
    struct s_14383e740_33 *v11;

    v1 = as_f32(a6);
    v2 = (struct s_14383e740_34 *)a5;
    v3 = (struct s_14383e740_32 *)sub_140aaaec0(*(uint32_u *)(a1 + ((uint64_t)a2 << 6) + 32));
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_14383e8c0(v3, v2);
    v5 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v4 != 0) {
        return v5;
    }
    if ((uint8_t)sub_14203ac90(v3->f0x9c_32) != 0) {
        return v5;
    }
    if (a3 >= 2 && (uint32_t)a3 - 1 == a2) {
        return 0;
    }
    if (v3->f0x20_64 != 0) {
        if (v1 > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v3, 66))(v3))) {
            return v5;
        }
    }
    if (v3->f0x30_8 != 3) {
        if (v2 == NULL) {
            return 0;
        }
    } else {
        v6 = v3->f0x9c_32;
        if ((uint8_t)sub_144f666d0(v6) == 0) {
            if ((uint8_t)sub_144e2dfb0(v6) == 0) {
                return v5;
            }
        }
        if (v2 == NULL) {
            return 0;
        }
        v7 = v2->f0x9c_32;
        v8 = sub_144eb3780(v7);
        if (v8 != 0) {
            v9 = sub_1450e1d80(v8 + 64, a4);
            if ((uint8_t)sub_14383ef00(v2->f0x30_8, v7, (uint32_t)v9) != 0) {
                return v5;
            }
        }
    }
    if (v2->f0x30_8 != 2) {
        return 0;
    }
    if ((v2->f0xfa_8 & 0xfe) != 12) {
        return 0;
    }
    v10 = sub_144de6230(v3->f0x9c_32);
    if (v10 != 0 && *(uint8_t *)(v10 + 48) == 2 && (*(uint8_t *)(v10 + 250) & 0xfe) == 12) {
        v11 = (struct s_14383e740_33 *)sub_144e2a320(v2->f0x9c_32);
        if (v10 == v11->f0x20_64) {
            return v5;
        }
        return (rsi & 0xffffffffffffff00) | (uint8_t)(v10 == v11->f0x28_64);
    }
    return 0;
}

int8_t sub_14383e8c0(struct s_14383e8c0_0 *a1, struct s_14383e8c0_1 *a2)
{
    uint64_t rax;
    struct s_14383e8c0_33 *v1;
    struct s_14383e8c0_34 *v2;
    uint8_t v3, v10, v15, v38;
    struct s_14383e8c0_35 *v4;
    void *v5, *v12, *v22, *v28, *v35, *v41;
    uint64_t v6, v7, v8, v11, v23, v27, v31, v33, v34, v36, v39, v45, v47;
    struct s_14383e8c0_42 *v9, *v25;
    struct s_14383e8c0_38 *v13, *v32, *v42;
    struct s_14383e8c0_43 *v14;
    struct s_14383e8c0_44 *v16;
    struct s_14383e8c0_45 *v17;
    uint16_t v18, v19, v21, v29;
    struct s_14383e8c0_48 *v20;
    struct s_14383e8c0_46 *v24;
    struct s_14383e8c0_49 *v26;
    struct s_14383e8c0_51 *v30;
    uint32_t v37, v40, v44, v48, v49, v50;
    struct s_14383e8c0_36 *v43;
    struct s_14383e8c0_47 *v46;
    uint64_t local_50;
    uint64_t local_48;

    if (a2 == NULL) {
        return 0;
    }
    if (a1->f0x30_8 != 4) {
        return 0;
    }
    v1 = (struct s_14383e8c0_33 *)a1->f0x38_64;
    v2 = (struct s_14383e8c0_34 *)a2->f0x38_64;
    v3 = v1 == NULL;
    v4 = (struct s_14383e8c0_35 *)((rax & 0xffffffffffffff00) | v3);
    if (((v2 == NULL) | v3) == 0 && (v1->f0x1a_8 & 0x20) != 0) {
        if ((void *)v2 == v1) {
            return 1;
        }
        if (v1->f0x38_64 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v5 = (void *)*(uint64_t __seg_gs *)0x58;
                v6 = *(uint64_u *)v5 + 4840;
                if (*(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
            }
            if (*(uint16_u *)v6 != 0) {
                v7 = 0xffffffff;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                if (*(uint16_u *)v8 == 0) {
                    sub_1400716e0(&g_14a95deb8);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint16_u *)v8 = *(uint16_u *)v8 + 1;
                v9 = (struct s_14383e8c0_42 *)v1->f0x38_64;
                if (v9 == NULL) {
                    v7 = 0xffffffff;
                    v10 = 0;
                    goto L_b48;
                }
                local_48 = v6;
                local_50 = (uint64_t)v9;
                v11 = v9->f0xa8_64;
                v12 = (void *)*(uint64_t __seg_gs *)0x58;
                v13 = *(ptr_u *)v12;
                v14 = *(ptr_u *)(v12 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v15 = v14->f0x8_8;
                v7 = 0;
                v16 = (void *)v13 + 4848;
                for (;;) {
                    if (v15 == 0) {
                        sub_1455db994();
                        v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v15 = v17->f0x8_8;
                    }
                    v18 = v13->f0x12ea_16;
                    if (v7 >= v18) {
                        if (v15 == 0) {
                            sub_1455db994();
                            v19 = v13->f0x12ea_16;
                            v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v13->f0x12ea_16 = (uint32_t)v19 + 1;
                            if (v20->f0x8_8 != 0) {
                                v21 = v19;
                            } else {
                                sub_1455db994();
                                v21 = v19;
                            }
                        } else {
                            v13->f0x12ea_16 = v18 + 1;
                            v21 = v18;
                        }
                        v22 = (void *)v9->f0xa8_64;
                        v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v21 << 4);
                        *(ptr_u *)(v23 + 4848) = v22;
                        *(uint16_u *)(v23 + 4856) = 1;
                        sub_1400716e0(v22 + 8);
                        v7 = v21;
                        break;
                    }
                    if (v15 == 0) {
                        sub_1455db994();
                        v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v15 = v24->f0x8_8;
                    }
                    if (v16->f0x0_64 == v11) {
                        v16->f0x8_16 = v16->f0x8_16 + 1;
                        break;
                    }
                    v7 = v7 + 1;
                    v16 = (void *)v16 + 16;
                }
            }
            v25 = (struct s_14383e8c0_42 *)v1->f0x38_64;
            if (v25 == NULL) {
                v10 = 0;
            } else {
                v26 = (struct s_14383e8c0_49 *)v2->f0x38_64;
                if (v26 == NULL) {
                    v10 = 0;
                } else {
                    v10 = v25->f0xa8_64 == v26->f0xa8_64;
                }
            }
        L_b48:
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v4->f0x8_8 == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v4);
            }
            if (*(uint16_u *)v6 == 0) {
                if ((int32_t)v7 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v27 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v7 << 4);
                    v28 = (void *)(v27 + 4856);
                    v29 = *(uint16_u *)v28;
                    *(uint16_u *)v28 = v29 - 1;
                    if (v29 == 1) {
                        v30 = *(ptr_u *)(v27 + 4848);
                        v31 = v30->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v32 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                            v32->f0x1440_8 = 1;
                            v33 = sub_1400063f0();
                            v32->f0x1438_64 = v33;
                        } else {
                            v33 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v33 != v31) {
                            sub_1402c59f0((void *)v30 + 8);
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v34 = *(uint16_u *)v34 - 1;
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v35 = (void *)*(uint64_t __seg_gs *)0x58;
                    v36 = *(uint64_u *)v35 + 4976;
                    v37 = (uint32_t)*(uint16_u *)v36 - 1;
                    v38 = *(uint8_t *)(*(uint64_u *)(v35 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint16_u *)v36 = v37;
                    if (v38 != 0) {
                        v4 = (struct s_14383e8c0_35 *)(uint64_t)v37;
                    } else {
                        sub_1455db994();
                        v4 = (struct s_14383e8c0_35 *)(uint64_t)*(uint16_u *)v36;
                    }
                } else {
                    v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v40 = (uint32_t)*(uint16_u *)v39 - 1;
                    *(uint16_u *)v39 = v40;
                    v4 = (struct s_14383e8c0_35 *)(uint64_t)v40;
                }
                if ((uint16_t)(uint64_t)v4 == 0) {
                    v41 = *(ptr_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v42 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v42->f0x1440_8 = 1;
                        v4 = (struct s_14383e8c0_35 *)sub_1400063f0();
                        v42->f0x1438_64 = (uint64_t)v4;
                    } else {
                        v4 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v4 != v41) {
                        ((uint64_t (*)(FD_ANYARGS))sub_1402c59f0)(&g_14a95deb8,   &v4);
                    }
                }
            }
            if (v10 != 0) {
                return 1;
            }
        }
    }
    v43 = (struct s_14383e8c0_36 *)sub_144dd11e0(a1->f0x9c_32);
    if (v43 == NULL || (a1->f0x101_8 & 0x40) == 0) {
        return 0;
    }
    v44 = v43->f0x27c_32;
    v45 = (uint64_t)v44 & 0x1ffff;
    if (v45 != 0x1ffff) {
        v46 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v44 >> 17) & 0x1f) << 3));
        if (v46 == NULL) {
            v47 = 0;
            v4 = (struct s_14383e8c0_35 *)(uint64_t)v44;
        } else {
            v48 = v46->f0x30_32;
            v49 = *(uint32_u *)(v46->f0x28_64 + (v45 << 2));
            v50 = ((v44 >> 22) ^ ((v49 >> 17) & 0x3ff)) | ((v49 & v48) ^ v48);
            v47 = v50 == 0 ? v46->f0x8_32 * (uint32_t)v45 + v46->f0x0_64 : 0;
            v4 = (struct s_14383e8c0_35 *)(uint64_t)v50;
        }
    } else {
        v47 = 0;
        v4 = (struct s_14383e8c0_35 *)(uint64_t)v44;
    }
    if (v47 == (uint64_t)a2) {
        return 1;
    }
    return 0;
}

int8_t sub_14383ef00(uint8_t a1, uint32_t a2, uint32_t a3)
{
    struct s_14383ef00_32 *v1;
    struct s_14383ef00_33 *v2;

    if (((a3 == -1) | (a1 != 2)) == 0) {
        v1 = (struct s_14383ef00_32 *)sub_144eb3780(a2);
        if (v1 != NULL) {
            v2 = (struct s_14383ef00_33 *)sub_145305110(v1->f0x8_64, a3);
            if (v2 != NULL) {
                if ((v2->f0x34_8 & 0x20) != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
