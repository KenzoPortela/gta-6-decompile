#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144975730.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_140063770.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

int8_t sub_144975730(void *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    return sub_140063770(a1, a2, a3, a4, a5, a6);
}

int8_t sub_144975740(struct s_144975740_0 *a1)
{
    struct s_144975740_32 *v1;
    uint64_t v2, v4, v5, v8;
    struct s_144975740_33 *v3;
    struct s_144975740_34 *v6;
    struct s_144975740_35 *v7;
    uint64_t local_10;

    v1 = (struct s_144975740_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144975740_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_144975740_33 *)local_10;
            v1 = (struct s_144975740_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_144975740_34 *)v3->f0x10_64;
    v7 = (struct s_144975740_35 *)v6->f0x8_64;
    v8 = sub_144975730(v6->f0x0_64, v7->f0x0_64, v7->f0x30_32, v1->f0x8_32, v1->f0x10_32, v1->f0x18_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v8;
    return v8;
}
