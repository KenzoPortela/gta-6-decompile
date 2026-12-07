#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/streaming/streaming_1403097b0.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/peds/peds_140ba9370.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/stats/stats_1418b4cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fee9b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446784a0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ccaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ccc70.h"
#include "americas/src/sub_story/game/task/ai_145d27550.h"

int32_t sub_141147520(struct s_141147520_0 *a1, uint8_t a2)
{
    uint32_t v1, v5, v12;
    struct s_141147520_32 *v2;
    bool v3;
    struct s_141147520_33 *v4;
    struct s_141147520_34 *v6;
    struct s_141147520_35 *v7;
    uint8_t v8;
    struct s_141147520_36 *v9;
    struct s_141147520_37 *v10;
    struct s_141147520_38 *v11;
    uint64_t v13, v16;
    struct s_1410a9d40_0 *v14;
    void *v15;

    v1 = a1->f0x9c_32;
    if (sub_144f68b80(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_141fee9b0(v1) == 0) {
        return 0;
    }
    v2 = (struct s_141147520_32 *)sub_144fa1860(v1);
    if (v2 != NULL && (v2->f0xe44_8 & 2) != 0) {
        return 0;
    }
    v3 = a2 != 0;
    if (!v3) {
        if ((int32_t)sub_140baa060(a1) > 2) {
            return 0;
        }
    }
    if ((a1->f0xb1_8 & 4) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140f4b480(a1, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e72540(a1->f0x9c_32) != 0) {
        return 0;
    }
    v4 = (struct s_141147520_33 *)sub_1451ccaf0(a1);
    if (v4 != NULL) {
        if ((int32_t)sub_1451ccc70(v4->f0x144_32) <= 3) {
            return 0;
        }
    }
    if (v3) {
        return sub_1446784a0(a1->f0x9c_32, a2);
    }
    v5 = a1->f0x9c_32;
    v6 = (struct s_141147520_34 *)sub_1450e1520(v5);
    if (v6 != NULL && *(uint8_t *)&g_14a95066f == 1) {
        v7 = (struct s_141147520_35 *)v6->f0x88_64;
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v9 = (struct s_141147520_36 *)v7->f0x20_64;
            if (v9 == NULL) {
                v8 = 0;
            } else {
                v10 = (struct s_141147520_37 *)v9->f0x28_64;
                if (v10 == NULL) {
                    v8 = 0;
                } else {
                    v11 = (struct s_141147520_38 *)v10->f0x10_64;
                    if ((int8_t)v11->f0x351_8 < 0) {
                        v8 = 0;
                    } else {
                        v12 = v11->f0x34c_32;
                        if ((v12 >> 29) & 1) {
                            v8 = 0;
                        } else {
                            v8 = !((v12 >> 12) & 1);
                        }
                    }
                }
            }
        }
        v13 = sub_1418b5750(v5, 0);
        if (v8 != 0 || (uint8_t)v13 != 0) {
            return 0;
        }
    }
    if (*(uint8_t *)&g_14a95066e != 1) {
        return sub_1446784a0(a1->f0x9c_32, a2);
    }
    v14 = (struct s_1410a9d40_0 *)sub_144f68b80(a1->f0x9c_32);
    if (v14 != NULL) {
        v15 = (void *)sub_145d27550(sub_1410a9d40(v14, 0), 1, 0);
        if (v15 != NULL) {
            v16 = VCALL(v15, 3)(v15);
            if ((int32_t)v16 > *(int8_t *)&g_14a95066d) {
                return 0;
            }
        }
    }
    return sub_1446784a0(a1->f0x9c_32, a2);
}
