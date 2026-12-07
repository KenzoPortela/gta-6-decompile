#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1417f2020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/audio/audio_140d1a670.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/renderer/renderer_145204f00.h"
#include "americas/src/sub_story/game/network/network_145268650.h"

void sub_1417f2020(struct class_146722bb0 *a1, struct s_1417f2020_1 *a2)
{
    struct s_1417f2020_32 *v1;
    struct s_1417f2020_33 *v2;
    uint8_t v3, v5, v6, v8, v13, v14, v21;
    uint64_t v4, v7, v25;
    struct s_1417f2020_34 *v9;
    bool v10;
    uint32_t v11, v12, v19;
    struct s_1417f2020_35 *v15;
    struct s_1417f2020_36 *v16, *v23, *v24;
    struct s_1417f2020_37 *v17;
    struct s_1417f2020_38 *v18;
    struct s_1417f2020_39 *v20;
    struct s_1417f2020_40 *v22;
    float v26;

    v1 = (struct s_1417f2020_32 *)a1->f0xd50_64;
    v2 = (struct s_1417f2020_33 *)sub_144da10f0(v1->f0x9c_32);
    a2->f0x10_64 = (uint64_t)v2;
    a2->f0x4c_8 = (uint8_t)sub_144da28f0(v1->f0x9c_32);
    a2->f0x52_8 = (uint8_t)sub_145268800(v1);
    if ((uint8_t)sub_1407bdfb0(a1->f0xdd0_32) != 0) {
        if (*(uint16_u *)(a2->f0x0_64 + 464) == 0) {
            v3 = 0;
            a2->f0x55_8 = v3;
            v1 = (struct s_1417f2020_32 *)a1->f0xd50_64;
        } else {
            v4 = sub_1417f2420(v1);
            if ((uint8_t)v4 != 0) {
                v5 = 1;
                a2->f0x55_8 = v5;
                v1 = (struct s_1417f2020_32 *)a1->f0xd50_64;
            } else if (v2 == NULL) {
                v6 = 0;
                a2->f0x55_8 = v6;
                v1 = (struct s_1417f2020_32 *)a1->f0xd50_64;
            } else {
                v7 = sub_144f3ea40(v2->f0x650_64, 347);
                v8 = v7 != 0;
                a2->f0x55_8 = v8;
                v1 = (struct s_1417f2020_32 *)a1->f0xd50_64;
            }
        }
    }
    v9 = (struct s_1417f2020_34 *)sub_144dd7540(v1->f0x9c_32);
    v10 = v9 == NULL;
    if (!v10) {
        a2->f0x4d_8 = (uint8_t)sub_14501bf10(v9);
        a2->f0x4e_8 = (uint8_t)sub_14096afb0(v9->f0x38_32, v9->f0x544_32, 0);
        v11 = v9->f0x10_32;
        v12 = (v9->f0x38_32 & 0x200) | (v11 & 0x200000);
        a2->f0x4f_8 = v12 != 0;
        if (((uint8_t)v11 & 0x20) == 0 || v9->f0x898_64 == 0) {
            v13 = (v9->f0x8e8_64 != 0) & (uint8_t)(v11 >> 11);
        } else {
            v13 = 1;
        }
        a2->f0x50_8 = v13;
        if (a2->f0x4c_8 == 0) {
            v14 = (v9->f0x8e8_64 != 0) & (uint8_t)(v11 >> 11);
        } else {
            v14 = 0;
        }
        a2->f0x51_8 = v14;
    }
    v15 = (struct s_1417f2020_35 *)a2->f0x8_64;
    v16 = (struct s_1417f2020_36 *)a2->f0x0_64;
    a2->f0x18_64 = (uint64_t)v15 + 32;
    a2->f0x20_64 = (uint64_t)v15 + 48;
    a2->f0x28_64 = v15->f0x40_64;
    a2->f0x30_32 = v16->f0x32c_32;
    a2->f0x34_32 = v15->f0x48_32;
    a2->f0x38_32 = v16->f0x324_32;
    a2->f0x40_32 = v15->f0x58_32;
    a2->f0x44_32 = v15->f0x50_32;
    a2->f0x57_8 = a1->f0xd9d_8;
    if (v10 || (v9->f0x10_8 & 0x20) == 0 || v9->f0x898_64 == 0) {
        if (a2->f0x51_8 == 1) {
            if (v16->f0x1f8_16 != 0) {
                a2->f0x18_64 = (uint64_t)v16 + 496;
            }
            *(uint128_u *)&a2->f0x28_64 = v_shuffle32x4(v_shuffle32x4((uint128_t)v16->f0x200_64, (uint128_t)v16->f0x210_32, 0, 1, 4, 3), (uint128_t)v16->f0x208_32, 0, 1, 2, 4);
            a2->f0x3c_32 = v16->f0x214_32;
        } else if (a2->f0x55_8 == 1) {
            a2->f0x18_64 = (uint64_t)v16 + 456;
            a2->f0x30_32 = v16->f0x1dc_32;
        }
    } else if (v16->f0x1e8_16 != 0) {
        a2->f0x18_64 = (uint64_t)v16 + 480;
    }
    if (a2->f0x52_8 == 1) {
        v17 = (struct s_1417f2020_37 *)sub_144edcc30(v1, 0);
        if (v17 != NULL) {
            v18 = (struct s_1417f2020_38 *)v17->f0x10_64;
            v19 = v18->f0x348_32;
            if (((uint8_t)v19 & 0x10) != 0 || (v18->f0x34c_8 & 0x20) != 0) {
                v20 = (struct s_1417f2020_39 *)sub_144d9f7c0(*(uint32_u *)(a1->f0xd50_64 + 156));
                if (v20 == NULL) {
                    v21 = 0;
                } else {
                    v22 = (struct s_1417f2020_40 *)v20->f0x1e68_64;
                    if (v22 == NULL) {
                        v21 = 0;
                    } else {
                        v21 = v22->f0x10_8;
                    }
                }
                a2->f0x53_8 = v21;
                if ((~v19 & 0x410) == 0 && v21 == 0) {
                    a2->f0x54_8 = 1;
                    v23 = (struct s_1417f2020_36 *)a2->f0x0_64;
                    if (v23->f0x248_16 != 0) {
                        a2->f0x18_64 = (uint64_t)v23 + 576;
                    }
                    if (v23->f0x258_16 != 0) {
                        a2->f0x20_64 = (uint64_t)v23 + 592;
                    }
                    a2->f0x28_64 = v23->f0x260_64;
                    a2->f0x38_32 = v23->f0x268_32;
                    a2->f0x44_32 = v23->f0x26c_32;
                }
            }
        }
    }
    if ((uint8_t)sub_145204f00(a1->f0xd50_64, 0, 0, 0, 0, 0) != 0) {
        a2->f0x56_8 = 1;
        v24 = (struct s_1417f2020_36 *)a2->f0x0_64;
        if (v24->f0x228_16 != 0) {
            a2->f0x18_64 = (uint64_t)v24 + 544;
        }
        a2->f0x28_64 = v24->f0x230_64;
        a2->f0x40_32 = v24->f0x238_32;
    }
    if (a2->f0x57_8 == 1) {
        v25 = a1->f0xda4_32;
        v26 = *(float_u *)(a2->f0x0_64 + (v25 * 9 + v25 * 18 + v25) + 640);
        if (v26 >= 0.0f) {
            a2->f0x30_f32 = v26;
        }
    }
    return;
}

int8_t sub_1417f2420(struct s_1417f2420_0 *a1)
{
    struct s_1417f2420_34 *v1;
    uint64_t local_10;

    if (sub_144f3ea40(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1640), 298) != 0) {
        if ((uint32_t)sub_14105cf50(a1, &local_10, 1) != 0) {
            v1 = *(ptr_u *)(local_10 + 32);
            if (v1->f0x2c_f32 > 0.5f) {
                return 1;
            }
        }
    }
    return 0;
}
