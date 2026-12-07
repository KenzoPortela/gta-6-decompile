#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1414ec300.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_1408bbae0.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/task/ai_145765870.h"

void sub_1414ec300(void *a1)
{
    struct s_1414ec300_32 *v1;
    uint64_t v2, v4, v5;
    struct s_1414ec300_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1414ec300_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_1414ec300_33 *)local_8;
        }
    }
    sub_1414ec380(v3->f0x10_64, v1->f0x8_32);
    return;
}

void sub_1414ec380(struct s_1414ec390_0 *a1, uint32_t a2)
{
    sub_1414ec390(a1, a2); return;
}

void sub_1414ec390(struct s_1414ec390_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1414ec390_32 *v2;

    v1 = a1->f0x118_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)(a1->f0x110_64 + ((uint64_t)(a2 % v1) << 3));
    for (;;) {
        if (v2 == NULL) break;
        if (v2->f0x0_32 == a2) {
            *(uint64_u *)(sub_1408bbae0(v2->f0x10_64) + 8) = 0;
            sub_141372fb0(a1, a2, 0);
            sub_145765870((void *)a1 + 272, a2); return;
        }
        v2 = (struct s_1414ec390_32 *)v2->f0x18_64;
    }
    return;
}
