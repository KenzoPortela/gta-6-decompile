#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14263ce40.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/peds/peds_14598a820.h"

void sub_14263ce40(void)
{
    *(uint8_t *)&g_1476d19a0 = 1;
    return;
}

void sub_14263ce50(void)
{
    if (*(uint8_t *)&g_1476d19a0 == 1) {
        *(uint8_t *)&g_1476d19a0 = 0;
    }
    return;
}

int8_t sub_14263ce70(uint64_t a1)
{
    void *v1;

    v1 = *(ptr_u *)&g_14aae3b70;
    if (*(uint8_t *)(v1 + 428) != 1 || *(uint8_t *)&g_1476d19a0 == 1) {
        if (__builtin_expect(!!((uint8_t)sub_144da4370((a1 & 0xffffffffffffff00) | *(uint8_t *)(v1 + 256)) == 0), 0)) {
            sub_14598a820();
        }
    }
    sub_14263ce50();
    return 1;
}
