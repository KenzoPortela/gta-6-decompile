#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1405757b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/scene/scene_1454c0f00.h"

int8_t class_146512660::vf124()
{
    uint32_t v1, v5;
    struct s_1405757b0_32 *v2;
    struct s_1405757b0_33 *v3;
    struct s_1405757b0_34 *v4;
    struct s_1405757b0_35 *v6;
    struct s_1405757b0_36 *v7;
    float v8;
    bool v9;

    v1 = this->f0x9c_32;
    v2 = (struct s_1405757b0_32 *)sub_1454c0f00(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x10_32 == 0) {
        return 0;
    }
    v3 = (struct s_1405757b0_33 *)sub_140830a60(v1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1405757b0_34 *)sub_140830a50(v3->f0x8_64);
    if (v4 == NULL) {
        return 0;
    }
    do {
        v5 = v4->f0x9c_32;
        v6 = (struct s_1405757b0_35 *)sub_144e2a320(v5);
        v7 = (struct s_1405757b0_36 *)sub_1454c0f00(v5);
        if (v7 == NULL || v7->f0x10_32 != 0) goto continue_b11;
        v8 = v6->f0x1a4_f32;
        v9 = f32_unordered(v8, 0.0f);
        if (f32_lessgreater(v8, 0.0f) || v9) {
            return 1;
        }
    continue_b11:
        v4 = (struct s_1405757b0_34 *)v6->f0x28_64;
    } while (v4 != NULL);
    return 0;
}
