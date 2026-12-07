#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456aced0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1441ce210.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/audio/audio_145a3cfe0.h"

uint64_t sub_1456aced0(void)
{
    sub_140004b40(&g_149a42aa8);
    *(uint64_u *)&g_149a42ac8 = 0;
    *(ptr_u *)&g_149a42ad0 = (void *)sub_145955790;
    sub_145a3d140(&g_149a42ac8);
    *(uint8_t *)&g_149a42918 = 1;
    return sub_144d9dab0(&g_149a42aa8);
}
