#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d45ff0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"

void sub_143d45ff0(struct s_143d45ff0_0 *a1, int8_t a2)
{
    void *v1;

    v1 = (void *)a1->f0x298_64;
    if (v1 != NULL) {
        a1->f0x51c_f32 = (float)(int32_t)sub_144e76280(v1, (uint32_t)a2) + -1.0f;
        a1->f0x518_8 = a2;
    }
    return;
}
