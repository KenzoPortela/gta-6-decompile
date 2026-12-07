#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cf7b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_1400fcf00.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_1401b2b00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1420cf7b0(struct s_1420cf7b0_0 *a1)
{
    sub_140004b40(&g_149c3e040);
    *(uint32_u *)(a1->f0x60_64 + 12) = a1->f0x68_32;
    a1->f0x0_64 = *(uint64_u *)&g_149c3e110;
    *(ptr_u *)&g_149c3e110 = a1;
    sub_144d9dab0(&g_149c3e040); return;
}
