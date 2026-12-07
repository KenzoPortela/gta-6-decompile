#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143603d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/task/ai_140f58e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e0900.h"
#include "americas/src/sub_story/game/streaming/streaming_143603d00.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a2e60.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

void *class_146478640::vf1(void *a2, struct s_14004dc20_0 *a3)
{
    struct s_143603d10_32 *v1;
    struct s_143603d10_33 *v2;
    uint32_t v3, v7;
    struct s_143603d10_34 *v4;
    struct s_143603d10_36 *v5;
    struct s_143603d10_35 *v6;

    *(uint32_u *)a2 = 0x251df52;
    v1 = (struct s_143603d10_32 *)sub_144e6ea00(a3, (uint32_t)this->f0x8_8 ^ 1);
    if (v1 == NULL) {
        return a2;
    }
    v2 = (struct s_143603d10_33 *)sub_144eda700(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x10850_32;
        if (v3 != 0x251df52) {
            *(uint32_u *)a2 = v3;
            return a2;
        }
    }
    v4 = (struct s_143603d10_34 *)sub_144e6ea00(a3, this->f0x8_8);
    if ((uint8_t)sub_140f59450(v1, v4) == 0) {
        v5 = (struct s_143603d10_36 *)sub_144e59150(v1->f0x9c_32);
        if (v5 != NULL) {
            sub_1437a2e60(a2, v5->f0x138_32);
        }
    } else {
        v6 = (struct s_143603d10_35 *)sub_144f68b80(v4->f0x9c_32);
        if (v6 == NULL) {
            *(uint32_u *)a2 = 0xffcb511a;
            return a2;
        }
        v7 = v6->f0xcc84_32;
        if ((int32_t)v7 > 1) {
            if (v7 > 3) {
                *(uint32_u *)a2 = 0xe3ae98e1;
                return a2;
            }
            *(uint32_u *)a2 = 0x1299f6b7;
            return a2;
        }
        *(uint32_u *)a2 = 0xffcb511a;
    }
    return a2;
}
