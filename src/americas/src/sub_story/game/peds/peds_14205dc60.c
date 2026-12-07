#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14205dc60.h"
#include "americas/src/sub_story/game/scene/scene_140bc68d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

int32_t sub_14205dc60(uint32_t a1)
{
    struct s_140bc68d0_0 *v1;

    v1 = (struct s_140bc68d0_0 *)sub_144e2a320(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140bc68d0(v1);
}
