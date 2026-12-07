#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1436b5640.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c5850.h"
#include "americas/src/sub_story/game/camera/camera_143695700.h"
#include "americas/src/sub_story/game/audio/audio_1436b4d20.h"
#include "americas/src/sub_story/game/scene/scene_1436b5d00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144695570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446956c0.h"
#include "americas/src/sub_story/game/control/control_14469d1f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t class_1464aea20::vf50(void *a2)
{
    struct s_1436b5640_33 *v1;
    uint32_t v2, v11, v12, v15;
    struct s_1436b5640_34 *v3;
    uint16_t v4;
    struct s_14469d1f0_0 *v5;
    uint8_t v6, v7, v9, v14;
    uint64_t v8, v13;
    struct s_1436b5640_35 *v10;
    int32_t v16;
    uint8_t local_2c[4];

    v1 = (struct s_1436b5640_33 *)sub_144da10f0(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v1 == NULL) {
        v2 = 77;
    } else {
        v3 = (struct s_1436b5640_34 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 132);
        if (v3 == NULL) {
            v2 = 65;
        } else {
            v4 = v3->f0x908_32;
            if ((v4 >> 8) & 1) {
                return 501;
            }
            if ((v4 >> 12) & 1) {
                return 562;
            }
            if (v3->f0x920_32 == 0) {
                v2 = 460;
            } else if (sub_144f200a0(this->f0x58_32) == 0) {
                v2 = 33;
            } else {
                v5 = (struct s_14469d1f0_0 *)sub_1413c4a40(((struct class_146660100 *)(v3)));
                if (v5 == NULL) {
                    if ((uint8_t)sub_144695570(v3) == 0) {
                        return 318;
                    }
                    v6 = 0;
                } else {
                    v6 = (uint8_t)sub_14469d1f0(v5);
                }
                v7 = (uint8_t)sub_1446956c0(v3, local_2c);
                if ((v6 | v7) != 1) {
                    return 462;
                }
                v8 = sub_144f9fed0(((struct class_1464de9c0 *)(this)));
                v9 = (this->f0x70_32 - 2 < 5) | (uint8_t)v8;
                if (v9 == 0) {
                    if (v3->f0x280_64 != 0) {
                        return 318;
                    }
                    if (v3->f0x9f0_8 != 1) {
                        return 537;
                    }
                }
                v10 = (struct s_1436b5640_35 *)sub_144eda700(*(uint32_u *)(*(uint64_u *)a2 + 156));
                if (v7 == 0) {
                    v11 = v3->f0xd0_32 & 0x1fc0000;
                } else {
                    v12 = v3->f0x3a8_32;
                    if ((uint8_t)sub_1406618e0(v12, 2) != 0) {
                        return 458;
                    }
                    v13 = sub_1406618e0(v12, 1);
                    if ((uint8_t)v13 != 0) {
                        return 459;
                    }
                    if (v10 != NULL) {
                        if ((v10->f0x613_8 & 0x20) != 0 || (v10->f0x61b_8 & 0x20) != 0) {
                            return 582;
                        }
                    }
                    if (v3->f0x390_32 - 1 > 1) {
                        v14 = 0;
                    } else {
                        v14 = 1;
                        if (this->f0x980_8 != 0) {
                            return 463;
                        }
                    }
                    this->f0x980_8 = v14;
                    v15 = v3->f0xd0_32 & 0x1fc0000;
                    if (v15 == 0x100000) {
                        if (v9 != 0 || (v3->f0x908_32 >> 11) & 1) {
                            return 1;
                        }
                        if (v3->f0x160_64 != 0) goto L_1436b582e;
                        return 1;
                    }
                    v11 = v15;
                }
                if (v11 == 0x40000) {
                    return 1;
                }
            L_1436b582e:
                if (v10 != NULL) {
                    v16 = v10->f0xfaa0_32;
                    if ((uint8_t)sub_1409c7c50(v10, (uint32_t)v16) != 0) {
                        if ((uint8_t)sub_1430c5850(((char *)((void *)v10)) + (int64_t)v16 * 1744 + 0xfac0, this->f0x24_32) == 0) {
                            return 502;
                        }
                    }
                }
                v2 = 1;
            }
        }
    }
    return v2;
}
