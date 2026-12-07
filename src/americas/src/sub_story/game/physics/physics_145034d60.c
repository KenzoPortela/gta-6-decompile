#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145034d60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145034d60(struct s_145034d60_0 *a1, struct s_145034d60_1 *a2)
{
    v256_t v1, v2, v3;
    int32_t v4;
    uint64_t v5, v7;
    void *v6, *v8;

    v1 = *(v256_u *)a2;
    v2 = *(v256_u *)((void *)a2 + 32);
    v3 = *(v256_u *)((void *)a2 + 64);
    *(v256_u *)&a1->f0x50_64 = *(v256_u *)&a2->f0x50_64;
    *(v256_u *)((void *)a1 + 64) = v3;
    *(v256_u *)((void *)a1 + 32) = v2;
    *(v256_u *)a1 = v1;
    v4 = a1->f0x5c_32;
    if (v4 < 1) {
        return;
    }
    v5 = (int64_t)v4 << 4;
    v6 = (void *)sub_144f97130(v5);
    if (v6 != NULL) {
        v7 = 0;
        do {
            v8 = v6 + v7;
            *(uint8_t *)(v8 + 14) = 0;
            *(uint16_u *)(v8 + 12) = 1;
            v7 = v7 + 16;
        } while (v5 != v7);
    }
    a1->f0x50_64 = (uint64_t)v6;
    memcpy(v6, a2->f0x50_64, v5); return;
}
