#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145b20e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/peds/peds_1406bbfe0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d930.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/weapons/weapons_140c9b490.h"
#include "americas/src/sub_story/game/weapons/weapons_141a82430.h"
#include "americas/src/sub_story/game/animation/animation_141d58930.h"
#include "americas/src/sub_story/game/frontend/frontend_143827820.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

void sub_145b20e20(struct s_145b20e20_0 *a1, uint64_t a2, uint128_t a3, float a4, uint8_t a5, uint8_t a6, uint8_t a7, uint64_t a8, uint8_t a9, uint64_t a10, uint64_t a11)
{
    uint64_t v1, v21, v22, v23, v25, v33, v35, v36, v38;
    struct s_145b20e20_32 *v2;
    void *v3, *v37;
    struct s_145b20e20_36 *v4;
    uint32_t v5, v9, v20, v32;
    struct s_145b20e20_37 *v6;
    struct s_145b20e20_38 *v7;
    struct s_145b20e20_39 *v8;
    struct s_145b20e20_43 *v10;
    struct s_145b20e20_44 *v11;
    struct s_145b20e20_45 *v12;
    uint8_t v13, v16, v24, v26, v27, v30;
    struct s_145b20e20_40 *v14;
    struct s_145b20e20_41 *v15;
    struct s_145b20e20_33 *v17;
    struct s_145b20e20_34 *v18;
    struct s_145b20e20_35 *v19;
    struct s_145b20e20_42 *v28;
    float v29, v31, v34;
    uint32_t local_84;
    uint64_t local_80;
    uint128_t local_78;

    v1 = a1->f0x8_64;
    local_80 = a2;
    v2 = (struct s_145b20e20_32 *)sub_14504f500(*(uint32_u *)((v1 & 0xfffffffffffffff0) + 156));
    v3 = (void *)sub_140b7d930(v2->f0x16c_32);
    if (v3 != NULL) {
        if ((uint8_t)sub_1450e1330(v3, 107) != 0) {
            v4 = (struct s_145b20e20_36 *)((void * (*)(FD_ANYARGS))sub_14041e240)(v2->f0x2c_32, 107);
            if (v4 != NULL) {
                v5 = v4->f0x9c_32;
                if ((uint8_t)sub_144e238f0(v5) != 0) {
                    v6 = (struct s_145b20e20_37 *)sub_144da6540(v5);
                    if (v6 != NULL) {
                        v7 = (struct s_145b20e20_38 *)v6->f0x10c8_64;
                        if (v7 != NULL && v7->f0x12c0_32 == 2) {
                            a1->f0x70_8 = a1->f0x70_8 | 8;
                        }
                    }
                }
            }
        }
        if ((uint8_t)sub_1450e1330(v3, 7) != 0) {
            v8 = (struct s_145b20e20_39 *)((void * (*)(FD_ANYARGS))sub_14041e240)(v2->f0x2c_32, 7);
            if (v8 != NULL) {
                v9 = v8->f0x9c_32;
                if ((uint8_t)sub_144e238f0(v9) == 0) {
                    v10 = (struct s_145b20e20_43 *)sub_144da10f0(v9);
                    if (v10 != NULL) {
                        v11 = (struct s_145b20e20_44 *)sub_144f3ea40(v10->f0x650_64, 411);
                        if (v11 != NULL) {
                            v12 = (struct s_145b20e20_45 *)sub_144dd0bd0(v11->f0x158_32);
                            if (v12 != NULL) {
                                v13 = v12->f0x30_8;
                                if (v13 == 2) {
                                    a1->f0x70_8 = a1->f0x70_8 | 8;
                                } else if (v13 == 3) {
                                    if (sub_144dd7510(v12->f0x9c_32) != 0) {
                                        a1->f0x70_8 = a1->f0x70_8 | 8;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    v14 = (struct s_145b20e20_40 *)sub_144da6540(v9);
                    if (v14 != NULL) {
                        v15 = (struct s_145b20e20_41 *)v14->f0x10c8_64;
                        if (v15 != NULL && v15->f0x12c0_32 == 2) {
                            a1->f0x70_8 = a1->f0x70_8 | 8;
                        }
                    }
                }
            }
        }
    }
    v16 = a6;
    v17 = (struct s_145b20e20_33 *)sub_141a82430(v1);
    if (v17 != NULL) {
        v18 = (struct s_145b20e20_34 *)v17->f0x10_64;
        a1->f0x4c_32 = v18->f0x21c_32;
        v19 = (struct s_145b20e20_35 *)sub_14041e240(v2->f0x2c_32);
        if (v19 != NULL) {
            v20 = v19->f0x9c_32;
            if ((uint8_t)sub_144e238f0(v20) != 0) {
                v21 = sub_144ef6280(v20);
                if (v21 != 0) {
                    if ((*(uint8_t *)(v21 + 90) & 0x10) != 0 || (*(uint8_t *)(v21 + 230) & 0x10) != 0) {
                        a1->f0x4c_32 = 0x3e4ccccd;
                    }
                }
            }
        }
        v22 = a11;
        v23 = a10;
        v24 = a9;
        v25 = a8;
        v26 = a7;
        v27 = a5;
        a1->f0x50_32 = v18->f0x228_32;
        if ((a1->f0x70_8 & 8) != 0) {
            v28 = (struct s_145b20e20_42 *)sub_140b961e0(v2->f0x160_32);
            if (v28 == NULL) {
                v29 = a4;
                v27 = a5;
            } else if (v28->f0x30_8 != 2) {
                v29 = a4;
                v27 = a5;
            } else {
                v30 = v28->f0xfa_8;
                if (v30 == 5) {
                    v31 = 0.75f;
                    v29 = v31 * v18->f0x78_f32;
                    v27 = a5;
                } else if (v30 != 1) {
                    v29 = a4;
                    v27 = a5;
                } else {
                    v32 = v28->f0x9c_32;
                    local_84 = v32;
                    if ((uint8_t)sub_140c9b490(v32) != 0) {
                        v29 = a4;
                        v27 = a5;
                    } else {
                        v33 = sub_1438279c0(local_84);
                        v27 = a5;
                        if ((uint8_t)v33 != 0) {
                            v29 = a4;
                        } else {
                            v34 = 0.85f;
                            v29 = v34 * v18->f0x78_f32;
                            v27 = a5;
                        }
                    }
                }
            }
        } else {
            v29 = a4;
        }
        local_78 = *(uint128_t *)local_80;
        sub_141d58b10(v2, &local_78, 0, a3, v29, v27, 0, v26, v25, v24, v23, 0, v22, 1);
        v16 = a6;
    }
    v35 = v2->f0x20_64;
    if (v16 != 0) {
        v36 = v35 | 0x4000;
    } else {
        v36 = v35 & 0xffffffffffffbfff;
    }
    v37 = (void *)local_80;
    v2->f0x20_64 = v36;
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)v37;
    v38 = sub_140b961e0(v2->f0x160_32);
    a1->f0x70_8 = (a1->f0x70_8 & 0xfd) | ((v38 == 0) << 1);
    a1->f0x5c_32 = 0;
    return;
}
