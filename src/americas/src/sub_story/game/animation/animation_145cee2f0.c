#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145cee2f0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"

uint64_t sub_145cee2f0(struct s_140cebb50_0 *a1, uint32_t a2)
{
    struct s_141312d20_0 *v1;

    v1 = (struct s_141312d20_0 *)sub_140cebb50(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_141312d20(v1);
}
