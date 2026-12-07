#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fe0d00.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"

int8_t sub_144fe0d00(struct s_144fe0d00_0 *a1)
{
    struct s_144fe0d00_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_144fe0d00_33 *v3;
    uint64_t local_10;

    v1 = (struct s_144fe0d00_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144fe0d00_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_144fe0d00_32 *)a1->f0x0_64;
            v3 = (struct s_144fe0d00_33 *)local_10;
        }
    }
    v6 = sub_144fe0da0(v3->f0x10_64, v1->f0x8_64, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int32_t sub_144fe0da0(void *a1, uint64_t a2, void *a3)
{
    return sub_144ee4200(a1 + 168, a2, a3);
}
