#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eb0e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af2a80.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142878390.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eb1a0.h"

void sub_1459eb0e0(uint32_t a1)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v5;

    if (__builtin_expect(!!(a1 != 8), 0)) {
        if (a1 != 2) {
            return;
        }
        v1 = sub_1459eb190();
        sub_141af2a80(&g_1478cb690, 2, (uint32_t)v1);
        *(uint32_u *)&g_1478cb6c0 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1459eb1a0)(2, 2);
        v2 = (void *)&g_1478cb6b8;
        v3 = (void *)&g_1478cb6bc;
        v4 = (void *)&g_1478cb6c4;
        v5 = (void *)&g_1478cb6c8;
    } else {
        *(uint64_u *)&g_1478cb680 = 0;
        *(uint32_u *)&g_1478cb670 = 0;
        *(uint8_t *)&g_14692cefc = 0;
        *(uint8_t *)&g_1478cb674 = 0;
        *(uint8_t *)&g_1478cb675 = 0;
        *(uint32_u *)&g_1478cb678 = 0;
        v2 = (void *)&g_1478cb688;
        v3 = (void *)&g_1478cb6b8;
        v4 = (void *)&g_1478cb6bc;
        v5 = (void *)&g_1478cb6c4;
    }
    *(uint32_u *)v2 = 0;
    *(uint32_u *)v3 = 0;
    *(uint32_u *)v4 = 0;
    *(uint32_u *)v5 = 0;
    return;
}

int32_t sub_1459eb190(void)
{
    return *(uint32_u *)&g_1478b24a8;
}
