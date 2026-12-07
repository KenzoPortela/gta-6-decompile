#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b9c450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_141b9c450(struct s_141b9c450_0 *a1, float a2, uint32_t a3)
{
    a1->f0x578_32 = as_u32(a2);
    a1->f0x57c_32 = a3 + *(uint32_u *)&g_14abbef40;
    return;
}
