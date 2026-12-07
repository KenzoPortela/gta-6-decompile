#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1436b5d00.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c5850.h"
#include "americas/src/sub_story/game/camera/camera_143695660.h"
#include "americas/src/sub_story/game/audio/audio_1436b4d20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144695570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446956c0.h"
#include "americas/src/sub_story/game/control/control_14469d1f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_1464ae500::vf50(void *a2)
{
    uint32_t v1, v3;
    struct s_1436b5d00_33 *v2;
    struct s_1436b5d00_34 *v4;
    uint16_t v5;
    uint64_t v6;
    struct s_1436b5d00_35 *v7;
    uint8_t v8;
    void *v9;
    struct s_1436b5d00_36 *v10;
    int32_t v11;
    uint8_t local_2c[4];

    v1 = *(uint32_u *)(*(uint64_u *)a2 + 156);
    v2 = (struct s_1436b5d00_33 *)sub_144da10f0(v1);
    if (v2 == NULL) {
        v3 = 77;
    } else {
        v4 = (struct s_1436b5d00_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 132);
        if (v4 == NULL) {
            v3 = 65;
        } else {
            v5 = v4->f0x908_32;
            if ((v5 >> 12) & 1) {
                return 562;
            }
            if (v4->f0x91c_32 == 0) {
                v3 = 460;
            } else {
                v6 = ((uint64_t)(sub_144eda700(v1)));
                if (v6 != 0) {
                    if ((*(uint8_t *)(v6 + 1555) & 0x20) != 0 || (*(uint8_t *)(v6 + 1563) & 0x20) != 0) {
                        return 582;
                    }
                }
                if (sub_144f200a0(this->f0x58_32) == 0) {
                    v3 = 33;
                } else {
                    if ((v5 >> 8) & 1) {
                        return 501;
                    }
                    if (v4->f0x280_64 != 0) {
                        if (this->f0x70_32 != 1) {
                            return 318;
                        }
                    }
                    if (v4->f0x9ef_8 != 1) {
                        return 537;
                    }
                    if ((v4->f0x9f0_8 & 1) == 0) {
                        return 537;
                    }
                    if ((uint8_t)sub_1446956c0(v4, local_2c) != 0) {
                        return 430;
                    }
                    if (v4->f0x390_32 - 1 < 2) {
                        return 463;
                    }
                    v7 = (struct s_1436b5d00_35 *)sub_1413c4a40(((struct class_146660100 *)(v4)));
                    if (v7 == NULL) {
                        v8 = (uint8_t)sub_144695570(v4);
                        v3 = 318;
                    } else {
                        if ((uint8_t)sub_14469d1f0(v7) != 0) {
                            return 462;
                        }
                        v9 = (void *)v7->f0x128_64;
                        if (v9 == NULL) {
                            return 1;
                        }
                        if ((*(uint8_t *)(((char *)(v9)) + 176) & 0x20) != 0) {
                            return 655;
                        }
                        if ((*(uint8_t *)(((char *)(v9)) + 123) & 0x40) == 0 && (*(uint8_t *)(((char *)(v9)) + 124) & 8) == 0) {
                            return 1;
                        }
                        v10 = (struct s_1436b5d00_36 *)sub_144eda700(*(uint32_u *)(*(uint64_u *)a2 + 156));
                        if (v10 == NULL) {
                            return 1;
                        }
                        v11 = v10->f0xfaa0_32;
                        if ((uint8_t)sub_1409c7c50(v10, (uint32_t)v11) == 0) {
                            return 1;
                        }
                        v8 = (uint8_t)sub_1430c5850(((char *)((void *)v10)) + (int64_t)v11 * 1744 + 0xfac0, this->f0x24_32);
                        v3 = 502;
                    }
                    if (v8 != 0) {
                        v3 = 1;
                    }
                }
            }
        }
    }
    return v3;
}
