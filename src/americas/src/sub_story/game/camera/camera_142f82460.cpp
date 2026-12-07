#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f82460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/peds/peds_140c31bb0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/system/system_1410bf0a0.h"
#include "americas/src/sub_story/game/camera/camera_1412f1570.h"
#include "americas/src/sub_story/game/camera/camera_14134c710.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/camera/camera_141545d60.h"
#include "americas/src/sub_story/game/script/script_1416a4760.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/scene/scene_1418f6ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14194b660.h"
#include "americas/src/sub_story/game/camera/camera_1419cb210.h"
#include "americas/src/sub_story/game/camera/camera_141b75b10.h"
#include "americas/src/sub_story/game/camera/camera_141fdb990.h"
#include "americas/src/sub_story/game/camera/camera_142b6e2c0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1463b0070::vf29()
{
    struct s_142f82460_33 *v1;
    bool v2, v5;
    struct s_142b6e2c0_0 *v3;
    struct s_142f82460_35 *v4;
    struct s_141545d70_0 *v6;
    uint64_t v7, v17, v32, v36;
    struct s_14134c740_0 *v8;
    struct s_142f82460_34 *v9, *v33;
    void *v10, *v25, *v34;
    uint128_t v11, v12, v13;
    float v14;
    uint32_t v15, v18, v21, v23, v24, v29, v35;
    struct s_142f82460_36 *v16;
    struct s_142f82460_37 *v19;
    struct s_142f82460_38 *v20;
    struct s_142f82460_39 *v22;
    struct s_142f82460_40 *v26;
    struct s_142f82460_41 *v27;
    struct s_142f82460_42 *v28;
    struct s_142f82460_43 *v30;
    struct s_142f82460_44 *v31;
    uint32_t local_2c;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_142f82460_33 *)sub_141778ed0(this->f0x158_64, this->f0x3a4_32);
    v2 = v1 == NULL;
    if (!v2) {
        VCALL(v1, 56)(v1);
    }
    v3 = (struct s_142b6e2c0_0 *)sub_1410bf0a0(((struct class_1462e6510 *)(this->f0x10_64)), this->f0x5f0_32);
    if (v3 != NULL) {
        sub_142b6e2c0(v3, this);
    }
    if ((uint32_t)(((int32_t)(this->f0xd0_32 << 7) >> 25) - 1) <= 6) {
        if ((this->f0x138_8 & 8) != 0) {
            v4 = (struct s_142f82460_35 *)sub_1416a4a50(this);
            v5 = v4 == NULL;
            if (!v5) {
                v6 = (struct s_141545d70_0 *)sub_1419cb2a0(v4->f0x9c_32);
                if (v6 != NULL) {
                    sub_141545d60(v6);
                    if ((this->f0x138_8 & 8) == 0) goto L_b15;
                }
                if (!v5 && ((uint32_t)this->f0x150_64 & 0x10) != 0) {
                    v7 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                    if ((uint8_t)sub_14134c740(((struct s_1404f4ef0_43 *)(this)), 1, 0, v7, 0) != 0) {
                        v8 = (struct s_14134c740_0 *)sub_140e34740(v4, 1);
                        if (v8 != NULL) {
                            if ((uint8_t)sub_14134c740(v8, 1, 0, v7, 0) != 0) {
                                sub_141b75b10(((struct s_1404f4ef0_43 *)(this)), v4);
                            }
                        }
                    }
                }
            }
        }
    }
L_b15:
    v9 = (struct s_142f82460_34 *)this->f0x10_64;
    if (v9 != NULL) {
        if (v9->f0x30_8 == 3) {
            v10 = ((char *)((void *)this)) + 2496;
            v11 = *(uint128_t *)v10;
            v12 = v_fmul32x4(v11, v11);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 1e-6f) {
                if ((uint8_t)sub_144da28f0(v9->f0x9c_32) != 0) {
                    ((uint128_t (*)(FD_ANYARGS))sub_142f89290)(v9,   &v13);
                    v14 = *(float_u *)&g_149e43e7c;
                    if (v14 * v14 > as_f32((uint32_t)v13)) {
                        *(uint128_t *)v10 = 0;
                    }
                }
            }
            v15 = v9->f0x9c_32;
            v16 = (struct s_142f82460_36 *)sub_1450da490(v15);
            if (v16 != NULL) {
                if ((v16->f0x59_8 & 8) != 0) {
                    v17 = this->f0x158_64;
                    if (!((v17 >> 56) & 1)) {
                        if ((uint8_t)sub_14134c710(((struct class_1463ca1c0 *)(this->f0x28_64)), this->f0x68_32) != 0) {
                            v18 = v15;
                        } else {
                            v19 = (struct s_142f82460_37 *)sub_1450e1520(v15);
                            if (v19 == NULL) {
                                v18 = v15;
                            } else {
                                v20 = (struct s_142f82460_38 *)v19->f0x88_64;
                                if (v20 == NULL) {
                                    v18 = v15;
                                } else {
                                    v21 = v20->f0x18_32;
                                    if (v21 == 0x1ffff) {
                                        v18 = v15;
                                    } else {
                                        v22 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                                        v23 = v21 & 0x1ffff;
                                        v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
                                        if ((~v24 & v22->f0x30_32) != 0) {
                                            v18 = v15;
                                        } else if ((v24 & 0x7fe0000) != (v21 & 0xfffe0000)) {
                                            v18 = v15;
                                        } else {
                                            v25 = (void *)v22->f0x0_64;
                                            if (v25 == NULL) {
                                                v18 = v15;
                                            } else {
                                                v26 = (struct s_142f82460_40 *)sub_14523f870(*(uint32_u *)(((char *)(v25)) + v23 * v22->f0x8_32 + 156));
                                                if (v26 == NULL) {
                                                    v18 = v15;
                                                } else {
                                                    v27 = (struct s_142f82460_41 *)v26->f0x780_64;
                                                    if (v27 == NULL) {
                                                        v18 = v15;
                                                    } else {
                                                        v28 = (struct s_142f82460_42 *)v27->f0x28_64;
                                                        if (v28 == NULL) {
                                                            v18 = v15;
                                                        } else {
                                                            v29 = v28->f0x4_32;
                                                            if (v29 == 15 || v29 == 1) {
                                                                sub_1404832b0(v27);
                                                                v18 = v9->f0x9c_32;
                                                            } else {
                                                                v18 = v15;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (sub_1451cada0(v18) != 0) {
                            v30 = (struct s_142f82460_43 *)sub_144d9f7c0(v18);
                            if (v30 != NULL) {
                                v31 = (struct s_142f82460_44 *)v30->f0x1eb0_64;
                                if (v31 != NULL) {
                                    v31->f0x495_8 = 1;
                                }
                            }
                        }
                        v17 = this->f0x158_64 | 0x100000000000000;
                        this->f0x158_64 = v17;
                    }
                    if (!((v17 >> 57) & 1)) {
                        if ((uint8_t)sub_14134c710(((struct class_1463ca1c0 *)(this->f0x28_64)), this->f0x68_32) == 0) {
                            v32 = ((uint64_t)(sub_1406151a0(this)));
                            sub_142f89390(v9, (uint32_t)v32, -1.0f);
                        }
                    }
                }
            }
        }
    }
    if (!v2) {
        if ((this->f0x138_8 & 8) != 0) {
            v33 = (struct s_142f82460_34 *)this->f0x10_64;
            if (v33 != NULL) {
                if (v33->f0x30_8 == 3) {
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   == 2 || (v1->f0x1e_8 & 8) != 0) {
                        if ((uint8_t)sub_14134c740(((struct s_1404f4ef0_43 *)(this)), 0, 1, 0, 0) == 0) {
                            v34 = (void *)sub_1451cada0(v33->f0x9c_32);
                            if (v34 != NULL) {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v35 = ((uint64_t)((this->f0x13b_8 & 0x10) >> 4) << 2) + 4;
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                } else {
                                    v35 = ((uint64_t)((this->f0x13b_8 & 0x10) >> 4) << 2) + 4;
                                }
                                local_2c = v35;
                                sub_141fdb990(v34, &local_2c, 19, 3, 1);
                            }
                        }
                    }
                }
            }
        }
    }
    sub_1416a4760(this);
    if ((uint8_t)sub_1412f1570(((struct s_1404f4ef0_43 *)(this))) == 0) {
        this->f0x160_64 = 0;
    }
    v36 = this->f0x150_64;
    if ((v36 >> 59) & 1) {
        this->f0x150_64 = v36 & 0xf7ffffffffffffff;
    }
    this->f0x5f0_32 = this->f0x5f4_32;
    sub_144ecf9b0();
    return 0;
}
