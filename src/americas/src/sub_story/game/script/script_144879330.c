#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144879330.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/renderer/renderer_141061200.h"

int32_t sub_144879330(void)
{
    uint32_t v1;

    v1 = atomic_xchg32((uint64_t)&g_149f3617c, 0);
    *(uint64_u *)&g_149f36180 = 0;
    *(uint32_u *)&g_149f36178 = 0;
    return v1;
}
