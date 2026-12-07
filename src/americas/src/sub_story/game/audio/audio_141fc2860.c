#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fc2860.h"
#include "americas/src/sub_story/game/physics/physics_1403415b0.h"
#include "americas/src/sub_story/game/scene/scene_1415804e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_141fc2860(void *a1)
{
    uint32_t v1, v3, v5, v6, v7, v8, v12, v13, v14, v15;
    void *v2, *v4, *v9, *v10;
    uint64_t v11;

    v1 = *(uint32_u *)&g_14ab5d1d4;
    if (__builtin_expect(!!(v1 == *(uint32_u *)&g_14ab5d1d0), 0)) {
        v2 = *(ptr_u *)&g_14ab5d1e0;
        v3 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v4 = (void *)sub_144d9c140(4, (uint64_t)v3 << 4);
        v5 = *(uint32_u *)&g_14ab5d1d4;
        if (v5 != 0) {
            v6 = *(uint32_u *)&g_14ab5d1d8;
            v7 = *(uint32_u *)&g_14ab5d1d0;
            v8 = v5 + v6;
            v9 = v2 + ((uint64_t)v6 << 4);
            if (__builtin_expect(!!(v8 > v7), 0)) {
                memcpy(v4, v9, (v7 - (uint64_t)v6) << 4);
                v10 = v4 + ((uint64_t)(*(uint32_u *)&g_14ab5d1d0 - *(uint32_u *)&g_14ab5d1d8) << 4);
                v9 = v2;
                v11 = (uint64_t)*(uint32_u *)&g_14ab5d1dc << 4;
            } else {
                v10 = v4;
                v11 = (v8 - (uint64_t)v6) << 4;
            }
            memcpy(v10, v9, v11);
            *(uint32_u *)&g_14ab5d1d8 = 0;
            v12 = *(uint32_u *)&g_14ab5d1d4;
            *(uint32_u *)&g_14ab5d1dc = v12 - (v12 >= v3 ? v3 : 0);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        *(ptr_u *)&g_14ab5d1e0 = v4;
        *(uint32_u *)&g_14ab5d1d0 = v3;
    } else {
        v4 = *(ptr_u *)&g_14ab5d1e0;
    }
    *(uint128_u *)(v4 + ((uint64_t)*(uint32_u *)&g_14ab5d1dc << 4)) = *(uint128_u *)a1;
    v14 = *(uint32_u *)&g_14ab5d1d0;
    v13 = *(uint32_u *)&g_14ab5d1dc;
    v15 = v13 + (uint64_t)-(v13 + 1 >= v14 ? v14 : 0) + 1;
    *(uint32_u *)&g_14ab5d1dc = v15;
    *(uint32_u *)&g_14ab5d1d4 = *(uint32_u *)&g_14ab5d1d4 + 1;
    return v15;
}
