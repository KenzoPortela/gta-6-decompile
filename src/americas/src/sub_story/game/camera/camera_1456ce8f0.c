#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1456ce8f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8360.h"

void sub_1456ce8f0(struct s_1456ce8f0_0 *a1, struct s_1456ce8f0_1 *a2)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4;

    v1 = (void *)a1 + 120;
    if ((uint64_t)a2 + 8 != (uint64_t)v1) {
        a1->f0x7c_32 = 0;
        v2 = a2->f0xc_32;
        if (v2 != 0) {
            v3 = (void *)a2->f0x10_64;
            v4 = (uint64_t)v2 << 2;
            sub_1457d8360(v1, v2);
            memcpy(a1->f0x80_64, v3, v4);
            a1->f0x7c_32 = v2;
        }
    }
    a1->f0x88_32 = a2->f0x18_32;
    *(v256_u *)((void *)a1 + 140) = *(v256_u *)((void *)a2 + 28);
    a1->f0xac_32 = a2->f0x3c_32;
    *(v256_u *)((void *)a1 + 176) = *(v256_u *)((void *)a2 + 64);
    return;
}
