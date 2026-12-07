#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400c4140.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"

struct s_1400947e0_0 *class_146677730::vf21(void *a2)
{
    struct s_1400c4140_16 *v1;

    v1 = ((struct s_1400947e0_0 *)(*(ptr_u *)a2));
    v1->f0x0_f32 = 1.0f - this->f0xe0_f32;
    v1->f0x4_32 = this->f0xe0_32;
    return v1;
}
