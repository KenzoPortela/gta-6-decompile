#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144ca71b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/text/text_141747540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"

uint64_t class_14671cd60__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbba20;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146de7d00 + 104));
        *(uint64_u *)&g_14abbba20 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671cd60__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbba30;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146de7d00 + 104));
        *(uint64_u *)&g_14abbba30 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
