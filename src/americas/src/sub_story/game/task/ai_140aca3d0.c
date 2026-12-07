#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140aca3d0.h"
#include "americas/src/sub_story/game/audio/audio_1409e8460.h"
#include "americas/src/sub_story/game/task/ai_140aca4f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140aca500.h"

uint64_t sub_140aca3d0(void *a1, uint8_t a2, uint128_t a3, uint128_t a4)
{
    return sub_140aca3e0(a1, a2, a3, a4);
}

uint64_t sub_140aca3e0(void *a1, uint8_t a2, uint128_t a3, uint128_t a4)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_140aca3f0)(a1 + 0x1a4e0, a2, a3, a4);
}

void sub_140aca3f0(struct s_140aca3f0_0 *a1, uint8_t a2, uint128_t a3, uint128_t a4)
{
    uint64_t v1;

    v1 = sub_140aca430(a1, a2, a3, a4);
    a1->f0x33c3_8 = a1->f0x33c3_8 | (uint8_t)v1;
    a1->f0x93e_8 = a2;
    sub_1409e8620((void *)a1 + 2064, a1); return;
}

int8_t sub_140aca430(struct s_140aca430_0 *a1, uint8_t a2, float a3, float a4)
{
    struct s_140aca430_32 *v1;
    uint8_t local_40[34];

    *(uint64_u *)local_40 = a1->f0x730_64;
    *(uint32_u *)&local_40[8] = a1->f0x738_32;
    *(uint64_u *)&local_40[26] = a1->f0x74a_64;
    *(uint128_u *)&local_40[12] = *(uint128_u *)((void *)a1 + 1852);
    a1->f0x744_32 = as_u32(a3);
    a1->f0x750_8 = a2;
    a1->f0x74c_32 = as_u32(a4);
    v1 = (struct s_140aca430_32 *)a1->f0x758_64;
    sub_140aca500(a1, (void *)a1 + 1840, v1->f0x19a34_32, v1->f0x19a38_32, v1->f0x19a3c_32, v1->f0x19a40_32);
    a1->f0x751_8 = 1;
    a1->f0x754_8 = 1;
    return sub_140aca4f0(local_40, (void *)a1 + 1840);
}
