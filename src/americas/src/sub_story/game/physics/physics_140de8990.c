#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140de8990.h"
#include "americas/src/sub_story/game/physics/physics_14067eea0.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"

uint64_t class_14671fa50__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcd78;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146df3780 + 104));
        *(uint64_u *)&g_14abbcd78 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
