#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1443f5330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1416e3030.h"
#include "americas/src/sub_story/game/streaming/streaming_1443f52c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_14661a5f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f5330_32 *v1;
    uint32_t v2;
    struct s_1443f5330_33 *v3;

    v1 = (struct s_1443f5330_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1443f5330_33 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x770_32 == this->f0x14_32;
        }
    }
    return v2;
}
