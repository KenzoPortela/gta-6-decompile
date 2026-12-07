#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a7cd70.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_1450de4f0.h"

int32_t sub_143a7cd70(struct s_143a7cd70_0 *a1, struct s_143a7cd70_1 *a2, void *a3)
{
    struct s_143a7cd70_32 *v1;
    uint8_t v2;
    uint128_t v3;
    uint64_t v4;

    v1 = (struct s_143a7cd70_32 *)a2->f0x98_64;
    v2 = a1->f0x24_8;
    v3 = sub_1450dead0(a2, (uint32_t)(((uint64_t)a1 - *(uint64_u *)(v1->f0x10_64 + ((uint32_t)v2 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v1->f0x18_64 + ((uint64_t)v2 << 2)));
    v4 = *(uint64_u *)a3 + 352;
    *(float_u *)v4 = as_f32((uint32_t)v3) + *(float_u *)v4;
    return 0;
}
