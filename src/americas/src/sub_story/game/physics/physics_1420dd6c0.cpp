#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420dd6c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f972e0.h"
#include "americas/src/sub_story/game/network/network_145097580.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"

int32_t class_146620230::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420dd6c0_32 *v1;
    struct s_14550c740_0 *v2;
    uint64_t v3;
    uint8_t local_30[32];

    v1 = (struct s_1420dd6c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14550c740_0 *)sub_145097580(v1->f0x9c_32, this->f0x14_32);
        if (v2 != NULL) {
            ((struct class_146300e48 *)((struct class_146300e48 *)local_30))->ctor_30();
            v3 = sub_14550c740(v2, ((struct s_140050480_35 *)(local_30)));
            return v3;
        }
    }
    return 0;
}
