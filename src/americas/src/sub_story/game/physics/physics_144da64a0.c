#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e3f0.h"

uint64_t sub_144da64a0(struct s_144da64b0_0 *a1, uint32_t a2)
{
    return sub_144da64b0(a1, a2);
}

uint64_t sub_144da64b0(struct s_144da64b0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v5;
    void *v2, *v4, *v7;
    int64_t v6;

    v1 = a1->f0x28_64;
    if (__builtin_expect(!!(v1 == 1), 1)) {
        v2 = NULL;
    } else {
        v2 = (void *)a1 + v1 + 40;
    }
    v3 = (uint64_t)a1->f0x24_32 & 0x7fffffff;
    if (v3 == 0) {
        v4 = v2;
        if ((uint64_t)v4 == (uint64_t)v2 + (v3 << 5) || *(uint32_u *)v4 != a2) {
            v4 = NULL;
        }
        return (uint64_t)v4;
    }
    v5 = v3;
    v4 = v2;
    v6 = v3;
    do {
        v5 = v5 >> 1;
        v7 = v4 + (v5 << 5);
        if ((uint8_t)sub_144d9e3f0(*(uint32_u *)v7, a2) != 0) {
            v5 = ~v5 + v6;
            v4 = v7 + 32;
        }
        v6 = v5;
    } while (v6 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (v3 << 5) || *(uint32_u *)v4 != a2) {
        v4 = NULL;
    }
    return (uint64_t)v4;
}
