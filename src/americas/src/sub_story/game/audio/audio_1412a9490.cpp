#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412a9490.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1412a94d0.h"
#include "americas/src/sub_story/game/audio/audio_1412a9500.h"

uint64_t class_1465cb600::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1;

    v1 = sub_1412a9500(a2);
    if (v1 == 0) {
        return 0;
    }
    return ((uint64_t)(sub_1412a94d0(*(uint32_u *)v1, this->f0x10_32, this->f0x14_32, this->f0x18_8)));
}
