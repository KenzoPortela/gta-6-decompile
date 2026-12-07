#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440c9ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140c7e870.h"

int8_t sub_1440c9ba0(struct s_1440c9ba0_0 *a1, void *a2)
{
    uint32_t v1, v4, v8, v9, v10;
    uint64_t v2, v3, v5, v6, v13;
    struct s_1440c9ba0_32 *v7;
    bool v11;
    uint8_t v12;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a1->f0x99c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5) - 40;
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)((void *)a1 + v3 + 2468);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (__builtin_expect(!!(v5 == 0x1ffff), 0)) {
            v6 = 0;
        } else {
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            if (v7 == NULL) {
                v6 = 0;
            } else {
                v8 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
                v9 = v7->f0x30_32;
                v10 = ((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v9) ^ v9);
                v6 = v10 != 0 ? 0 : v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64;
            }
        }
        v11 = v6 == (uint64_t)a2;
        v12 = v11;
        if (__builtin_expect(!!(v11), 1)) {
            return v12;
        }
        v13 = v3 + 40;
        if (v2 == v3) {
            return v12;
        }
        v3 = v13;
    }
}
