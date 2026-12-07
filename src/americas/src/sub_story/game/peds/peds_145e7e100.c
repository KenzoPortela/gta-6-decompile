#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e7e100.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448cdc10.h"

uint64_t class_14668ee90__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9dd8;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd6cd8 + 104));
        *(uint64_u *)&g_149fe9dd8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668ee90__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9de0;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd6cd8 + 104));
        *(uint64_u *)&g_149fe9de0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
