#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141b8f210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14168af30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144f94120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/camera/camera_1458860a0.h"

int32_t class_1466cc510::vf86(struct s_1400016d0_33 *a2)
{
    struct s_141b8f210_32 *v1;
    struct s_141b8f210_33 *v2;
    uint32_t v3;
    uint64_t v4, v5, v7, v8;
    bool v6;
    struct s_1406b8d70_0 *v9;

    if (a2 != NULL) {
        if ((uint8_t)sub_144db7b20(a2->f0x9c_32) != 0) {
            return 9;
        }
    }
    v1 = (struct s_141b8f210_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        return 195;
    }
    if ((uint8_t)sub_144e23920(v1->f0x9c_32) != 0) {
        return 195;
    }
    v2 = (struct s_141b8f210_33 *)sub_1408866d0(this);
    if (v2 == NULL) {
        return 196;
    }
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_144e23920(v3) != 0) {
        return 196;
    }
    if ((void *)v1 == a2) {
        return 197;
    }
    if ((void *)v2 == a2) {
        return 66;
    }
    v4 = sub_144f94120(a2->f0x9c_32);
    v5 = sub_144f94120(v3);
    v6 = v4 == 0;
    if (!v6 && v5 == v4) {
        return 199;
    }
    if ((uint8_t)sub_144fe0120(a2, v2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
        return 91;
    }
    if (this->f0x100_32 == 0) {
        v7 = ((uint64_t)(sub_144fab120(a2->f0x9c_32)));
        if (v7 != 0) {
            if ((uint8_t)sub_141b8f3c0(((struct s_141b8f3c0_0 *)(v7 + 24)), v2) != 0) {
                return 201;
            }
        }
    }
    if ((uint8_t)sub_1458860a0(a2) != 0) {
        return 202;
    }
    v8 = sub_144f94120(v1->f0x9c_32);
    if (v6 || v8 == 0 || v4 == v8) {
        return 1;
    }
    v9 = (struct s_1406b8d70_0 *)sub_144fab120(a2->f0x9c_32);
    if (v9 != NULL) {
        if (*(uint8_t *)(((char *)(sub_1406b8d70(v9))) + 87) != 0) {
            return 200;
        }
    }
    return 1;
}

int32_t sub_141b8f3c0(struct s_141b8f3c0_0 *a1, struct s_141b8f3c0_1 *a2)
{
    uint64_t rsi;
    struct s_140079270_0 *v1;
    uint32_t v2;

    if (a1->f0xb0_64 != 0) {
        if (a1->f0xa0_64 != 0) {
            return (rsi & 0xffffffffffffff00) | 1;
        }
    }
    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_140079270_0 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144eea730(v1, 1, 0) == 0) {
        return 0;
    }
    v2 = a1->f0x13c_32;
    if (v2 != 0) {
        if ((uint8_t)sub_144f982f0(v2) != 0) {
            return 1;
        }
    }
    return 0;
}
