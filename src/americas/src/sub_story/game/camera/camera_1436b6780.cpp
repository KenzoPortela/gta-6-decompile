#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b6780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c5850.h"
#include "americas/src/sub_story/game/task/ai_143453cc0.h"
#include "americas/src/sub_story/game/camera/camera_143695520.h"
#include "americas/src/sub_story/game/camera/camera_1436b6340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144695570.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_1464adac0::vf74(void *a2)
{
    uint32_t v1, v3;
    struct s_1436b6780_33 *v2;
    struct s_1413c4a40_0 *v4;
    struct s_1436b6780_34 *v5;
    struct s_1436b6780_35 *v6;
    struct s_1436b6780_36 *v7;
    bool v8;
    struct s_1436b6780_37 *v9;
    struct s_1436b6780_38 *v10;
    int32_t v11;

    v1 = *(uint32_u *)(*(uint64_u *)a2 + 156);
    v2 = (struct s_1436b6780_33 *)sub_144da10f0(v1);
    if (v2 == NULL) {
        v3 = 77;
    } else {
        v4 = (struct s_1413c4a40_0 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 132);
        if (v4 == NULL) {
            v3 = 65;
        } else {
            v5 = (struct s_1436b6780_34 *)sub_144f200a0(this->f0x58_32);
            if (v5 == NULL) {
                v3 = 33;
            } else {
                if ((uint8_t)sub_140329f40(v5, 0xe4401c70) != 0) {
                    return 431;
                }
                if ((uint8_t)sub_140329f40(v5, 0x10b07abf) != 0) {
                    return 934;
                }
                v6 = (struct s_1436b6780_35 *)sub_144eda700(v1);
                v7 = (struct s_1436b6780_36 *)sub_144eda700(v5->f0x9c_32);
                v8 = v6 == NULL;
                if (!v8) {
                    if ((v6->f0x614_8 & 1) != 0 || (v6->f0x61c_8 & 1) != 0) {
                        return 461;
                    }
                }
                if (v7 != NULL) {
                    if ((v7->f0x624_8 & 1) != 0) {
                        return 461;
                    }
                }
                v9 = (struct s_1436b6780_37 *)sub_1413c4a40(v4);
                if (v9 == NULL) {
                    if ((uint8_t)sub_144695570(((struct s_1436b5120_34 *)(v4))) != 0) {
                        return 1;
                    }
                } else {
                    if ((v9->f0xc0_32 & 3) != 1) {
                        if ((uint8_t)sub_144695570(((struct s_1436b5120_34 *)(v4))) != 0) {
                            return 1;
                        }
                    }
                    v10 = (struct s_1436b6780_38 *)v9->f0x128_64;
                    if (v10 != NULL) {
                        if ((v10->f0x7b_8 & 0x20) != 0) {
                            return 1;
                        }
                    }
                }
                if (!v8) {
                    v11 = v6->f0xfaa0_32;
                    if ((uint8_t)sub_1409c7c50(v6, (uint32_t)v11) != 0) {
                        if ((uint8_t)sub_1430c5850(((char *)((void *)v6)) + (int64_t)v11 * 1744 + 0xfac0, this->f0x24_32) != 0) {
                            return 1;
                        }
                    }
                }
                v3 = 318;
            }
        }
    }
    return v3;
}
