#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f78060.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_144e8aa10.h"

uint64_t sub_141f78060(struct s_144e8aa10_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = sub_144e8aa10(a1);
    v2 = (void *)a1 + 0x12520;
    *(uint128_t *)v2 = *(uint128_u *)v2 | u128(0x700000f0ff, 0x700000f0ff);
    return v1;
}
