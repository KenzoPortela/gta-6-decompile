#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14032fb70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"

uint64_t sub_14032fb70(struct s_14032fb70_0 *a1, uint64_t a2, struct s_14032fb70_2 *a3)
{
    uint64_t v1, v4, v7;
    uint32_t v2, v5;
    void *v3, *v6;

    a3->f0x8_64 = a2;
    v1 = sub_1451ec740(a3);
    v2 = *(uint32_u *)&g_14993d64c;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_14993d650;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(v3 + 8))(*(uint64_u *)v3, a3);
            v3 = v3 + 16;
        } while ((uint64_t)v3 != v4);
    }
    v5 = a1->f0xc_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x10_64;
        v7 = ((uint64_t)v5 << 4) + (uint64_t)v6;
        do {
            v1 = ((fn_t)*(uint64_u *)(v6 + 8))(*(uint64_u *)v6, a3);
            v6 = v6 + 16;
        } while ((uint64_t)v6 != v7);
    }
    return v1;
}
