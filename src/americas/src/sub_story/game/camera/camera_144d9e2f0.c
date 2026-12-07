#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e3f0.h"

uint64_t sub_144d9e2f0(struct s_144d9e2f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v5, v7, v9, v11, v12;
    void *v2, *v4, *v8, *v10, *v14;
    int64_t v6, v13;

    v1 = a1->f0x18_64;
    v2 = (void *)(v1 != 1 ? v1 + (uint64_t)a1 + 24 : 0);
    v3 = (uint64_t)a1->f0x14_32 & 0x7fffffff;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        v4 = v2;
    } else {
        v5 = v3;
        v4 = v2;
        v6 = v3;
        do {
            v7 = v5 >> 1;
            v8 = v4 + ((v7 + (v5 & 0xfffffffffffffffe)) << 2);
            if ((uint8_t)sub_144d9e3f0(*(uint32_u *)v8, a2) == 0) {
                v5 = v7;
            } else {
                v5 = ~v7 + v6;
                v4 = v8 + 12;
            }
            v6 = v5;
        } while (v6 > 0);
    }
    if ((uint64_t)v4 != (uint64_t)v2 + v3 * 12 && *(uint32_u *)v4 == a2) {
        return (uint64_t)v4;
    }
    v9 = a1->f0x28_64;
    v10 = (void *)(v9 != 1 ? v9 + (uint64_t)a1 + 40 : 0);
    v11 = (uint64_t)a1->f0x24_32 & 0x7fffffff;
    if (v11 == 0) {
        v4 = v10;
        if ((uint64_t)v4 == (uint64_t)v10 + (v11 << 5) || *(uint32_u *)v4 != a2) {
            v4 = NULL;
        }
        return (uint64_t)v4;
    }
    v12 = v11;
    v4 = v10;
    v13 = v11;
    do {
        v12 = v12 >> 1;
        v14 = v4 + (v12 << 5);
        if ((uint8_t)sub_144d9e3f0(*(uint32_u *)v14, a2) != 0) {
            v12 = ~v12 + v13;
            v4 = v14 + 32;
        }
        v13 = v12;
    } while (v13 > 0);
    if ((uint64_t)v4 == (uint64_t)v10 + (v11 << 5) || *(uint32_u *)v4 != a2) {
        v4 = NULL;
    }
    return (uint64_t)v4;
}
