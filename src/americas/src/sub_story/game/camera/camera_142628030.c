#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142628030.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3720.h"
#include "americas/src/sub_story/game/physics/physics_1426274e0.h"

uint64_t sub_142628030(void)
{
    if (__builtin_expect(!!(*(uint64_u *)&g_1476b8eb8 == (uint64_t)&g_1478cdd58), 0)) {
        *(uint64_u *)&g_1476b8eb8 = 0;
        return ((uint64_t (*)(FD_ANYARGS))sub_1425f3910)();
    }
    return   (uint64_t)&g_1478cdd58;
}
