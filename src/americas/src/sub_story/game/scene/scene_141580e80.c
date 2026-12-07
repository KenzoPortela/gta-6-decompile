#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141580e80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140573640.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_141580e80(void)
{
    uint64_t rax;

    if (*(uint32_u *)&g_149df77c4 != 6) {
        return sub_141580e90();
    }
    return (rax & 0xffffffffffffff00) | 1;
}

int32_t sub_141580e90(void)
{
    int32_t v1, v9;
    uint32_t v2, v6, v7;
    uint64_t v3, v4, v8, v10, v11, v13;
    void *v5, *v12;

    sub_140004b40(&g_1478ccc80);
    v1 = *(uint32_u *)&g_1478ccd68;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = *(uint32_u *)&g_1478ccd64;
        v3 = (int64_t)(int32_t)(v2 + 1) * 715827883;
        v4 = v3 >> 63;
        v5 = *(ptr_u *)(g_1478ccca0 + ((int64_t)(int32_t)(v2 + (uint64_t)(((uint32_t)(v3 >> 34) + (uint32_t)v4) * 0xffffffe8) + 1) << 3));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 3))(v5, v4)   != 0) {
            v6 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | 1;
        } else {
            v7 = v1 - 1;
            v8 = 0;
            for (;;) {
                if (v7 == (uint32_t)v8) {
                    v8 = (uint32_t)v1;
                    break;
                }
                v9 = v8 + *(uint32_u *)&g_1478ccd64 + 2;
                v10 = (int64_t)v9 * 715827883;
                v11 = v10 >> 63;
                v12 = *(ptr_u *)(g_1478ccca0 + ((int64_t)(int32_t)(v9 - ((uint32_t)(v10 >> 34) + (uint32_t)v11) * 24) << 3));
                v13 = VCALL(v12, 3)(v12, v11);
                v8 = (uint32_t)v8 + 1;
                if ((uint8_t)v13 != 0) break;
            }
            v6 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | (uint8_t)((int32_t)v8 < v1);
        }
    } else {
        v6 = 0;
    }
    sub_144d9dab0(&g_1478ccc80);
    return v6;
}
