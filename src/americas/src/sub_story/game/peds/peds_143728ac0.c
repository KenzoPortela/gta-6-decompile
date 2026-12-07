#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143728ac0.h"
#include "americas/src/sub_story/game/peds/peds_142efa320.h"

int8_t sub_143728ac0(struct s_143728ac0_0 *a1, struct s_143728ac0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(a1->f0x0_64 + 12);
    v2 = a2->f0xf8_64;
    *(uint64_u *)a1->f0x8_64 = v1 == 0 ? v2 : (a2->f0x58_32 == v1 ? v2 : 0);
    return *(uint64_u *)a1->f0x8_64 == 0;
}
