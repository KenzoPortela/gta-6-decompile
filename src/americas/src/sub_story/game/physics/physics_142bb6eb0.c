#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142bb6eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14065fe80.h"
#include "americas/src/sub_story/game/system/system_1408bb260.h"
#include "americas/src/sub_story/game/task/ai_1448393d0.h"

int32_t sub_142bb6eb0(void *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2;
    uint64_t local_28;
    uint64_t local_20;

    local_28 = 0;
    v1 = sub_1448393d0(a1 + 168, a2, &local_28);
    if ((uint8_t)v1 != 0) {
        v2 = local_28;
        local_20 = v2;
        *(uint64_u *)a3 = sub_1408bb610(v2);
        sub_14065fe80(&local_20);
        v1 = (uint32_t)v1;
    }
    return v1;
}

int8_t sub_142bb6f00(struct s_142bb6f00_0 *a1)
{
    struct s_142bb6f00_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_142bb6f00_33 *v3;
    uint64_t local_10;

    v1 = (struct s_142bb6f00_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bb6f00_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_142bb6f00_32 *)a1->f0x0_64;
            v3 = (struct s_142bb6f00_33 *)local_10;
        }
    }
    v6 = sub_142bb6eb0(v3->f0x10_64, v1->f0x8_64, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}
