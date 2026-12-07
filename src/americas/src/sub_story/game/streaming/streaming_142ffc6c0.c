#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ffc6c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/physics/physics_1420ad9d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int8_t sub_142ffc6c0(struct s_142ffc6c0_0 *a1, void *a2)
{
    struct s_142ffc6c0_32 *v1;
    struct s_142ffc6c0_33 *v2;
    struct s_140d154f0_0 *v3;
    uint32_t v4;
    uint32_t local_14;

    *(uint32_u *)a2 = 0;
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_142ffc6c0_32 *)sub_1450da490(a1->f0x9c_32);
    if (v1 == NULL || v1->f0x1d0_32 != 2) {
        return 0;
    }
    v2 = (struct s_142ffc6c0_33 *)sub_1420ad9d0(v1);
    if (v2 != NULL && v2->f0x30_8 == 4) {
        v3 = (struct s_140d154f0_0 *)sub_144fa4a90(v2->f0x9c_32);
        if (v3 != NULL) {
            sub_140d154f0(v3, &local_14);
            v4 = local_14;
            *(uint32_u *)a2 = v4;
            if (v4 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
