#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab5840.h"
#include "americas/src/sub_story/game/peds/peds_14042e700.h"
#include "americas/src/sub_story/game/script/script_143b500e0.h"
#include "americas/src/sub_story/game/camera/camera_143b66fe0.h"

uint64_t sub_145ab5840(void)
{
    return sub_145ab5850(&g_149273f30);
}

uint64_t sub_145ab5850(struct s_145ab5850_0 *a1)
{
    uint64_t v1;
    bool v2;
    struct s_145ab5850_32 *v3;

    v1 = atomic_cas64((uint64_t)&a1->f0x20_64, 0, (uint64_t)&g_149271d50);
    v2 = v1 == 0;
    if (-v1 != 0) {
        return v2 ? 0 : v1;
    }
    v3 = *(ptr_u *)&g_149271d58;
    if (v3 != NULL) {
        v3->f0x10_64 = (uint64_t)a1;
        a1->f0x18_64 = (uint64_t)v3;
        *(ptr_u *)&g_149271d58 = a1;
        if (*(uint64_u *)&g_149271d50 != 0) {
            *(uint64_u *)&g_149271d60 = *(uint64_u *)&g_149271d60 + 1;
            return (uint64_t)v3;
        }
    } else {
        *(ptr_u *)&g_149271d58 = a1;
    }
    *(ptr_u *)&g_149271d50 = a1;
    *(uint64_u *)&g_149271d60 = *(uint64_u *)&g_149271d60 + 1;
    return (uint64_t)v3;
}
