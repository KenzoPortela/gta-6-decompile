#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144376820.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"

int8_t sub_144376820(struct s_144376820_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v8, v10, v11;
    uint64_t v2, v4, v7;
    void *v6;
    bool v9;

    v1 = a1->f0xb0_32;
    if (((a2 == 0) | (v1 == 0)) != 0) {
        return 0;
    }
    v2 = a1->f0xb8_64;
    v3 = v1 - 1;
    v4 = v3 & a2;
    v5 = *(uint32_u *)(v2 + (v4 << 3));
    if (__builtin_expect(!!(((v5 != a2) & (v5 != 0)) != 1), 1)) {
        if (v5 == 0) {
            return 0;
        }
    } else {
        v6 = (void *)(v2 + 8);
        v7 = v4;
        do {
            v7 = (uint32_t)(((uint64_t)v6 + (v7 << 3) - v2) >> 3) & v3;
            v8 = *(uint32_u *)(v2 + (v7 << 3));
            v9 = v8 == 0;
        } while (!v9 && v8 != a2);
        if (v9) {
            return 0;
        }
        do {
            v4 = (uint32_t)(((uint64_t)v6 + (v4 << 3) - v2) >> 3) & v3;
            v10 = *(uint32_u *)(v2 + (v4 << 3));
            if (v10 == 0) {
                v11 = ~*(uint32_u *)(v2 + (v4 << 3) + 4) & a3;
                if (v11 == 0) {
                    return 1;
                }
                return 0;
            }
        } while (v10 != a2);
    }
    v11 = ~*(uint32_u *)(v2 + (v4 << 3) + 4) & a3;
    if (v11 == 0) {
        return 1;
    }
    return 0;
}
