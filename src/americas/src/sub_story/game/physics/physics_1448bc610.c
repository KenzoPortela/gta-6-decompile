#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448bc610.h"
#include "americas/src/sub_story/game/system/system_142126d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"

uint64_t class_1466927a0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea7f0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8bd0 + 104));
        *(uint64_u *)&g_149fea7f0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
