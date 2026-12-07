#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1402992f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_145162360.h"

int32_t sub_1402992f0(void)
{
    if (*(uint64_u *)&g_14a9b3e18 == 0) {
        return 0;
    }
    return sub_145162360(*(uint64_u *)&g_14ab56e38);
}
