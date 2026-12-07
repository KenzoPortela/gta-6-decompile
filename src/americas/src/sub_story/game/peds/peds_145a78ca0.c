#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a78ca0.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/peds/peds_1448d11e0.h"

uint64_t class_14668dde0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9be8;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd6680 + 104));
        *(uint64_u *)&g_149fe9be8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

int32_t class_146203ac0__vf7(void)
{
    return 192;
}

uint64_t class_14668ddb0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9bd0;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd6640 + 104));
        *(uint64_u *)&g_149fe9bd0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
