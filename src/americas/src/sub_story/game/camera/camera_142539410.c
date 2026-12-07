#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142539410.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142539410(struct s_142539410_0 *a1, void *a2, void *a3)
{
    void *v1, *v8, *v9, *v14;
    uint32_t v2, v3, v5, v6, v11, v12;
    uint64_t v4, v7, v10, v13, v15;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    v3 = a1->f0x0_32;
    if (!((uint64_t)v1 + ((uint64_t)v2 << 2) == (uint64_t)a2)) {
        if (__builtin_expect(!!(v2 != v3), 0)) {
            v9 = v1;
            v10 = v2;
        } else {
            v11 = (v2 > 1 ? v2 >> 1 : 1) + v2;
            v9 = (void *)sub_144d9c140(4, (uint64_t)v11 << 2);
            v12 = a1->f0x4_32;
            if (__builtin_expect(!!(v12 != 0), 0)) {
                memcpy(v9, a1->f0x8_64, (uint64_t)v12 << 2);
            }
            v13 = a1->f0x8_64;
            if (__builtin_expect(!!(v13 != 0), 0)) {
                sub_144d9c130(v13);
            }
            a1->f0x8_64 = (uint64_t)v9;
            a1->f0x0_32 = v11;
            v10 = a1->f0x4_32;
        }
        v14 = v9 + (v10 << 2);
        v8 = v9 + (((uint64_t)a2 - (uint64_t)v1) & 0x3fffffffc);
        v15 = (uint64_t)v14 - (uint64_t)v8 - 4;
        *(uint32_u *)v14 = *(uint32_u *)(v9 + ((uint64_t)((uint32_t)v10 - 1) << 2));
        memmove(v14 - v15, v8, v15);
        a1->f0x4_32 = a1->f0x4_32 + 1;
    } else {
        if (v2 != v3) {
            v4 = v2;
        } else {
            v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
            v1 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
            v6 = a1->f0x4_32;
            if (__builtin_expect(!!(v6 != 0), 0)) {
                memcpy(v1, a1->f0x8_64, (uint64_t)v6 << 2);
            }
            v7 = a1->f0x8_64;
            if (__builtin_expect(!!(v7 != 0), 0)) {
                sub_144d9c130(v7);
            }
            a1->f0x8_64 = (uint64_t)v1;
            a1->f0x0_32 = v5;
            v4 = a1->f0x4_32;
        }
        a1->f0x4_32 = (uint32_t)v4 + 1;
        v8 = v1 + (v4 << 2);
    }
    *(uint32_u *)v8 = *(uint32_u *)a3;
    return;
}
