#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bc4950.h"
#include "americas/src/sub_story/game/physics/physics_1406537f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fcb3f0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"

uint64_t sub_142bc4950(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v7, v9, v10, v12, v13, v15, v16, v17;
    void *v2, *v4, *v11, *v14;
    uint64_t v8;

    v1 = *(uint32_u *)(*(uint64_u *)&g_147bdf0d0 + ((uint64_t)(a2 % *(uint32_u *)&g_147bdf0d8) << 2));
    v2 = *(ptr_u *)&g_147bdf0c0;
    v3 = v1;
    while (v3 != -1) {
        v4 = v2 + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 != a2) goto continue_142bc4983;
        v5 = *(uint32_u *)(v4 + 4);
        if (v5 == -1) break;
        v6 = v5 & 0x3fffff;
        if (v6 == 0x3fffff) break;
        v7 = *(uint32_u *)&g_147bdf048;
        v8 = ((*(uint32_u *)&g_147bdf04c & 0x3f) << 22) | v6;
        return ((uint64_t (*)(FD_ANYARGS))sub_144d9edb0)(v7, a1, v8);
    continue_142bc4983:
        v9 = *(uint32_u *)(v4 + 8);
        v3 = v9;
    }
    v10 = *(uint32_u *)&g_147bdf1b0;
    v11 = (void *)(uint64_t)(a2 / v10);
    v12 = *(uint32_u *)(*(uint64_u *)&g_147bdf1a8 + ((uint64_t)(a2 % v10) << 2));
    if (v12 == -1) {
        *(uint32_u *)a1 = 0xfffffff;
        return   (uint64_t)v11;
    }
    v11 = *(ptr_u *)&g_147bdf198;
    v13 = v12;
    for (;;) {
        v14 = v11 + (uint64_t)v13 * 12;
        if (*(uint32_u *)v14 == a2) break;
        v15 = *(uint32_u *)(v14 + 8);
        if (v15 == -1) {
            *(uint32_u *)a1 = 0xfffffff;
            return   (uint64_t)v11;
        }
        v13 = v15;
    }
    v16 = *(uint32_u *)(v14 + 4);
    if (__builtin_expect(!!(v16 == -1), 1)) {
        v11 = (void *)(uint64_t)v16;
    } else {
        v17 = v16 & 0x3fffff;
        if (v17 != 0x3fffff) {
            v7 = *(uint32_u *)&g_147bdf120;
            v8 = ((*(uint32_u *)&g_147bdf124 & 0x3f) << 22) | v17;
            return ((uint64_t (*)(FD_ANYARGS))sub_144d9edb0)(v7, a1, v8);
        }
        v11 = (void *)(uint64_t)v17;
    }
    *(uint32_u *)a1 = 0xfffffff;
    return   (uint64_t)v11;
}
