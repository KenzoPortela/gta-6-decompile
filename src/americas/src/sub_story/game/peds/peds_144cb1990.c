#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144cb1990.h"
#include "americas/src/sub_story/game/peds/peds_14214a600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"

uint64_t class_14671e7d0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcbd8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146deecf0 + 104));
        *(uint64_u *)&g_14abbcbd8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
