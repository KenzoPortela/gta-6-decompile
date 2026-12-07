#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145e837b0.h"
#include "americas/src/sub_story/game/physics/physics_14017e0b0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14212c640.h"

void *sub_145e837b0(void *a1, struct s_145e837b0_1 *a2)
{
    struct class_14667b850 *v1;
    uint128_t local_18;

    v1 = (struct class_14667b850 *)a2->f0x50_64;
    if (v1 != NULL) {
        local_18 = *(uint128_t *)a1;
        ((struct class_14667b850 *)(v1))->vf26(&local_18);
    }
    return a1;
}
