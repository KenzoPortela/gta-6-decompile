#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cc36e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"

void sub_141cc36e0(struct s_141cc36e0_0 *a1)
{
    uint32_t v1, v2;
    void *v3;

    v1 = atomic_add32((uint64_t)&a1->f0x14_32, 1);
    v2 = v1 + 1;
    v3 = *(ptr_u *)&g_146c32280;
    VCALL(v3, 1)(v3, a1, v2); return;
}
