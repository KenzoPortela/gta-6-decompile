#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e80e0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cd5c0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cf020.h"

void sub_1432e80e0(void *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    sub_1432cd5c0(&g_14a4a02f0, a1, (a3 & 0xffffffffffffff00) | 1);
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14a4a02f0 + 112))(&g_14a4a02f0);
    v1 = *(uint32_u *)&g_14a4a030c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a4a0310;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            VCALL(v5, 3)(v5);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}
