#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417f48d0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"

struct s_1417f48d0_0 *sub_1417f48d0(struct s_1417f48d0_0 *a1, uint8_t a2)
{
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 96) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 104) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 112) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 120) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 128) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 136) = 0x3f8000003f800000;
    *(uint128_t *)((void *)a1 + 80) = 0;
    a1->f0x128_8 = 0;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        sub_1417f4970(a1);
    } else {
        sub_1417f4940(a1);
    }
    return a1;
}

void sub_1417f4940(struct s_1417f4940_0 *a1)
{
    a1->f0x120_64 = 0;
    *(v256_u *)((void *)a1 + 208) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 240) = v256(0, 0, 0, 0);
    return;
}

void sub_1417f4970(struct s_1417f4970_0 *a1)
{
    a1->f0x120_64 = 0x17f7fffff;
    *(uint128_t *)((void *)a1 + 208) = 0;
    *(uint64_u *)((void *)a1 + 224) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 232) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 240) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 248) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 256) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 264) = 0x7f7fffff7f7fffff;
    return;
}
