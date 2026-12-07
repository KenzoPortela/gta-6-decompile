#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1452bc330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"

void sub_1452bc330(void *a1, struct s_1452bc340_0 *a2)
{
    *(ptr_u *)a1 = a2;
    sub_1452bc340(a2); return;
}

void sub_1452bc340(struct s_1452bc340_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v3, v4;
    bool v2, v5;
    uint8_t local_8[8];

    *(uint64_u *)local_8 = rax;
    v1 = atomic_cas32((uint64_t)&a1->f0x18_32, 0, 1);
    v2 = v1 == 0;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) != 1) {
        return;
    }
    v3 = 8;
    for (;;) {
        *(uint32_u *)&local_8[4] = 0;
        for (;;) {
            if (*(uint32_u *)&local_8[4] >= v3) break;
            *(uint32_u *)&local_8[4] = *(uint32_u *)&local_8[4] + 1;
        }
        v4 = atomic_cas32((uint64_t)&a1->f0x18_32, 0, 1);
        v5 = v4 == 0;
        v3 = shl32(v3, (uint8_t)(v3 < 1024));
        if ((uint32_t)(v5 ? 0 : (uint64_t)v4) != 1) break;
    }
    return;
}
