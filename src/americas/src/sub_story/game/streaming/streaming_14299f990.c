#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14299f990.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"

void *sub_14299f990(struct s_14299f990_0 *a1, uint64_t a2)
{
    void *v1, *v5, *v7;
    uint32_t v2;
    uint64_t v3, v4, v6;

    v1 = (void *)a1->f0x50_64;
    v2 = a1->f0x48_32 - 1;
    v3 = v2 & (uint32_t)a2;
    v4 = *(uint64_u *)(v1 + (v3 << 4));
    if (((v4 == a2) | (v4 == 0)) == 0) {
        v5 = v1 + 16;
        do {
            v3 = (uint32_t)(((v3 << 4) + (uint64_t)v5 - (uint64_t)v1) >> 4) & v2;
            v6 = *(uint64_u *)(v1 + (v3 << 4));
        } while (v6 != 0 && v6 != a2);
    }
    v7 = *(ptr_u *)(v1 + (v3 << 4) + 8);
    if (v7 == NULL) {
        return v1;
    }
    return VCALL(v7, 1)(v7, a2, (void *)a1 + 8, v2);
}
