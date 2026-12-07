#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dc4330.h"
#include "americas/src/sub_story/game/vfx/vfx_1414e8b70.h"
#include "americas/src/sub_story/game/network/network_141643cf0.h"
#include "americas/src/sub_story/game/physics/physics_1416b35e0.h"
#include "americas/src/sub_story/game/animation/animation_1431812d0.h"
#include "americas/src/sub_story/game/network/network_143ed6e30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dc4330(void)
{
    sub_141643cf0(&g_149fee488, sub_1431812d0, sub_143ed6e30, sub_1416b35e0);
    return ((int32_t (*)(FD_ANYARGS))atexit)(sub_143ed6e40, 208, 48, 224);
}
