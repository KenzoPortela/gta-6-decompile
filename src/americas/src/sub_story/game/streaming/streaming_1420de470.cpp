#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420de470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1404dccd0.h"
#include "americas/src/sub_story/game/audio/audio_140d7f840.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_14661f330::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420de470_32 *v1;
    uint64_t v2, v4;
    uint128_t v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1420de470_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 != 0) {
            sub_1404dccd0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), &local_28, 0xe9284407);
            v3 = this->f0x14_32;
            local_38 = local_28;
            v4 = sub_140d7f840(v1, &local_38, v3);
            return v4;
        }
    }
    return 0;
}
