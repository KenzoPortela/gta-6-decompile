#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bec560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/renderer/renderer_140394fa0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/scene/scene_14101ceb0.h"
#include "americas/src/sub_story/game/stats/stats_14123d500.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb81d0.h"
#include "americas/src/sub_story/game/peds/peds_143c93080.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/text/text_1458ae6e0.h"

int32_t sub_144bec560(struct s_144bec560_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v6, v7;
    struct s_144bec560_32 *v2;
    uint16_t v3;
    bool v4;
    struct s_140e23c50_0 *v5;
    struct s_144bec560_33 *v8;
    struct s_14123d500_0 *v9;
    uint8_t local_40[16];

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_144bec560_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        if (a2 == 0xc0d91a4) {
            return 0;
        }
    } else {
        v3 = v2->f0x10_32;
        if ((v3 >> 11) & 1 && v2->f0x8e8_64 != 0) {
            return 0;
        }
        v4 = v2->f0x898_64 != 0;
        if (a2 == 0xc0d91a4) {
            return 0;
        }
        if ((((uint8_t)v3 >> 5) & v4) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_14527f5c0(a1, 0, 0, 1) != 0) {
        if ((int32_t)a2 > 834330131) {
            if (a2 != 0x31bade14 && a2 != 0x69a366d3 && a2 != 0x64942abb) goto L_b18;
        } else if (a2 != 0xd2905ea7 && a2 != 0xda40a0dc && a2 != 0xdcca5d3f) goto L_b18;
        if ((uint8_t)sub_140394fa0(a1) == 0) {
            return 0;
        }
    }
L_b18:
    if ((uint8_t)sub_143c93080(a2, a1) == 0) {
        return 0;
    }
    v5 = (struct s_140e23c50_0 *)sub_144d9f7c0(v1);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        *(uint64_u *)&local_40[8] = 2;
        *(uint64_u *)local_40 = 0x3f000000bf800000;
        v6 = (uint32_t)sub_140e232d0(v5, a2, 4, 0.0, 1, 0, local_40);
    }
    if (a3 != 1) {
        return v6;
    }
    v7 = a1->f0x9c_32;
    v8 = (struct s_144bec560_33 *)sub_144fa1860(v7);
    v9 = (struct s_14123d500_0 *)sub_144f12500(v7);
    if ((uint8_t)a4 == 0) {
        sub_1458ae6e0(v8);
    } else {
        sub_141fb81d0(v8);
    }
    v8->f0xe60_8 = v8->f0xe60_8 | 0x10;
    sub_14123d500(v9);
    return v6;
}
