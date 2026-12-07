#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"

int32_t sub_140b68850(struct s_140b68850_0 *a1, struct s_140b68850_1 *a2)
{
    struct s_140b68850_32 *v1;
    uint32_t v2, v6;
    struct s_140b68850_33 *v3;
    uint64_t v4, v5, v7, v9;
    struct s_140b68850_34 *v8;

    if (*(uint8_t *)&g_1498f802e != 0) {
        return 0;
    }
    v1 = (struct s_140b68850_32 *)sub_144fc04a0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x100_8 & 1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144e238f0(a2->f0x9c_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144ef6160(a1) != 0) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_140b68850_33 *)sub_144ef6110(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        if (sub_144f81f90(v3->f0x128_32) != 0) {
            return 0;
        }
        v4 = a1->f0x9c_32;
    }
    v5 = sub_144e3fa30((uint32_t)v4);
    v6 = (v4 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v5 == 0 || (a1->f0xed_8 & 1) == 0) {
        return v6;
    }
    if (sub_144fe4680(a1) == (uint64_t)a2) {
        return 0;
    }
    v7 = sub_140a0aa10(a1);
    if (v7 == 0) {
        return v6;
    }
    v8 = (struct s_140b68850_34 *)sub_144dd7540(a2->f0x9c_32);
    if (v8 == NULL) {
        return v6;
    }
    if ((v8->f0x11_8 & 8) == 0) {
        v9 = 0;
    } else {
        v9 = v8->f0x8e8_64;
    }
    if (v9 != v7) {
        if (v8->f0x8f8_64 != v7) {
            return v6;
        }
    }
    return 0;
}
