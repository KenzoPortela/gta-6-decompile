#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1458861e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1400fda80.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/control/control_1406fd570.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/camera/camera_141b8f640.h"
#include "americas/src/sub_story/game/renderer/renderer_142cce1c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void class_146362470::vf19(struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    struct s_14145e570_0 *v2;
    uint32_t v3;
    uint8_t local_30[16];

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x8_32)));
    if (v1 == 0) {
        return;
    }
    sub_1406fccd0(((struct s_1406fccd0_0 *)(local_30)), ((void *)(v1)));
    v2 = (struct s_14145e570_0 *)sub_141b8f640(((struct s_1400f9050_37 *)(local_30)));
    if (v2 != NULL) {
        v3 = this->f0xc_32;
        if (this->f0x10_8 == 1) {
            if ((uint8_t)sub_1406fd570(v2, v3) != 0) {
                sub_1406fcd00(((struct s_1406fccd0_0 *)(local_30)));
                return;
            }
        }
        sub_14145e570(v2, ((void *)(v1)), v3, 1);
    }
    sub_1406fcd00(((struct s_1406fccd0_0 *)(local_30)));
    return;
}
