#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144fe3370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void *sub_144fe3370(struct s_144eb41a0_0 *a1, void *a2, void *a3, uint8_t a4)
{
    void *v1;
    uint128_t v2;
    uint8_t local_38[32];

    *(uint64_u *)local_38 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_38[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_38[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_38[24] = 0xff7fffffff7fffff;
    v1 = (void *)sub_144eb41a0(a1, local_38, a4);
    v2 = v_fsub32x4(*(uint128_t *)&local_38[16], *(uint128_u *)local_38);
    *(uint32_u *)a2 = v2;
    *(uint32_u *)a3 = (uint32_t)(v2 >> 32);
    return v1;
}
