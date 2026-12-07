#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144409d30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/network/network_144409ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int32_t class_146611330::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144409d30_32 *v1;
    struct s_1440b93c0_0 *v2;

    v1 = (struct s_144409d30_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 != NULL) {
        if (((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1) {
            v2 = (struct s_1440b93c0_0 *)((void * (*)(FD_ANYARGS))sub_1450da490)(v1->f0x9c_32, 28);
            if (v2 != NULL) {
                return sub_1440b93c0(v2);
            }
        }
    }
    return 0;
}
