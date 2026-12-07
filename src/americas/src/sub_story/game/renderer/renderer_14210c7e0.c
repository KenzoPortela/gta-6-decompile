#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14210c7e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/peds/peds_140803cf0.h"
#include "americas/src/sub_story/game/peds/peds_140bd2f00.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

int32_t sub_14210c7e0(struct class_1466652d0 *a1)
{
    uint32_t v1, v4, v7, v8, v10, v11, v12, v16, v17;
    uint64_t v2, v6, v13;
    struct s_14210c7e0_32 *v3;
    struct s_14210c7e0_33 *v5;
    struct s_14210c7e0_35 *v9;
    uint8_t v14;
    struct s_14210c7e0_34 *v15;

    v1 = a1->f0x1b8_32;
    if ((int8_t)v1 < 0 || (a1->f0x1bf_8 & 0x40) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_14210c7e0_32 *)sub_1411d14d0(a1->f0x140_32);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_14210c7e0_33 *)sub_144eb3780(v4);
    if (v5 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v6 = sub_1450e1d80((void *)v5 + 64, a1->f0x10_64);
    v7 = (uint32_t)sub_140bd2f00(v5->f0x8_64, v5->f0xf40_32);
    if (v7 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (((uint8_t)sub_14510e7b0(v4) & !((v1 >> 24) & 1)) != 0) {
        v8 = 0;
        v2 = 0;
        do {
            v9 = (struct s_14210c7e0_35 *)sub_144ed5ad0(v3, v8);
            if (v9 == NULL) goto continue_b23;
            v10 = v9->f0x34_32;
            if (v10 == 13 || (v9->f0x30_8 & 8) != 0) goto continue_b23;
            if ((uint32_t)sub_1402176e0(sub_1450e1790(v3, v8), (uint32_t)v6) != -1 && v10 == 4) {
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)sub_140803cf0(v3, v8, 38));
            }
        continue_b23:
            v11 = v8 + 1;
            v8 = v11;
        } while (v7 != v8);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v12 = 0;
    v13 = 0;
    v14 = 0;
    do {
        v15 = (struct s_14210c7e0_34 *)sub_144ed5ad0(v3, v12);
        if (v15 == NULL) goto continue_b13;
        v16 = v15->f0x34_32;
        if (v16 == 13 || (v15->f0x30_8 & 8) != 0) goto continue_b13;
        if ((uint32_t)sub_1402176e0(sub_1450e1790(v3, v12), (uint32_t)v6) == -1) goto continue_b13;
        if (v16 != 4) break;
        v13 = (v13 & 0xffffffffffffff00) | ((uint8_t)v13 | (uint8_t)sub_140803cf0(v3, v12, 38));
    continue_b13:
        v17 = v12 + 1;
        v14 = v17 >= v7;
        v12 = v17;
    } while (v12 != v7);
    v2 = (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & v14);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
