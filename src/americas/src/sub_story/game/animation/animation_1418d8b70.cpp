#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b70.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/animation/animation_1418d8bb0.h"

struct s_140596da0_50 *class_146312440::vf26()
{
    struct s_1418d8b70_16 *v1;
    uint32_t v2;

    ((struct class_146310470 *)((struct class_146310470 *)this))->vf26();
    v1 = (struct s_1418d8b70_16 *)sub_1418d8bb0(this->f0x16c_32, ((void *)(this->f0x170_64)));
    if (v1 != NULL) {
        v2 = atomic_or32((uint64_t)&v1->f0x148_32, 0x8000);
    }
    return v1;
}
