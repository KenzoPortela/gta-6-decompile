#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420ac830.h"
#include "americas/src/sub_story/game/network/network_145270e30.h"

float sub_1420ac830(struct s_1420ac830_0 *a1)
{
    uint32_t v1, v2, v8;
    void *v3, *v5, *v6;
    uint64_t v4;
    uint128_t v7;

    v1 = a1->f0x4_32;
    v2 = (v1 >> 5) & 0x3f;
    if (v2 == 0) {
        return 0.0f;
    }
    v3 = (void *)a1 + ((uint64_t)(v1 & 0x1f) << 2);
    v4 = (uint64_t)v3 + ((uint64_t)v2 << 2) + 8;
    v5 = v3 + 8;
    do {
        v6 = v5 + 4;
        if (*(uint32_u *)v5 == 0x1e720953) {
            ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v6, 0,   &v7);
            return (float)as_f64((uint64_t)v7);
        }
        v5 = v6;
        do {
            v8 = *(uint32_u *)v5;
            v5 = v5 + 4;
        } while ((~((0x1010100 - v8) | v8) & 0x80808080) == 0);
    } while ((uint64_t)v5 != v4);
    return 0.0f;
}
