#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140daaab0.h"
#include "americas/src/sub_story/game/audio/audio_1401a19d0.h"
#include "americas/src/sub_story/game/task/ai_144ed2680.h"

uint64_t class_14664ccf0__vf4(void)
{
    struct s_140daaab0_32 *v1;
    uint8_t v2;
    uint128_t local_18;

    v1 = (struct s_140daaab0_32 *)sub_144ed2680();
    v2 = v1->f0x297_8;
    local_18 = *(uint128_t *)((void *)v1 + 384);
    return sub_140daaae0(&local_18, v2);
}

uint64_t sub_140daaae0(void *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)a1, u128(0x4880000046a8c000, 0x4880000048800000)));
    return ((uint64_t)v1 & 0xffffffffffffff00) | (((~(uint8_t)v1 & 7) != 0) & (a2 >> 1));
}
