#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140605990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vfx/vfx_14039db80.h"
#include "americas/src/sub_story/game/streaming/streaming_140605a00.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1466194b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140605990_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_140605990_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v2) == 0) {
        return 0;
    }
    v3 = sub_140605a00(v2);
    if ((uint8_t)v3 != 0) {
        if (this->f0x14_8 != 0) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
        return sub_14039dbb0(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
    }
    return 0;
}
