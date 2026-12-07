#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144793bc0.h"

int32_t sub_144793bc0(void)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&g_149e46f88, 1);
    return v1 + 1;
}
