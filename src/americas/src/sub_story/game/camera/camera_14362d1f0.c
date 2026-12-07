#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14362d1f0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/network/network_141d66670.h"
#include "americas/src/sub_story/game/physics/physics_141e03f70.h"
#include "americas/src/sub_story/game/network/network_142008360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14362d1f0(void)
{
    struct s_142008360_0 *v1;

    v1 = *(ptr_u *)&g_148ef9fd8;
    if (v1 != NULL) {
        sub_142008360(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    *(uint64_u *)&g_148ef9fd8 = 0;
    return;
}
