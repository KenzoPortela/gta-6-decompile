#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a0f640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140651750.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"
#include "americas/src/sub_story/game/network/network_145f02eb0.h"

void sub_141a0f640(struct s_141a0f640_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v2;
    uint32_t v3, v7, v8, v10, v11;
    struct s_141a0f640_32 *v4;
    struct s_141a0f640_33 *v5;
    struct s_141a0f640_34 *v6;
    struct s_141a0f640_35 *v9;
    uint64_t v12;
    struct s_145f02eb0_0 *v13;

    v1 = a5;
    if (a1 == NULL) {
        return;
    }
    if (a1->f0x30_8 != 4) {
        v2 = 0;
    } else {
        v3 = a1->f0x9c_32;
        v4 = (struct s_141a0f640_32 *)sub_140adfb80(v3);
        if (v4 == NULL) {
            v5 = (struct s_141a0f640_33 *)sub_14504f500(v3);
            if (v5 == NULL) {
                v2 = 0;
            } else {
                v5->f0x20_64 = ((uint64_t)a2 << 51) | (v5->f0x20_64 & 0xfff7ffffffffffff);
                v2 = 1;
            }
        } else {
            v4->f0x170_32 = 2 - (uint32_t)a2;
            sub_140651750(v4);
            sub_141227ef0(v4);
            v2 = 1;
        }
    }
    v6 = (struct s_141a0f640_34 *)sub_140a0aa60(a1->f0x9c_32);
    if (v6 != NULL) {
        v7 = v6->f0x180_32;
        if ((uint8_t)((v7 >> 10) & 1) != a2) {
            v6->f0x180_32 = (v7 & 0xfffffbff) | ((uint32_t)a2 << 10);
            if ((v6->f0x198_64 | v6->f0x188_64) != 0) {
                ((fn_t)v6->f0x1a0_64)((void *)v6 + 392, 10);
            }
        }
        if ((v1 & a2) != 1) {
            v2 = 1;
            if (a2 == 0 && a1->f0x30_8 == 4) {
                v8 = a1->f0x9c_32;
                if (sub_144eaa5a0(v8) != 0) {
                    v9 = (struct s_141a0f640_35 *)sub_144f39fd0(v8);
                    if (v9 != NULL) {
                        v9->f0x1fd8_32 = 2;
                    }
                }
            }
        } else {
            v10 = v6->f0x180_32;
            v2 = 1;
            if (!((v10 >> 12) & 1)) {
                v6->f0x180_32 = v10 | 0x1000;
                if ((v6->f0x198_64 | v6->f0x188_64) != 0) {
                    ((fn_t)v6->f0x1a0_64)((void *)v6 + 392, 12);
                }
            }
        }
    }
    if (a4 == 0) {
        if (a3 == 0) {
            return;
        }
        v11 = a1->f0x9c_32;
        if (v2 == 0) {
            v12 = v11;
        } else {
            if ((uint8_t)sub_1451a3890(v11) != 0) {
                return;
            }
            v12 = v11;
        }
    } else {
        v12 = a1->f0x9c_32;
    }
    v13 = (struct s_145f02eb0_0 *)sub_1450da490(v12);
    if (v13 != NULL) {
        sub_145f02eb0(v13, a2);
    }
    sub_140d0f070(a1, a2, 0xffffffff); return;
}
