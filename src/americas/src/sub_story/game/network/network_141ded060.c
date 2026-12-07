#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141ded060.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf1530.h"

void sub_141ded060(uint32_t a1)
{
    uint32_t v1, v6;
    void *v2;
    uint64_t v3, v4, v5, v7, v9;
    struct s_141ded060_32 *v8;

    v1 = *(uint32_u *)&g_149dd7c84;
    if (v1 >= a1) {
        if (v1 <= a1) {
            *(uint32_u *)&g_149dd7c84 = a1;
            return;
        }
        v2 = *(ptr_u *)&g_149dd7c88;
        v3 = (uint64_t)v1 << 4;
        v4 = (uint64_t)a1 << 4;
        do {
            v5 = *(uint64_u *)(v2 + v4 + 8);
            if (v5 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 4);
            }
            v4 = v4 + 16;
        } while (v3 != v4);
    } else {
        if (*(uint32_u *)&g_149dd7c80 >= a1) {
            v6 = v1;
        } else {
            sub_145bf1530(a1);
            v6 = *(uint32_u *)&g_149dd7c84;
        }
        if (v6 == a1) {
            *(uint32_u *)&g_149dd7c84 = a1;
            return;
        }
        v7 = (uint64_t)v6 << 4;
        v8 = (struct s_141ded060_32 *)(*(uint64_u *)&g_149dd7c88 + v7);
        v9 = ((uint64_t)a1 << 4) - v7;
        do {
            if (v8 != NULL) {
                v8->f0x0_32 = 0;
                v8->f0x8_64 = 0;
            }
            v8 = (void *)v8 + 16;
            v9 = v9 - 16;
        } while (v9 != 0);
    }
    *(uint32_u *)&g_149dd7c84 = a1;
    return;
}
