#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14460fce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14052eac0.h"
#include "americas/src/sub_story/game/streaming/streaming_14460fc80.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"

int32_t class_146642f00::vf4()
{
    struct s_14460fce0_32 *v1;
    struct s_14460fce0_33 *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct s_14460fce0_32 *)sub_14520d610();
    if (v1 != NULL) {
        v2 = (struct s_14460fce0_33 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
        if (v2 == NULL) {
            return 0;
        }
        v3 = ((uint64_t)(sub_145440e00(((struct class_146628a10 *)(v2->f0x1e0_64)), ((void *)(v2->f0x3f0_64)))));
        if (v3 != 0) {
            v4 = this->f0x10_32;
            if ((*(uint32_u *)(v3 + ((uint64_t)(v4 >> 5) << 2) + 56) >> (v4 & 0x1f)) & 1) {
                return 1;
            }
        }
    }
    return 0;
}
