#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407b6c60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6c90.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"

int32_t class_1464f7550::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144e587b0(a2, this->f0x10_32)));
    if (v1 == 0) {
        return 0;
    }
    return sub_1407b6c90(((void *)(v1)));
}
