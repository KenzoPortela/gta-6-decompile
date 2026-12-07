#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140051a80.h"
#include "americas/src/sub_story/game/peds/peds_144e71140.h"

void sub_140051a80(uint32_t a1)
{
    struct s_144e71140_0 *v1;

    v1 = *(ptr_u *)&g_147ed0450;
    if (v1 != NULL) {
        sub_144e71140(v1, a1); return;
    }
    return;
}
