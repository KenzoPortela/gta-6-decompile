#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d4500.h"
#include "americas/src/sub_story/game/renderer/renderer_1421289d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"

uint64_t class_1466934d0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9230;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd94b0 + 104));
        *(uint64_u *)&g_149fe9230 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
