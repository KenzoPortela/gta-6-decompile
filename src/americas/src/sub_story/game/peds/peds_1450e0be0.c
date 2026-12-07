#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450e0be0.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/camera/camera_140f05120.h"

void *sub_1450e0be0(struct s_1450e0be0_0 *a1, void *a2)
{
    void *v1;

    v1 = (void *)(a2 == NULL ? (uint64_t)a2 : (uint64_t)a2 + 8);
    a1->f0x88_64 = (uint64_t)v1;
    return v1;
}
