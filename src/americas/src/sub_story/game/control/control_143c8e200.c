#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_143c8e200.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14044d8f0.h"
#include "americas/src/sub_story/game/control/control_140bb83a0.h"

int32_t sub_143c8e200(struct s_143c8e200_0 *a1)
{
    uint64_t v1;
    struct s_143c8e200_33 *v2;

    v1 = a1->f0x0_64 + 156;
    v2 = (struct s_143c8e200_33 *)sub_140bb8540(*(uint32_u *)v1);
    v2->f0x68_32 = a1->f0x8_32;
    return sub_14044d8f0(*(uint32_u *)v1);
}
