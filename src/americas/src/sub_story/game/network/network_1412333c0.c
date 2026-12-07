#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412333c0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

int32_t sub_1412333c0(void)
{
    if ((uint32_t)sub_144dc06c0(*(uint32_u *)&g_147f00b90) > 1999) {
        return sub_1412333f0();
    }
    return 0;
}

int8_t sub_1412333f0(void)
{
    return (*(uint64_u *)&g_14ab56e38 != 0) & (*(uint32_u *)&g_149e24c9c != 0);
}
