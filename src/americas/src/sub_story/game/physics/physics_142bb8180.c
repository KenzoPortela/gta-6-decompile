#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142bb8180.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/scene/scene_1400efff0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/control/control_1408cf400.h"
#include "americas/src/sub_story/game/task/ai_14483b5d0.h"
#include "americas/src/sub_story/game/task/ai_14524b9a0.h"

void sub_142bb8180(void *a1, uint64_t a2, struct s_14524ba40_1 *a3)
{
    sub_14483b5d0(a1 + 168, a2, a3); return;
}

void sub_142bb8190(void *a1)
{
    struct s_142bb8190_32 *v1;
    uint64_t v2, v4, v5, v7, v8;
    struct s_142bb8190_33 *v3;
    struct s_142bb8190_34 *v6;
    uint64_t local_10;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bb8190_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v2 = *(uint64_u *)&g_14abce178;
            v3 = (struct s_142bb8190_33 *)local_10;
        }
    }
    v6 = (struct s_142bb8190_34 *)v1->f0x10_64;
    local_8 = (uint64_t)v6;
    if (((v2 + 0x1fffff >= (uint64_t)v6) & (v2 <= (uint64_t)v6)) == 1) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_8 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_8 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v6 = (struct s_142bb8190_34 *)local_8;
        }
    }
    sub_142bb8180(v3->f0x10_64, v1->f0x8_64, v6->f0x10_64);
    return;
}
