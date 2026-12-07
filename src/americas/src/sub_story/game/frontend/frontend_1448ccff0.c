#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448ccff0.h"
#include "americas/src/sub_story/game/frontend/frontend_142128110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"

uint64_t class_1466931f0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9140;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd6e70 + 104));
        *(uint64_u *)&g_149fe9140 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
