#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1415853b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1415853b0(struct s_1415853b0_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v5, v6, v7;
    void *v2, *v8, *v11;
    struct s_1415853b0_32 *v3;
    uint64_t v9, v10, v12;

    v1 = a1->f0x14_32;
    v2 = (void *)a1->f0x18_64;
    if ((uint8_t)sub_1415854b0(v1, v2, a2) != 0) {
        return;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = (uint32_t)((a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000;
    if (__builtin_expect(!!(v1 == a1->f0x10_32), 0)) {
        v6 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v2 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
        v7 = a1->f0x14_32;
        v8 = (void *)a1->f0x18_64;
        if (v7 != 0) {
            v9 = (uint64_t)v7 << 2;
            v10 = 0;
            do {
                v11 = v2 + v10;
                if (v11 != NULL) {
                    *(uint32_u *)v11 = *(uint32_u *)(v8 + v10);
                }
                v10 = v10 + 4;
            } while (v9 != v10);
            v8 = (void *)a1->f0x18_64;
        }
        if (v8 != NULL) {
            sub_144d9c130(v8);
        }
        a1->f0x18_64 = (uint64_t)v2;
        a1->f0x10_32 = v6;
        v12 = a1->f0x14_32;
    } else {
        v12 = v1;
    }
    a1->f0x14_32 = v12 + 1;
    if (v2 != NULL) {
        *(uint32_u *)(v2 + ((uint64_t)(uint32_t)v12 << 2)) = v5 | v4;
    }
    return;
}

int8_t sub_1415854b0(uint32_t a1, void *a2, uint64_t a3)
{
    bool v1;

    v1 = (uint32_t)sub_1415854d0(a1, a2, a3) != -1;
    return v1;
}

int32_t sub_1415854d0(uint32_t a1, void *a2, uint64_t a3)
{
    struct s_1415854d0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5, v6;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (uint32_t)((a3 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = a2;
    v5 = (uint64_t)a1 << 2;
    for (; *(uint32_u *)v4 != v3; v5 = v6) {
        v4 = v4 + 4;
        v6 = v5 - 4;
        if (v5 == 4) {
            return 0xffffffff;
        }
    }
    return (uint32_t)(((uint64_t)v4 - (uint64_t)a2) >> 2);
}
