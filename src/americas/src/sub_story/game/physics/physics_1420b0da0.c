#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420b0da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1409d2a30.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"

struct s_1409d2a70_0 *sub_1420b0da0(struct s_1420b0da0_0 *a1)
{
    struct s_1409d2a70_0 *v1;

    v1 = (struct s_1409d2a70_0 *)sub_144e371c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return v1;
    }
    return sub_1409d2a70(v1);
}
