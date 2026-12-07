#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453b0d60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"

uint64_t sub_1453b0d60(void *a1)
{
    struct s_1453b0d60_32 *v1;

    v1 = *(ptr_u *)a1;
    return ((fn_t)*(uint64_u *)(g_1463da690 + ((uint64_t)v1->f0x14_8 << 3)))(v1, g_1463da690);
}
