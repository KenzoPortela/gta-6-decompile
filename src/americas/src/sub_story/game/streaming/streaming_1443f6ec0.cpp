#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1443f6ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14094d890.h"
#include "americas/src/sub_story/game/scene/scene_1443f6e50.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_146619930::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f6ec0_32 *v1;
    uint32_t v2;
    struct s_14094d8d0_0 *v3;
    uint64_t v4;

    v1 = (struct s_1443f6ec0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14094d8d0_0 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = sub_14094d8d0(v3, this->f0x14_8);
            v2 = (uint8_t)v4 == this->f0x15_8;
        }
    }
    return v2;
}
