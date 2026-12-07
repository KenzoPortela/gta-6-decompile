#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14223e1e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/task/ai_14223d9a0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bd10.h"

void sub_14223e1e0(struct s_14501bc50_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14a9b3f50;
    sub_14501bd10(sub_14501bc50(a1), a2, v1); return;
}

void *sub_14223e210(struct s_14223e210_0 *a1)
{
    struct s_14223e210_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14223e210_33 *v3;
    uint128_t v6;
    void *v7;
    uint64_t local_10;

    v1 = (struct s_14223e210_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14223e210_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14223e210_32 *)a1->f0x0_64;
            v3 = (struct s_14223e210_33 *)local_10;
        }
    }
    ((void (*)(FD_ANYARGS))sub_14223e1e0)(v3->f0x38_64, v1->f0x8_32,   &v6);
    *(uint64_u *)a1->f0x8_64 = 0;
    v7 = (void *)a1->f0x8_64;
    *(uint32_u *)v7 = v6;
    return v7;
}
