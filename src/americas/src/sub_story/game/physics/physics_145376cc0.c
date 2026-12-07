#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145376cc0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/physics/physics_145376d00.h"

void *sub_145376cc0(struct s_145376d00_0 *a1, struct class_14651ccc0 *a2)
{
    void *v1;

    v1 = (void *)sub_145376d00(a1, a2->f0x10_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return a2->vt->vf43(a2, a1);
    }
    return v1;
}
