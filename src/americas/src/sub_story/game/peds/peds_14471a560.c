#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14471a560.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

uint64_t sub_14471a560(struct s_14471a560_0 *a1, float a2, struct s_14471a560_2 *a3)
{
    uint64_t v1;

    a1->f0x120_8 = 1;
    a1->f0x124_32 = as_u32(a2);
    a1->f0x128_32 = 1;
    *(uint128_t *)((void *)a1 + 304) = *(uint128_t *)a3;
    a1->f0x13d_64 = a3->f0xd_64;
    sub_1453c60b0((void *)a1 + 328, (void *)a3 + 24);
    v1 = a3->f0x30_64;
    a1->f0x160_64 = v1;
    return v1;
}
