#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fdf3c0.h"
#include "americas/src/sub_story/game/network/network_140d572f0.h"
#include "americas/src/sub_story/game/physics/physics_1416cf400.h"

void *sub_141fdf3c0(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14a01e7dc;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a01e7e0;
        v3 = (uint64_t)v1 * 3648;
        do {
            if ((uint32_t)sub_1416cf7b0(*(uint64_u *)(v2 + 24)) == a1) {
                return v2;
            }
            v2 = v2 + 3648;
            v3 = v3 - 3648;
        } while (v3 != 0);
    }
    return NULL;
}
