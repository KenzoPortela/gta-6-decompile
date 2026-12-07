#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144365ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c2730.h"
#include "americas/src/sub_story/game/physics/physics_141196c20.h"
#include "americas/src/sub_story/game/physics/physics_1443657e0.h"

struct s_141196c20_0 *sub_144365ee0(uint32_t a1, uint128_t a2)
{
    struct s_141196c20_0 *v1;

    v1 = (struct s_141196c20_0 *)sub_1443657e0(a1);
    if (v1 == NULL) {
        return v1;
    }
    return sub_141196c20(v1, a2);
}
