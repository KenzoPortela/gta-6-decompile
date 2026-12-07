#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f7f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140291880.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8170.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8190.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"

int8_t sub_1413f7f50(uint32_t a1, uint8_t a2)
{
    struct s_1413f7f50_32 *v1;
    uint32_t v2, v6;
    struct s_1413f7f50_33 *v3, *v4, *v5;
    struct s_1413f7f50_34 *v7, *v8;

    v1 = (struct s_1413f7f50_32 *)sub_144eb3780(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (uint32_t)sub_144db6280(v1->f0x8_64);
    if (v2 < 2) {
        if (v2 != 0) {
            v3 = NULL;
            v4 = (struct s_1413f7f50_33 *)sub_144db6390((void *)v1 + 64, 0);
        } else {
            v3 = NULL;
            v4 = NULL;
        }
    } else {
        v3 = (struct s_1413f7f50_33 *)sub_144db6390((void *)v1 + 64, 1);
        v4 = (struct s_1413f7f50_33 *)sub_144db6390((void *)v1 + 64, 0);
    }
    if (((uint64_t)v3 | (uint64_t)v4) == 0) {
        return 0;
    }
    v5 = v3 != NULL ? v3 : v4;
    v6 = v5->f0x9c_32;
    if ((uint8_t)sub_144e3fa30(v6) != 0) {
        return 0;
    }
    v7 = (struct s_1413f7f50_34 *)sub_144da10f0(v6);
    if (v7 != NULL) {
        v8 = (struct s_1413f7f50_34 *)sub_144e92640((void *)v7 + 288, 2);
        if ((uint32_t)(uint64_t)v8 != -1) {
            v7 = (struct s_1413f7f50_34 *)sub_144f3ea40(v7->f0x650_64, 2);
            if (v7 != NULL) {
                return 0;
            }
        } else {
            v7 = v8;
        }
    }
    if (a2 != 0) {
        v7 = (struct s_1413f7f50_34 *)sub_1413f8030(v5);
        if ((uint8_t)(uint64_t)v7 == 0) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_1413f8030(struct s_1413f8030_0 *a1)
{
    uint32_t v1, v4, v5;
    struct s_1413f8030_32 *v2;
    uint64_t v3, v10, v11;
    struct s_1413f8030_33 *v6;
    struct s_1413f8030_35 *v7;
    struct s_1413f8030_34 *v8;
    void *v9;
    uint8_t v12;
    struct s_1413f8030_36 *v13;

    if ((a1->f0xe8_32 & 0x3c0000) == 0x1c0000) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1413f8190(v1) == 0) {
        return 0;
    }
    v2 = (struct s_1413f8030_32 *)sub_144e59150(v1);
    v3 = sub_144ef62d0(v2, 0);
    v4 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 != 0) {
        return v4;
    }
    v5 = a1->f0x9c_32;
    v6 = (struct s_1413f8030_33 *)sub_144dd7540(v5);
    if (v6 == NULL) {
        v7 = NULL;
    } else if ((v6->f0x10_8 & 0x20) == 0) {
        v7 = NULL;
    } else {
        v8 = (struct s_1413f8030_34 *)v6->f0x898_64;
        if (v8 == NULL) {
            v7 = NULL;
        } else {
            v9 = (void *)sub_144eb3780(v8->f0x9c_32);
            if (v9 == NULL) {
                return 0;
            }
            v10 = sub_1450e1d70(v9, a1);
            if ((uint8_t)sub_1413f8170(v8, (uint32_t)v10) != 0) {
                v11 = sub_144ef6280(v5);
                if (v11 == 0 || ((*(uint8_t *)(v11 + 110) & 0x20) == 0 && (*(uint8_t *)(v11 + 250) & 0x20) == 0)) {
                    return v4;
                }
                return 0;
            }
            v7 = (struct s_1413f8030_35 *)sub_144eb37f0(v9 + 64);
        }
    }
    v12 = v2->f0x2b_8;
    if ((v12 & 2) != 0 || (v12 & 1) != 0) {
        return 0;
    }
    v13 = (struct s_1413f8030_36 *)sub_144fa1860(v5);
    if (v13 != NULL && v7 != NULL && ((uint32_t)v13->f0xe80_64 & 0x1000) != 0) {
        if ((uint8_t)sub_144e23920(v7->f0x9c_32) != 0) {
            return 0;
        }
    }
    return 1;
}
