#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e51790.h"
#include "americas/src/sub_story/game/audio/audio_140674970.h"
#include "americas/src/sub_story/game/script/script_141b84fe0.h"
#include "americas/src/sub_story/game/physics/physics_14445c040.h"
#include "americas/src/sub_story/game/physics/physics_14445c0b0.h"
#include "americas/src/sub_story/game/physics/physics_14445c2d0.h"
#include "americas/src/sub_story/game/physics/physics_14445c410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14446da20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145e51790(void)
{
    *(uint128_u *)&g_149dd7bb0 = 0;
    atexit(sub_14445c040);
    *(uint128_u *)&g_149dd7cc8 = 0;
    atexit(sub_14445c0b0);
    *(uint64_u *)&g_149dd7ce0 = 127;
    *(uint64_u *)&g_149dd7cd8 = 0xffffffff00000000;
    *(uint128_u *)&g_149dd7d00 = 0;
    *(uint32_u *)&g_149dd7ce8 = 0;
    *(uint32_u *)&g_149dd7cf4 = 1000;
    atexit(sub_14445c2d0);
    *(uint128_u *)&g_149dd7d10 = 0;
    atexit(sub_14445c410);
    *(uint64_u *)&g_149dd7d28 = 127;
    *(uint64_u *)&g_149dd7d20 = 0xffffffff00000000;
    *(uint32_u *)&g_149dd7d30 = 0;
    *(uint32_u *)&g_149dd7d3c = 1000;
    return 127;
}
