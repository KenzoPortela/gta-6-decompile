#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1448f6030.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14076f850.h"

void sub_1448f6030(struct s_1448f6030_0 *a1, struct s_1448f6030_1 *a2, uint32_t a3)
{
    struct s_1448f6030_32 *v1;

    v1 = (struct s_1448f6030_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_14076f850(a1->f0x10_64, a3, v1->f0x150_32); return;
}
