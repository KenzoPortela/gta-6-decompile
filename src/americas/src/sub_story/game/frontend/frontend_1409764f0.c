#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1409764f0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"

int8_t sub_1409764f0(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    sub_144fab4b0(0x100000);
    v1 = *(ptr_u *)&g_1492d7af8;
    v2 = *(uint32_u *)&g_1492d7af4;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            sub_140976550(*(uint64_u *)(v1 + v4));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_1492d7af4 = 0;
    sub_144da28d0(0x100000);
    return 1;
}

void sub_140976550(struct s_140976550_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x48_32;
    if (((uint8_t)v1 & 2) != 0) {
        v2 = v1;
    } else {
        VCALL(a1, 8)(a1);
        v2 = a1->f0x48_32;
    }
    a1->f0x48_32 = v2 & 0xfffffffc;
    return;
}
