#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1436b6550.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c5850.h"
#include "americas/src/sub_story/game/camera/camera_143695520.h"
#include "americas/src/sub_story/game/audio/audio_1436b4d20.h"
#include "americas/src/sub_story/game/scene/scene_1436b5d00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144695570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446956c0.h"
#include "americas/src/sub_story/game/control/control_14469d1f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_1464adac0::vf50(void *a2)
{
    struct s_1436b6550_33 *v1;
    uint32_t v2;
    struct s_1436b6550_34 *v3;
    uint16_t v4;
    struct s_1436b6550_35 *v5;
    uint8_t v6;
    struct s_1436b6550_36 *v7;
    struct s_1436b6550_37 *v8;
    int32_t v9;
    uint8_t local_2c[4];

    v1 = (struct s_1436b6550_33 *)sub_144da10f0(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v1 == NULL) {
        v2 = 77;
    } else {
        v3 = (struct s_1436b6550_34 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 132);
        if (v3 == NULL) {
            v2 = 65;
        } else {
            v4 = v3->f0x908_32;
            if ((v4 >> 12) & 1) {
                return 562;
            }
            if (v3->f0x914_32 == 0) {
                v2 = 460;
            } else if (sub_144f200a0(this->f0x58_32) == 0) {
                v2 = 33;
            } else {
                if ((v4 >> 8) & 1) {
                    return 501;
                }
                if (v3->f0x280_64 != 0) {
                    if (this->f0x70_32 != 1) {
                        return 318;
                    }
                }
                if (v3->f0x9ef_8 != 1) {
                    return 537;
                }
                if ((v3->f0x9f0_8 & 1) == 0) {
                    return 537;
                }
                if ((uint8_t)sub_1446956c0(v3, local_2c) != 0) {
                    return 430;
                }
                if (v3->f0x390_32 - 1 < 2) {
                    return 463;
                }
                v5 = (struct s_1436b6550_35 *)sub_1413c4a40(((struct class_146660100 *)(v3)));
                if (v5 == NULL) {
                    v6 = (uint8_t)sub_144695570(v3);
                    v2 = 318;
                } else {
                    if ((uint8_t)sub_14469d1f0(v5) != 0) {
                        return 462;
                    }
                    v7 = (struct s_1436b6550_36 *)v5->f0x128_64;
                    if (v7 == NULL || (v7->f0x7b_8 & 0x40) == 0) {
                        return 1;
                    }
                    v8 = (struct s_1436b6550_37 *)sub_144eda700(*(uint32_u *)(*(uint64_u *)a2 + 156));
                    if (v8 == NULL) {
                        return 1;
                    }
                    v9 = v8->f0xfaa0_32;
                    if ((uint8_t)sub_1409c7c50(v8, (uint32_t)v9) == 0) {
                        return 1;
                    }
                    v6 = (uint8_t)sub_1430c5850(((char *)((void *)v8)) + (int64_t)v9 * 1744 + 0xfac0, this->f0x24_32);
                    v2 = 502;
                }
                if (v6 != 0) {
                    v2 = 1;
                }
            }
        }
    }
    return v2;
}
