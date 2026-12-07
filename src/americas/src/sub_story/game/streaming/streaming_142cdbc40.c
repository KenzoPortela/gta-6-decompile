#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142cdbc40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/audio/audio_1409cfa60.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/peds/peds_14194ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee5d10.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void sub_142cdbc40(struct s_142cdbc40_0 *a1)
{
    struct s_142cdbc40_32 *v1;
    struct s_142cdbc40_33 *v2;
    uint64_t v3;
    uint32_t v4, v8;
    int32_t v5, v6, v10;
    struct s_142cdbc40_34 *v7;
    struct s_142cdbc40_35 *v9;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_142cdbc40_32 *)a1->f0x28_64;
    v2 = (struct s_142cdbc40_33 *)sub_14134d000(a1);
    if (v1 == NULL || v1->f0x30_8 != 3) {
        v1 = NULL;
    }
    if (v2 == NULL) {
        return;
    }
    if (((v1 == NULL) | (v2->f0x30_8 != 3)) != 0) {
        return;
    }
    if (sub_1404dd470(v1->f0x9c_32) == 0) {
        return;
    }
    v3 = sub_142ee5d10(0xb447790);
    v4 = v2->f0x9c_32;
    v5 = -(uint32_t)v3;
    v6 = v5 < 0 ? (uint32_t)v3 : (uint32_t)v5;
    v7 = (struct s_142cdbc40_34 *)sub_1450da490(v4);
    if (v7 == NULL) {
        v8 = v4;
    } else {
        v7->f0xaf0_32 = 0x4ef82d2f;
        v8 = v2->f0x9c_32;
    }
    v9 = (struct s_142cdbc40_35 *)sub_140a0aa60(v8);
    if (v9 != NULL) {
        v10 = v9->f0x1f0_32 + v6;
        v9->f0x1f0_32 = v6 > v10 ? v6 : v10;
    }
    sub_14194ede0(v2, 0, 1, 0); return;
}
