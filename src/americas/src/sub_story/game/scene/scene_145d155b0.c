#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145d155b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419a8530.h"
#include "americas/src/sub_story/game/scene/scene_141fe2790.h"
#include "americas/src/sub_story/game/scene/scene_142e661f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14415cf70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_145d155b0(struct s_145d155b0_0 *a1, uint64_t a2, uint128_t a3)
{
    uint16_t v1;
    uint64_t v2, v3;
    uint32_t v4, v10;
    void *v5, *v6;
    struct s_1419a88c0_0 *v7, *v8;
    struct s_1419a88c0_0 *v9;
    uint8_t local_58[32];
    uint8_t local_38[12];

    v1 = a1->f0x8_16;
    if (a1->f0x20064_32 < v1) {
        sub_141fe2790((void *)a1 + 0x20058, v1, a1->f0x20060_32);
        a3 = __clobbered_xmm2;
    }
    a1->f0x20060_32 = 0;
    *(uint64_u *)local_58 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_58[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_58[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_58[24] = 0xff7fffffff7fffff;
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 7;
        v3 = 0;
        for (;;) {
            sub_142e661f0(a1->f0x0_64 + v3, local_58, a3);
            v4 = a1->f0x20060_32;
            v5 = (void *)a1->f0x20058_64;
            v3 = v3 + 128;
            a1->f0x20060_32 = v4 + 1;
            v6 = v5 + ((uint64_t)v4 << 5);
            *(uint128_t *)v6 = *(uint128_t *)local_58;
            *(uint128_t *)(v6 + 16) = *(uint128_t *)&local_58[16];
            if (v2 == v3) break;
            a3 = __clobbered_xmm2;
        }
    }
    v7 = (struct s_1419a88c0_0 *)a1->f0x20050_64;
    if (v7 != NULL) {
        sub_14415d3a0(v7);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 24);
        a1->f0x20050_64 = 0;
    }
    v8 = (struct s_1419a88c0_0 *)sub_144f97130(24);
    if (v8 == NULL) {
        v9 = (struct s_1419a88c0_0 *)v8;
    } else {
        v10 = a1->f0x20060_32;
        *(uint64_u *)local_38 = a1->f0x20058_64;
        *(uint32_u *)&local_38[8] = v10;
        v9 = (struct s_1419a88c0_0 *)sub_1419a88c0(v8, local_38);
    }
    a1->f0x20050_64 = (uint64_t)v8;
    return (uint64_t)v9;
}
