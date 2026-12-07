#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a78be0.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/peds/peds_1448b8e60.h"

uint64_t class_146692e50__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea938;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8e48 + 104));
        *(uint64_u *)&g_149fea938 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
