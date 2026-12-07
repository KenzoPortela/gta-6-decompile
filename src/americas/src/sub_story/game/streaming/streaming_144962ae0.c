#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144962ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1443665c0.h"

float sub_144962ae0(uint64_t a1, struct s_144962ae0_1 *a2, uint32_t a3)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t local_10[12];

    if (a2 == NULL) {
        v1 = 0;
    } else {
        if (a3 == -1) {
            v2 = 0;
        } else {
            v2 = a2->f0x10_64;
        }
        *(uint64_u *)local_10 = v2;
        *(uint32_u *)&local_10[8] = a3;
        v1 = sub_1443665c0(a1, local_10);
    }
    return as_f32((uint32_t)v1);
}

void *sub_144962b20(struct s_144962b20_0 *a1)
{
    struct s_144962b20_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144962b20_33 *v3;
    uint128_t v6;
    void *v7;
    uint64_t local_10;

    v1 = (struct s_144962b20_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144962b20_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_144962b20_32 *)a1->f0x0_64;
            v3 = (struct s_144962b20_33 *)local_10;
        }
    }
    v6 = sub_144962ae0(v3->f0x10_64, v1->f0x8_64, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = 0;
    v7 = (void *)a1->f0x8_64;
    *(uint32_u *)v7 = v6;
    return v7;
}
