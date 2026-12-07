#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145926120.h"
#include "americas/src/sub_story/game/peds/peds_141c3a180.h"
#include "americas/src/sub_story/game/physics/physics_144fcd1c0.h"

void sub_145926120(uint32_t a1, uint32_t a2)
{
    struct s_141c3a180_0 *v1;

    v1 = (struct s_141c3a180_0 *)sub_144fcd1c0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_141c3a180(v1, a2); return;
}
