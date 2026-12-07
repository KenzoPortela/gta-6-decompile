#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e92330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/system/system_145d3ba80.h"

uint64_t sub_142e92330(struct s_142e92330_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7, v10, v11;
    struct s_142e92330_32 *v2;
    void *v6, *v12, *v13;
    uint64_t v8;
    struct s_142e92330_33 *v9;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return v1;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return v1;
    }
    v5 = v1 & 0xfffe0000;
    if ((v4 & 0x7fe0000) != v5) {
        return v5;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)v6;
    }
    v7 = a1->f0x4_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return (uint64_t)v6;
    }
    v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
    if (v9 == NULL) {
        return (uint64_t)v6;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (((v10 >> 17) & 0x3ff) == v7 >> 22 && (v11 = v9->f0x30_32, (v10 & v11) == v11)) {
        v12 = (void *)v9->f0x0_64;
        if (v12 != NULL) {
            v13 = v6 + v3 * v2->f0x8_32;
            return sub_145d3ba80(v13, v12 + (uint32_t)v8 * v9->f0x8_32, a1->f0x8_64);
        }
    }
    return (uint64_t)v6;
}
