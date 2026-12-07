#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143160570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"

int32_t sub_143160570(struct s_143160570_0 *a1)
{
    struct s_143160570_32 *v1;
    uint32_t v2;
    struct s_143160570_33 *v3;
    struct s_143160570_34 *v4;
    uint64_t local_28;

    if (a1->f0x8_32 == 0) {
        return 0xffffffff;
    }
    sub_144eda870(&local_28, a1->f0x8_32, 1);
    v1 = (struct s_143160570_32 *)local_28;
    if (v1 == NULL) {
        return 0xffffffff;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) != 0 || (int32_t)v1->f0x43c_32 < 3 || v1->f0x8_64 == 0) {
        v2 = 0xffffffff;
    } else {
        sub_140662c00(v1, &local_28);
        v3 = (struct s_143160570_33 *)local_28;
        if (v3 == NULL) {
            v2 = 0xffffffff;
        } else {
            v4 = (struct s_143160570_34 *)v3->f0x108_64;
            if (v4 == NULL) {
                v2 = 0xffffffff;
            } else {
                v2 = v4->f0x9c_32;
            }
        }
    }
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    return v2;
}
