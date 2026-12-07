#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143742290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/scene/scene_141583e90.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"

int32_t class_1465efb00::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143742290_32 *v1;
    struct s_143742290_33 *v2;
    struct s_143742290_34 *v3;
    uint32_t v4;
    uint64_t v5;

    v1 = (struct s_143742290_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143742290_33 *)sub_144fbf8e0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_143742290_34 *)sub_141583e90(v2->f0x1c_32, ((void *)(v2->f0x20_64)), this->f0x14_32);
    if (v3 != NULL && (v3->f0xfc_8 & 2) != 0) {
        v4 = v3->f0x124_32;
        if (v4 != 0) {
            v5 = sub_144dc06c0(v4);
            if ((float)(int64_t)(uint64_t)(uint32_t)v5 * 0.001f > this->f0x10_f32) {
                return 1;
            }
        }
    }
    return 0;
}
