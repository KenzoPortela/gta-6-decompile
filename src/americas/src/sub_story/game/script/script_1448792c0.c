#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1448792c0.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"

int32_t sub_1448792c0(void)
{
    uint32_t v1;

    v1 = atomic_xchg32((uint64_t)&g_149f15f1c, 0);
    *(uint64_u *)&g_149f15f20 = 0;
    *(uint32_u *)&g_149f15f18 = 0;
    return v1;
}
