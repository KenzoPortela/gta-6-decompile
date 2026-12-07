#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1453172d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1ea0.h"
#include "americas/src/sub_story/game/physics/physics_145317940.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1453172d0(struct s_1453172d0_0 *a1, struct s_1453172d0_1 *a2, void *a3, int32_t a4)
{
    int32_t v1, v2;
    struct s_1453172d0_33 *v3;
    uint64_t v4, v9, v10, v15, v17, v29, v31, v35, v36, v41, v42, v45;
    struct s_1453172d0_34 *v5;
    bool v6;
    void *v7, *v18, *v28, *v32, *v43, *v44;
    struct s_1453172d0_35 *v8;
    uint16_t v11, v13, v16, v23, v25, v27, v33, v39, v46;
    uint32_t v12, v37, v40, v47;
    struct s_1453172d0_37 *v14, *v30;
    struct s_1453172d0_42 *v19;
    uint8_t v20, v26, v38;
    struct s_1453172d0_43 *v21;
    struct s_1453172d0_44 *v22;
    struct s_1453172d0_45 *v24;
    struct s_1453172d0_49 *v34;

    v1 = a1->f0x12c_32;
    v2 = v1 < a4 ? v1 : a4;
    v3 = (struct s_1453172d0_33 *)a2->f0x20_64;
    if (v3 == NULL) {
        if (v2 < 1) {
            return (uint64_t)v3;
        }
        v4 = ((uint64_t)a2 & 0xffffffffffffff00) | 255;
    } else {
        if ((v3->f0x26e_8 & 2) != 0) {
            v5 = (struct s_1453172d0_34 *)a1->f0x78_64;
            v6 = v2 < 1;
            if (v6) {
                v7 = (void *)a1;
            } else {
                v7 = (void *)memset(a3, ((uint64_t)a2 & 0xffffffffffffff00) | 255, (uint64_t)(uint32_t)v2 << 2);
            }
            if (v5->f0x88_16 != 0) {
                v8 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v9 = 0;
                do {
                    v10 = v5->f0x80_64 + v9 * 12;
                    v11 = *(uint16_u *)(v10 + 6);
                    if (v2 <= v11) goto continue_b13;
                    v12 = (uint32_t)sub_1405d1ea0(a1->f0x190_64, *(uint16_u *)(v5->f0x90_64 + ((uint32_t)((uint64_t)*(uint16_u *)(v10 + 10) * 3) << 4) + 12));
                    if (v12 == 0xffff) goto continue_b13;
                    v13 = *(uint16_u *)(a1->f0x170_64 + ((uint64_t)v12 << 2));
                    if (v13 == 0xffff) goto continue_b13;
                    if ((a2->f0x1c_8 & 8) != 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                        }
                        if (v8->f0x12e8_16 == 0) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (v8->f0x1370_16 == 0) {
                                sub_1400716e0(&g_14a95deb8);
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v8->f0x1370_16 = v8->f0x1370_16 + 1;
                            v14 = (struct s_1453172d0_37 *)a2->f0x38_64;
                            if (v14 == NULL) {
                                v15 = 0xffffffff;
                                v16 = 0;
                                goto L_b19;
                            }
                            v17 = v14->f0xa8_64;
                            v18 = (void *)*(uint64_t __seg_gs *)0x58;
                            v19 = *(ptr_u *)(v18 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v20 = v19->f0x8_8;
                            v15 = 0;
                            v21 = (struct s_1453172d0_43 *)(*(uint64_u *)v18 + 4848);
                            for (;;) {
                                if (v20 == 0) {
                                    sub_1455db994();
                                    v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                    v20 = v22->f0x8_8;
                                }
                                v23 = v8->f0x12ea_16;
                                if (v15 >= v23) break;
                                if (v20 == 0) {
                                    sub_1455db994();
                                    v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                    v20 = v24->f0x8_8;
                                }
                                if (v21->f0x0_64 == v17) {
                                    v21->f0x8_16 = v21->f0x8_16 + 1;
                                    goto L_b17;
                                }
                                v15 = v15 + 1;
                                v21 = (void *)v21 + 16;
                            }
                            if (v20 == 0) {
                                sub_1455db994();
                                v25 = v8->f0x12ea_16;
                                v26 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                v8->f0x12ea_16 = (uint32_t)v25 + 1;
                                if (v26 != 0) {
                                    v27 = v25;
                                } else {
                                    sub_1455db994();
                                    v27 = v25;
                                }
                            } else {
                                v8->f0x12ea_16 = v23 + 1;
                                v27 = v23;
                            }
                            v28 = (void *)v14->f0xa8_64;
                            v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v27 << 4);
                            *(ptr_u *)(v29 + 4848) = v28;
                            *(uint16_u *)(v29 + 4856) = 1;
                            sub_1400716e0(v28 + 8);
                            v15 = v27;
                        } else {
                            v15 = 0xffffffff;
                        }
                    L_b17:
                        v30 = (struct s_1453172d0_37 *)a2->f0x38_64;
                        if (v30 == NULL) {
                            v16 = 0;
                        } else {
                            v16 = v30->f0xcc_16;
                        }
                    L_b19:
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (v8->f0x12e8_16 == 0) {
                            if ((int32_t)v15 >= 0) {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v15 << 4);
                                v32 = (void *)(v31 + 4856);
                                v33 = *(uint16_u *)v32;
                                *(uint16_u *)v32 = v33 - 1;
                                if (v33 == 1) {
                                    v34 = *(ptr_u *)(v31 + 4848);
                                    v35 = v34->f0x20_64;
                                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                        v36 = sub_1400063f0();
                                        v8->f0x1438_64 = v36;
                                    } else {
                                        v36 = v8->f0x1438_64;
                                    }
                                    if (v36 != v35) {
                                        sub_1402c59f0((void *)v34 + 8);
                                    }
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    v8->f0x12ea_16 = v8->f0x12ea_16 - 1;
                                }
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v37 = (uint32_t)v8->f0x1370_16 - 1;
                                v38 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                v8->f0x1370_16 = v37;
                                if (v38 != 0) {
                                    v39 = v37;
                                } else {
                                    sub_1455db994();
                                    v39 = v8->f0x1370_16;
                                }
                            } else {
                                v40 = (uint32_t)v8->f0x1370_16 - 1;
                                v8->f0x1370_16 = v40;
                                v39 = v40;
                            }
                            if (v39 == 0) {
                                v41 = *(uint64_u *)&g_14a95ded0;
                                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                    v42 = sub_1400063f0();
                                    v8->f0x1438_64 = v42;
                                } else {
                                    v42 = v8->f0x1438_64;
                                }
                                if (v42 != v41) {
                                    sub_1402c59f0(&g_14a95deb8);
                                }
                            }
                        }
                    } else {
                        v16 = 0;
                    }
                    v43 = a3 + ((uint64_t)v11 << 2);
                    if (*(uint32_u *)v43 == -1) {
                        *(uint32_u *)v43 = (uint8_t)sub_145317940(v3->f0x528_64, v3->f0x538_64, v13, v16);
                    }
                continue_b13:
                    v7 = (void *)(uint64_t)v5->f0x88_16;
                    v9 = v9 + 1;
                } while (v9 < (uint64_t)v7);
            }
            if (v6) {
                return (uint64_t)v7;
            }
            v7 = (void *)((uint64_t)(uint32_t)v2 * 22);
            v44 = a3;
            v45 = 0;
            for (;;) {
                if (*(uint32_u *)v44 != -1) goto continue_145317889;
                v46 = *(uint16_u *)(v5->f0x30_64 + v45 + 14);
                if (v46 == 0xffff) {
                    v47 = 0;
                } else {
                    v47 = *(uint32_u *)(a3 + ((uint64_t)v46 << 2));
                }
                *(uint32_u *)v44 = v47;
            continue_145317889:
                v45 = v45 + 22;
                if ((uint64_t)v7 == v45) {
                    return (uint64_t)v7;
                }
                v44 = v44 + 4;
            }
        }
        if (v2 < 1) {
            return (uint64_t)v3;
        }
        v4 = 0;
    }
    return memset(a3, v4, (uint64_t)(uint32_t)v2 << 2);
}
