#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1412903e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/camera/camera_141290530.h"
#include "americas/src/sub_story/game/streaming/streaming_141290570.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_14523fbb0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

int32_t sub_1412903e0(struct s_1412903e0_0 *a1, void *a2)
{
    uint64_t rsi;
    uint32_t v1, v5;
    uint64_t v2, v8, v12;
    uint8_t v3;
    struct s_1412903e0_33 *v4;
    struct s_1412903e0_34 *v6;
    struct s_1412903e0_35 *v7;
    struct s_1412903e0_36 *v9;
    struct s_1412903e0_37 *v10;
    struct s_1412903e0_32 *v11;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((*(uint8_t *)(a2 + 138) & 0x40) != 0) {
        return v1;
    }
    v2 = sub_141290530(a1);
    v3 = a1->f0x30_8;
    if ((uint8_t)v2 != 0) {
        if (v3 != 3 || (*(uint8_t *)(a2 + 141) & 0x10) == 0) {
            return v1;
        }
        v4 = (struct s_1412903e0_33 *)sub_144db7b80(a1->f0x9c_32);
        if (v4 == NULL || (v4->f0x4dc_8 & 7) != 0) {
            return v1;
        }
    } else {
        if (v3 != 4) {
            return 0;
        }
        if ((uint8_t)sub_141290570(a1, *(uint64_u *)&g_14ab56e38) != 0) {
            return v1;
        }
        if (a1->f0x30_8 != 4 || (a1->f0x101_8 & 1) == 0) {
            return 0;
        }
        if ((a1->f0xb0_8 & 2) != 0 || (a1->f0x34_8 & 1) == 0) {
            v5 = a1->f0x9c_32;
            v6 = (struct s_1412903e0_34 *)sub_144eaa5a0(v5);
            if (v6 != NULL) {
                v7 = (struct s_1412903e0_35 *)v6->f0x28_64;
                if (v7 == NULL) {
                    v8 = v5;
                } else {
                    v9 = (struct s_1412903e0_36 *)v7->f0x28_64;
                    if (v9 == NULL) {
                        v8 = v5;
                    } else {
                        if (v9->f0x118_16 == 0) {
                            return 0;
                        }
                        v10 = *(ptr_u *)v9->f0x110_64;
                        if (v10 == NULL || (*(uint32_u *)(v10->f0x10_64 + 28) & 0xfffffffe) != 2) {
                            return 0;
                        }
                        v8 = v5;
                    }
                }
            } else {
                v8 = v5;
            }
        } else {
            v8 = a1->f0x9c_32;
        }
        v11 = (struct s_1412903e0_32 *)sub_144fa4a90(v8);
        if (v11 != NULL) {
            v12 = v11->f0x28_64;
            if ((uint8_t)sub_14523fe50(v12) == 0) {
                if ((uint8_t)sub_145353a50(v11->f0x18_64, v12) != 0) {
                    return v1;
                }
            }
        }
    }
    return 0;
}
