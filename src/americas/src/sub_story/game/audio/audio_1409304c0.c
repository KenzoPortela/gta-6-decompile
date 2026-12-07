#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1409304c0.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/physics/physics_140930510.h"
#include "americas/src/sub_story/game/peds/peds_1409305d0.h"

void class_14659fed0__vf67(uint64_t a1, uint64_t a2, struct s_1409304c0_2 *a3)
{
    void *v1;
    uint8_t local_98[16];

    sub_1409305d0(local_98, a3, a2 + *(uint64_u *)(a3->f0x8_64 + 16));
    v1 = *(ptr_u *)&local_98[8];
    VCALL(v1, 5)(v1);
    sub_140930510(local_98);
    return;
}
