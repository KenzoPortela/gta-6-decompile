#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14441aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/renderer/renderer_14441aa20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int8_t class_146609c50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441aa70_32 *v1;
    struct s_14441aa70_33 *v2;
    uint32_t v3;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (struct s_14441aa70_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (struct s_14441aa70_33 *)((void * (*)(FD_ANYARGS))sub_1450da490)(v1->f0x9c_32, 28);
    if (v2 != NULL) {
        v3 = this->f0x14_32;
        if (v3 == 0) {
            sub_140019da0(v2->f0xfd4_32, &local_18);
            return local_18 != 0;
        }
        sub_140019da0(v2->f0xfd4_32, &local_14);
        return v3 == local_14;
    }
    return 0;
}
