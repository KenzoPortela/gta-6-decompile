#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b0940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/peds/peds_140217af0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/renderer/renderer_14123c390.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6420.h"
#include "americas/src/sub_story/game/stats/stats_141ca7960.h"
#include "americas/src/sub_story/game/scene/scene_142e614f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5b60.h"
#include "americas/src/sub_story/game/peds/peds_144ed5c80.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

int32_t sub_1420b0940(struct s_1420b0940_0 *a1, struct s_1420b0940_1 *a2)
{
    uint64_t v1, v13, v14, v15, v16;
    uint32_t v2, v5, v6, v9, v17;
    struct s_1420b0940_32 *v3;
    struct s_144ed5c80_0 *v4;
    struct s_1420b0940_33 *v7;
    struct s_1420b0940_34 *v8;
    struct s_1420b0940_35 *v10;
    uint16_t v11;
    void *v12;

    if ((uint8_t)sub_14062d540(a1->f0x9c_32, a2, 0, 0) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_14510e7b0(v2) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = (struct s_1420b0940_32 *)sub_144eb3780(v2);
    if (v3 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v4 = (struct s_144ed5c80_0 *)sub_144db62b0(a2);
    if (v4 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v5 = (uint32_t)sub_1450e1770(a2);
    if (v5 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v6 = 0;
    v1 = 0;
    do {
        v7 = (struct s_1420b0940_33 *)sub_144ed5b60(v3->f0x8_64, v3->f0xf40_32, v6);
        if (v7 == NULL) goto continue_b25;
        v8 = (struct s_1420b0940_34 *)v7->f0x10_64;
        v9 = v8->f0x34_32;
        if ((uint8_t)sub_142e614f0(v9) == 0) goto continue_b25;
        if ((v9 | 4) == 12) {
            v10 = (struct s_1420b0940_35 *)sub_141ca7960(v8->f0x2c_32);
            if (v10 == NULL) goto continue_b25;
            v11 = v10->f0x20_16;
            if (v11 == 0) goto continue_b25;
            v12 = (void *)v10->f0x18_64;
            v13 = (uint64_t)((uint32_t)v11 << 4) * 5;
            v14 = 0;
            for (;;) {
                if (*(uint32_u *)(v12 + v14 + 4) == 2) break;
                v14 = v14 + 80;
                if (v13 == v14) goto continue_b25;
            }
            if (v9 == 12) {
                v15 = 0;
                while (*(uint32_u *)(v12 + v15 + 4) != 9) {
                    v15 = v15 + 80;
                    if (v13 == v15) goto continue_b25;
                }
                if ((uint8_t)sub_1413e6420(a1, a2, 0x3d9534c7, v6) == 0) goto continue_b25;
            }
        }
        v16 = sub_144ed5c80(v4, v6);
        if ((uint32_t)v16 != -1) {
            if ((int32_t)sub_140217af0(v3->f0x8_64, (uint32_t)v16) > 0) {
                v1 = 0;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v1 = (v1 & 0xffffffffffffff00) | 1;
        }
    continue_b25:
        v17 = v6 + 1;
        v6 = v17;
    } while (v6 != v5);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
