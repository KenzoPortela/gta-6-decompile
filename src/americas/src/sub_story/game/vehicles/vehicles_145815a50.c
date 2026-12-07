#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145815a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140938190.h"

void sub_145815a50(struct s_145815a50_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x18_8 == 1), 0)) {
        a1->f0x19_8 = 1;
        a1->f0x14_32 = a1->f0x14_32 - *(uint32_u *)&g_14abbef40 + a1->f0x10_32;
        a1->f0x18_8 = 0;
    }
    return;
}
