#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414af150.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a55c0.h"
#include "americas/src/sub_story/game/peds/peds_1414af170.h"

uint64_t sub_1414af150(uint32_t a1)
{
    struct s_1414af150_32 *v1;

    v1 = *(ptr_u *)&g_149dc5c30;
    return sub_1414af170(v1->f0x58_64, v1->f0x60_16, a1);
}
