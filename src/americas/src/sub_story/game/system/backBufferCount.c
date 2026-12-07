#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/backBufferCount.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/system/system_14031ff10.h"
#include "americas/src/sub_story/game/system/system_141cf44b0.h"

uint64_t sub_145e130e0(void)
{
    sub_141cf44b0(&g_149ab39b0, "backBufferCount");
    *(ptr_u *)&g_149ab3b30 = (void *)sub_140004810;
    *(ptr_u *)&g_149ab3b38 = (void *)sub_140004380;
    return (uint64_t)sub_140004810;
}
