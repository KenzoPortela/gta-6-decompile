#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443ff860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c88f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1443ff7d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_146616590::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443ff860_32 *v1;
    struct s_140669080_0 *v2;

    v1 = (struct s_1443ff860_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_140669080_0 *)sub_144e6ea00(a2, this->f0x14_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return 0;
    }
    return sub_1430c8930(v1->f0x9c_32, v2);
}
