#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14525b9f0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"

void sub_14525b9f0(struct s_14525b9f0_0 *a1, struct s_14525b9f0_1 *a2)
{
    uint64_t v1, v2, v3, v5, v6;
    void *v4;
    uint8_t local_81[89];

    v1 = a2->f0x58_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = a2->f0x50_64;
        *(uint64_u *)&local_81[65] = v2;
        *(uint64_u *)&local_81[73] = 0;
        v3 = a2->f0x60_64;
        *(uint64_u *)&local_81[81] = v3;
        v4 = (void *)a2 + 96;
    } else {
        v5 = (uint64_t)local_81 & 0xfffffffffffffff0;
        ((fn_t)v1)(v5, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        *(uint64_u *)&local_81[65] = a2->f0x50_64;
        *(uint64_u *)&local_81[73] = v1;
        *(uint64_u *)&local_81[81] = a2->f0x60_64;
        ((fn_t)v1)(((uint64_t)a1 + 15) & 0xfffffffffffffff0, v5);
        v2 = *(uint64_u *)&local_81[65];
        v3 = *(uint64_u *)&local_81[81];
        v4 = (void *)a2 + 96;
    }
    a1->f0x50_64 = v2;
    a1->f0x58_64 = v1;
    a1->f0x60_64 = v3;
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_81 & 0xfffffffffffffff0);
    }
    v6 = *(uint64_u *)v4;
    if (v6 != 0) {
        ((fn_t)v6)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    return;
}
