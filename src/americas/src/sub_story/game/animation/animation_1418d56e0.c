#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d56e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"

uint64_t sub_1418d56e0(struct s_1418d56e0_0 *a1)
{
    struct s_1418d56e0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_1418d56e0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_1418d56e0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1418d56e0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_1418d56e0_32 *)a1->f0x0_64;
            v3 = (struct s_1418d56e0_33 *)local_10;
        }
    }
    v6 = sub_1418d5770(v3->f0x10_64, v1->f0x8_32, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = v6;
    return v6;
}

uint64_t sub_1418d5770(struct class_146696f80 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t local_28;
    uint8_t local_20[16];

    sub_1451e9330(a2 == -1 ? 0 : (uint64_t)a1, a2, local_20, a3);
    sub_144e3ba40(*(uint64_u *)&local_20[8], &local_28);
    return local_28;
}
