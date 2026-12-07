#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14290a210.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/physics/physics_141e0e650.h"
#include "americas/src/sub_story/game/physics/TurbulentDisplace.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"

void sub_14290a210(uint128_t a1)
{
    sub_14290a230(a1);
    sub_14290a250(); return;
}

void sub_14290a230(uint128_t a1)
{
    uint128_t v1;

    v1 = v_eq32x4(a1, a1);
    *(uint128_u *)&g_149164e24 = v1;
    *(uint128_u *)&g_149164e18 = v1;
    *(uint64_u *)&g_149164e34 = 0;
    return;
}

void sub_14290a250(void)
{
    struct s_144faf600_0 *v1;

    v1 = *(ptr_u *)&g_149164e40;
    if (v1 != NULL) {
        sub_144faf600(v1);
        *(uint64_u *)&g_149164e40 = 0;
    }
    return;
}
