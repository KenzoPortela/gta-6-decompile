#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14078ac80.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_144fca320.h"

int8_t sub_14078ac80(uint32_t a1, void *a2)
{
    uint64_t v1;
    bool v2;
    struct s_14078ac80_32 *v3;

    v1 = sub_144fca320(a1, 12);
    v2 = v1 != 0;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = *(ptr_u *)&g_1499aac80;
        *(uint32_u *)a2 = (v1 - v3->f0x0_64) / v3->f0x8_32;
    }
    return v2;
}
