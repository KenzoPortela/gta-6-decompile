#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1443f4c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_14149e5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1443f4c00.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_14661a830::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f4c90_32 *v1;

    v1 = (struct s_1443f4c90_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14149e640(v1->f0x9c_32, this->f0x14_32, this->f0x18_32, 0);
}
