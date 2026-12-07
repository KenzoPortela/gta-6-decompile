#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145320c20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"

void sub_145320c20(int32_t a1)
{
    uint64_t v1, v2;

    v1 = ((int64_t)a1 << 3) + (uint64_t)g_149e25dc0;
    v2 = *(uint64_u *)v1;
    if (v2 != 0) {
        sub_1414ea9b0(v2, 0);
        *(uint64_u *)v1 = 0;
    }
    return;
}
