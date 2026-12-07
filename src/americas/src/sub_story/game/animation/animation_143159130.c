#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143159130.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/stats/stats_1413c6c50.h"
#include "americas/src/sub_story/game/animation/animation_14312b240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312c410.h"

void sub_143159130(uint32_t a1)
{
    void *v1;
    uint64_t local_18;

    sub_140347fd0(&local_18, &g_148003018);
    if (*(uint32_u *)&g_148002f14 != 0) {
        v1 = *(ptr_u *)&g_148002f18;
        do {
            sub_1413c74d0(*(uint64_u *)v1, 1, 1, 1, 0, a1);
            v1 = v1 + 8;
        } while ((uint64_t)v1 != ((uint64_t)*(uint32_u *)&g_148002f14 << 3) + *(uint64_u *)&g_148002f18);
    }
    sub_1402c59f0(local_18);
    return;
}
