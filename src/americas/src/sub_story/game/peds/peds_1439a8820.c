#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439a8820.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1400f12f0.h"
#include "americas/src/sub_story/game/peds/peds_1401141c0.h"
#include "americas/src/sub_story/game/script/script_1417dc4c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1457c3de0.h"

int32_t sub_1439a8820(void *a1, struct s_1417dc4c0_1 *a2)
{
    sub_140004b40(&g_14a945300);
    sub_1457c3de0(*(uint64_u *)a1, a2);
    sub_144d9dab0(&g_14a945300);
    return 0;
}
