#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426ebb20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/audio/audio_1426a1e40.h"

uint64_t class_146216120::vf51(struct s_140001440_32 *a2)
{
    void *v1;

    v1 = (void *)this->f0xb0_64;
    if (v1 == NULL) {
        return sub_1426a2050(__noarg, a2);
    }
    return VCALL(v1, 79)(v1, a2);
}
