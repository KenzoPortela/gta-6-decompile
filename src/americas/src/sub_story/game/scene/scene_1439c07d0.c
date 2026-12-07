#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439c07d0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_143981e50.h"

void sub_1439c07d0(void)
{
    uint16_t v1, v7, v9, v11;
    uint32_t v2, v3;
    uint64_t v4, v5, v6, v8;
    bool v10;

    v1 = *(uint16_u *)&g_1499753b8;
    if (v1 == *(uint16_u *)&g_1499753bc) {
        v2 = 0;
        v3 = atomic_sub32((uint64_t)&g_1490996ac, v2);
        return;
    }
    v4 = v1;
    v2 = 0;
    do {
        v5 = *(uint64_u *)&g_1499753a8 + (uint64_t)(uint16_t)v4 * 168;
        ((fn_t)*(uint64_u *)(v5 + 144))((v5 + 15) & 0xfffffffffffffff0, v4);
        v6 = *(uint16_u *)&g_1499753be;
        v7 = *(uint16_u *)&g_1499753b8;
        for (;;) {
            v8 = v7;
            v4 = (v8 + 1) % v6;
            v9 = atomic_cas16((uint64_t)&g_1499753b8, v7, (uint16_t)v4);
            v10 = v7 == v9;
            v11 = v10 ? v8 : (uint64_t)v9;
            if (v7 != v11) {
                v7 = v11;
            } else {
                break;
            }
        }
        v2 = v2 + 1;
    } while (*(uint16_u *)&g_1499753bc != (uint16_t)v4);
    v3 = atomic_sub32((uint64_t)&g_1490996ac, v2);
    return;
}
