#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145baa1d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c86dc0.h"
#include "americas/src/sub_story/game/animation/animation_141db2980.h"

void sub_145baa1d0(void)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_141db2980_0 *v4;

    if (*(uint32_u *)&g_147eff2cc == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_147eff464;
    if (v1 == 0) {
        *(uint64_u *)&g_147eff2c8 = 100;
        return;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(g_147eff468 + v3);
        if (v4 != NULL) {
            sub_141db2980(v4);
        }
        v3 = v3 + 8;
    } while (v2 != v3);
    *(uint64_u *)&g_147eff2c8 = 100;
    return;
}
