#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140dbc840.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/camera/camera_14012ac40.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_140dbc920.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3e740.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void sub_140dbc840(struct s_140dbc840_0 *a1, void *a2)
{
    struct s_140dbc840_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v5, v8;
    struct s_140dbc840_33 *v6;
    struct s_140dbc840_34 *v7;

    v1 = (struct s_140dbc840_32 *)a1->f0x8_64;
    v2 = sub_1404f6220(v1);
    v3 = v1->f0x9c_32;
    v4 = (uint32_t)(uint8_t)v2 << 11;
    v5 = v4 | 0x20e735;
    v6 = (struct s_140dbc840_33 *)sub_144da6540(v3);
    if (v6 != NULL) {
        v7 = (struct s_140dbc840_34 *)v6->f0x10a0_64;
        if (v7 != NULL && v7->f0x3d30_64 != 0) {
            if ((uint8_t)sub_143528740(v1, sub_1452cd380(a1->f0x4e0_64)) != 0) {
                v5 = v4 | 0x20e775;
            } else if ((uint8_t)sub_143528740(v1, sub_1400519f0(a1->f0xf80_64)) != 0) {
                v5 = v4 | 0x20e775;
            }
        }
    }
    v8 = (sub_144dd7510(v3) == 0 ? v5 : v5 | 0x10000) | 0x20000;
    *(uint32_u *)a2 = v8;
    if ((uint8_t)sub_140dbc920(sub_144f3e740(v1, 0)) != 0) {
        *(uint32_u *)a2 = (v8 & 0x3fbfff) | 0x800000;
    }
    return;
}
