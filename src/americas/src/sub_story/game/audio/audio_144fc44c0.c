#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144fc44c0.h"
#include "americas/src/sub_story/game/camera/camera_140117810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/audio/audio_1411d3e10.h"

int32_t sub_144fc44c0(void *a1, void *a2, int32_t a3)
{
    uint64_t v1;
    int32_t v2, v3, v4, v5;
    uint32_t v6, v7, v8;
    uint32_t local_24;

    local_24 = 0xffffffff;
    v1 = sub_144fc4520(0, 1, &local_24);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = *(uint32_u *)&g_1475919b4;
        v3 = local_24;
        v4 = a3 / v3;
        v5 = a3 % v3;
        v6 = (v5 < v2 ? v5 : v2) + v4 * v2;
        v7 = v6;
        v8 = (v5 > v2) + (uint32_t)v4 + v6;
        v1 = (uint32_t)v4;
    } else {
        v7 = 0;
        v8 = a3;
    }
    *(uint32_u *)a1 = v7;
    *(uint32_u *)a2 = v8;
    return v1;
}

int32_t sub_144fc4520(uint32_t a1, uint8_t a2, void *a3)
{
    uint8_t v1;

    v1 = *(uint8_t *)&g_14aa31c57;
    if (v1 != 0 || a2 == 0) {
        return sub_140117810(*(uint32_u *)(g_1461df948 + ((uint64_t)a1 << 2)), v1, a3);
    }
    return 0;
}
