#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144512e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_141248370.h"
#include "americas/src/sub_story/game/task/ai_14282fea0.h"

uint64_t sub_144512e80(struct s_141248370_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1;
    struct s_14282fea0_0 *v2;

    v1 = (void *)sub_141248370(a1);
    if (v1 != NULL) {
        v2 = *(ptr_u *)(v1 + ((int64_t)a2 << 3) + 112);
        if (v2 != NULL) {
            return ((uint64_t (*)(FD_ANYARGS))sub_14282fea0)(v2, a3);
        }
    }
    return   (uint64_t)v1;
}
