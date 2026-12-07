#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141f9ee30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/scene/scene_1404a9040.h"
#include "americas/src/sub_story/game/system/system_140512e20.h"
#include "americas/src/sub_story/game/peds/peds_1417052c0.h"
#include "americas/src/sub_story/game/scene/scene_141e47110.h"
#include "americas/src/sub_story/game/physics/physics_144641f30.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

int32_t class_146209ce0::vf55(struct s_140001440_32 *a2)
{
    uint32_t v1, v3, v7, v11, v15, v20;
    struct s_141f9ee30_32 *v2;
    struct s_141f9ee30_33 *v4;
    int32_t v5;
    uint64_t v6, v12, v19;
    struct s_141f9ee30_35 *v8;
    struct s_141f9ee30_36 *v9;
    struct s_141f9ee30_38 *v10;
    struct s_141f9ee30_40 *v13;
    struct s_141f9ee30_41 *v14;
    struct s_141f9ee30_44 *v16;
    struct s_141f9ee30_45 *v17;
    struct s_141f9ee30_46 *v18;
    uint32_t local_30;
    uint32_t local_2c;

    if (a2 == NULL) {
        v1 = 55;
    } else if ((this->f0x180_8 & 8) == 0) {
        v1 = 1;
    } else {
        if (2.0f >= this->f0xf4_f32 + this->f0xf0_f32) {
            if (2.0f >= this->f0x10c_f32) {
                return 88;
            }
        }
        if ((uint8_t)sub_144e3fa30(a2->f0x9c_32) != 0) {
            v1 = 65;
        } else {
            v2 = (struct s_141f9ee30_32 *)this->vf94();
            if (v2 == NULL) {
                v1 = 4;
            } else if ((void *)v2 == a2) {
                v1 = 66;
            } else {
                v3 = a2->f0x9c_32;
                v4 = (struct s_141f9ee30_33 *)sub_144da10f0(v3);
                if (v4 != NULL && (v4->f0x3c5_8 & 0x40) != 0) {
                    v5 = v4->f0x3b8_32;
                    if (v5 >= 1) {
                        v6 = 0;
                        do {
                            if ((uint32_t)*(uint16_u *)(((char *)((void *)v4)) + (v6 << 2) + 850) << 16 == 0x16e0000) {
                                return 56;
                            }
                            v6 = v6 + 1;
                        } while ((uint64_t)v5 != v6);
                    }
                }
                if ((*(uint8_t *)(sub_144fa1860(v3) + 3657) & 0x20) != 0) {
                    v1 = 57;
                } else {
                    v7 = this->f0xcc_32;
                    sub_140019da0(v7, &local_2c);
                    if (local_2c != 0xcef2385b) {
                        sub_140019da0(v7, &local_30);
                        if (local_30 != 0x2335d2e1) goto L_b13;
                    }
                    if (sub_144dd7510(v3) != 0) {
                        return 24;
                    }
                L_b13:
                    v8 = (struct s_141f9ee30_35 *)sub_1452f7180(v7);
                    if (v8 != NULL && v8->f0x118_16 != 0) {
                        v9 = ((struct s_141f9ee30_36 *)(*(ptr_u *)v8->f0x110_64));
                        if (v9 != NULL && *(uint32_u *)(v9->f0x10_64 + 28) == 17) {
                            v10 = (struct s_141f9ee30_38 *)sub_144dd7510(v2->f0x9c_32);
                            if (v10 != NULL) {
                                v11 = v10->f0x9c_32;
                                if (sub_144eb3750(v11) == (uint64_t)v2) {
                                    if (v10->f0xfa_8 == 8) {
                                        return 38;
                                    }
                                    if ((uint8_t)sub_140512e20(*(uint32_u *)(v10->f0x20_64 + 92)) != 0) {
                                        return 39;
                                    }
                                    v12 = ((uint64_t)(sub_144db6340(v11)));
                                    if (v12 != 0) {
                                        if ((uint8_t)sub_1401a2a90(((void *)(v12 + 1664)), 0xabe4d46) != 0) {
                                            return 40;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if ((this->f0x180_8 & 2) == 0) {
                        return ((uint32_t)this->f0xb3_8 >> 1) & 1;
                    }
                    v13 = (struct s_141f9ee30_40 *)sub_1452f7180(v7);
                    if (v13 == NULL || v13->f0x118_16 == 0) {
                        return ((uint32_t)this->f0xb3_8 >> 1) & 1;
                    }
                    v14 = ((struct s_141f9ee30_41 *)(*(ptr_u *)v13->f0x110_64));
                    if (v14 == NULL || (*(uint32_u *)(v14->f0x10_64 + 28) & 0xfffffffe) != 2) {
                        return ((uint32_t)this->f0xb3_8 >> 1) & 1;
                    }
                    v15 = v2->f0x9c_32;
                    if ((uint8_t)sub_144f474e0(v15, 1) == 0) {
                        return ((uint32_t)this->f0xb3_8 >> 1) & 1;
                    }
                    v16 = (struct s_141f9ee30_44 *)sub_1452f0240(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v15) + 1616))));
                    if (v16 == NULL) {
                        return ((uint32_t)this->f0xb3_8 >> 1) & 1;
                    }
                    v17 = (struct s_141f9ee30_45 *)sub_141e47300(((struct s_1409a15b0_0 *)(v16->f0x5f0_64)));
                    if (v17 != NULL) {
                        if ((v17->f0x51_8 & 0x20) != 0) {
                            return 84;
                        }
                    }
                    v18 = (struct s_141f9ee30_46 *)v16->f0x128_64;
                    if (v18 == NULL) {
                        v19 = __clobbered_rdx;
                    } else {
                        if (((uint32_t)v18->f0x7e_16 & 0x8040) != 0) {
                            return 84;
                        }
                        v20 = v18->f0x80_32;
                        if (((uint8_t)v20 & 4) != 0) {
                            return 84;
                        }
                        if ((int8_t)v20 > -1) {
                            v19 = v20;
                        } else {
                            if ((v18->f0xb4_8 & 0x20) != 0) {
                                return 6;
                            }
                            v19 = v20;
                        }
                    }
                    if ((uint8_t)sub_144647f60(((struct s_14197f9d0_33 *)(v18)), (v19 & 0xffffffffffffff00) | v16->f0xa9a_8) != 0) {
                        return 7;
                    }
                    v1 = ((uint32_t)this->f0xb3_8 >> 1) & 1;
                }
            }
        }
    }
    return v1;
}
