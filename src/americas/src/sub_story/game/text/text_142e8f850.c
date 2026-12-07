#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142e8f850.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

uint64_t sub_142e8f850(struct s_142e8f850_0 *a1, struct s_142e8f850_1 *a2)
{
    uint64_t v1;

    a1->f0x2d_64 = a2->f0xd_64;
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)a2;
    sub_1453c60b0((void *)a1 + 56, (void *)a2 + 24);
    v1 = a2->f0x30_64;
    a1->f0x50_64 = v1;
    a1->f0x8_8 = a1->f0x8_8 | 8;
    return v1;
}
