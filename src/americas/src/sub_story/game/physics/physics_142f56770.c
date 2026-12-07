#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142f56770.h"
#include "americas/src/sub_story/game/peds/peds_141c39210.h"
#include "americas/src/sub_story/game/physics/physics_1459fcfc0.h"

int32_t sub_142f56770(uint32_t a1)
{
    struct s_142f56770_32 *v1;
    uint32_t v2;

    v1 = (struct s_142f56770_32 *)sub_1459fcfc0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x2ec0_32;
    }
    return v2;
}
