#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1440d7820.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"

void sub_1440d7820(struct s_1440d7820_0 *a1, void *a2)
{
    uint32_t v1, v6, v7;
    void *v2, *v3;
    uint64_t v4, v5;

    v1 = a1->f0x3c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x40_64;
    v3 = v2;
    v4 = (uint64_t)v1 << 3;
    while (*(uint64_u *)v3 != (uint64_t)a2) {
        if (v4 == 8) {
            return;
        }
        v3 = v3 + 8;
        v4 = v4 - 8;
    }
    v5 = (uint64_t)v3 - (uint64_t)v2;
    v6 = v5 >> 3;
    if ((uint32_t)(v5 >> 3) != -1) {
        v7 = v1 - 1;
        if (__builtin_expect(!!(v7 != (uint32_t)(v5 >> 3)), 0)) {
            *(uint64_u *)(v2 + ((uint64_t)(uint32_t)(v5 >> 3) << 3)) = *(uint64_u *)(v2 + ((uint64_t)v7 << 3));
            v6 = a1->f0x3c_32 - 1;
        }
        a1->f0x3c_32 = v6;
    }
    return;
}
