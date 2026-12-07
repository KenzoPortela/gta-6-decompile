#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14253c100.h"
#include "americas/src/sub_story/game/peds/peds_141318fa0.h"
#include "americas/src/sub_story/game/audio/audio_141549a90.h"
#include "americas/src/sub_story/game/scene/scene_14159e7c0.h"

void sub_14253c100(struct s_14253c100_0 *a1)
{
    void *v1;

    v1 = (void *)a1 + 16;
    sub_141318fa0(a1->f0x0_64, a1->f0x38_64, 0, 0, 0, 0);
    sub_14159e7c0(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0, 0); return;
}
