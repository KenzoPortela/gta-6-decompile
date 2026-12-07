#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144365ea0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c2730.h"
#include "americas/src/sub_story/game/physics/physics_1443657e0.h"
#include "americas/src/sub_story/game/physics/physics_14489d160.h"

struct s_14489d190_0 *sub_144365ea0(uint32_t a1, uint128_t a2)
{
    struct s_14489d190_0 *v1;

    v1 = (struct s_14489d190_0 *)sub_1443657e0(a1);
    if (v1 == NULL) {
        return v1;
    }
    return sub_14489d190(v1, a2);
}
