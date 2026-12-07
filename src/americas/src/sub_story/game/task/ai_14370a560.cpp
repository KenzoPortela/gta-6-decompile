#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14370a560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/task/ai_14236d4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14370a4f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1464ff770::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140493a30_0 *v1;

    v1 = (struct s_140493a30_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14236d4f0(v1, this->f0x14_32);
}
