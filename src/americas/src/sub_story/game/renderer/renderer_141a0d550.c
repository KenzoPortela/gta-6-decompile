#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a0d550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/animation/animation_141a0d5d0.h"

void sub_141a0d550(struct class_146697e90 *a1)
{
    struct s_141a0d550_32 *v1;
    struct class_1465e36a0 *v2;

    v1 = (struct s_141a0d550_32 *)a1->f0x20_64;
    if (sub_1415fd060(a1, 6, 0) == 0) {
        v2 = (struct class_1465e36a0 *)sub_141a0d5d0(a1, 6, 0);
        v2->f0x60_64 = v1->f0x980_64;
        v2->f0x7c_64 = 0x3f8000003f800000;
        *(uint128_t *)((void *)v2 + 64) = v_shuffle32x4(*(uint128_t *)((void *)v1 + 2400), 0x3f800000, 0, 1, 2, 4);
        *(uint128_t *)((void *)v2 + 80) = v_shuffle32x4(*(uint128_t *)((void *)v1 + 2416), 0x3f800000, 0, 1, 2, 4);
    }
    return;
}
