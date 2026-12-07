#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144365970.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_142125510.h"
#include "americas/src/sub_story/game/physics/physics_1443657e0.h"

uint64_t sub_144365970(uint32_t a1, void *a2)
{
    struct s_142125510_0 *v1;
    uint128_t local_18;

    v1 = (struct s_142125510_0 *)sub_1443657e0(a1);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        local_18 = *(uint128_t *)a2;
        v1 = (struct s_142125510_0 *)sub_142125510(v1, &local_18);
    }
    return (uint64_t)v1;
}
