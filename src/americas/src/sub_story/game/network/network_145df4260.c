#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145df4260.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/animation/animation_14067f780.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"

int32_t sub_145df4260(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 2)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9f880(v1, *(uint64_u *)&g_146d66a78);
}
