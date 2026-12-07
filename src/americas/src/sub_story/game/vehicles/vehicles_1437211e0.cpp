#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1437211e0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143721170.h"

int8_t class_1464f47f0::vf4(struct s_1437211e0_1 *a2)
{
    struct s_1437211e0_32 *v1;

    v1 = (struct s_1437211e0_32 *)a2->f0x98_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0xc_32 == this->f0x10_32;
}
