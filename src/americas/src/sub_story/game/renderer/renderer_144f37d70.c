#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f37d70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"

uint64_t sub_144f37d70(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v4, v6, v7, v8;
    struct s_144f37d70_32 *v5;

    v1 = a3 & 0x3fffff;
    if (__builtin_expect(!!(((a1 == 0) | ((int32_t)a4 < 0) | (v1 == 0x3fffff)) != 0), 1)) {
        return 0;
    }
    v2 = a1 - 1;
    v3 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = a2 + (uint64_t)(((v4 >> 16) ^ v4) & v2) * 24;
    v6 = *(uint32_u *)v5 & 0x3fffff;
    if (v6 == 0x3fffff) {
        return 0;
    }
    v7 = v6;
    while (v1 != v7) {
        v5 = a2 + (uint64_t)(((uint32_t)(((uint64_t)v5 - (uint64_t)a2 + 24) >> 3) * 0xaaaaaaab) & v2) * 24;
        v8 = *(uint32_u *)v5 & 0x3fffff;
        if (v8 == 0x3fffff) {
            return 0;
        }
        v7 = v8;
    }
    if (v5->f0xc_32 > a4) {
        return *(uint64_u *)(v5->f0x10_64 + ((uint64_t)a4 << 3));
    }
    return 0;
}
