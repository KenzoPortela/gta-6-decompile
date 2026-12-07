#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144514df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/physics/physics_141248370.h"

void sub_144514df0(struct s_141248370_0 *a1, int32_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_144514df0_32 *v2;

    v1 = sub_141248370(a1);
    if (v1 != 0) {
        v2 = *(ptr_u *)(v1 + ((int64_t)a2 << 3) + 112);
        if (v2 != NULL) {
            v2->f0xd4_32 = a3;
        }
    }
    return;
}
