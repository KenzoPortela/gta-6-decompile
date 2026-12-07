#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144110340.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac75c0.h"

int32_t sub_144110340(void)
{
    struct s_144110340_32 *v1;

    v1 = *(ptr_u *)&g_1499ab050;
    return v1->f0xc_32 - v1->f0x10_32;
}
