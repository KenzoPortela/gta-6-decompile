#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1407cc930.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

int8_t sub_1407cc930(void)
{
    sub_1407cc940();
    return 1;
}

void sub_1407cc940(void)
{
    sub_1407cc950(); return;
}

void sub_1407cc950(void)
{
    struct s_1407cc950_32 *v1;
    float v2, v4;
    uint32_t v3;
    uint128_t v5, v6;
    uint128_t local_28;

    v1 = *(ptr_u *)&g_148fcfa88;
    v2 = *(float_u *)&g_148fcfb80;
    v3 = (uint32_t)*(uint16_u *)(v1->f0x8_64 + 56) >> ((v1->f0x12_8 >> 1) & 0xf);
    v4 = (v2 + v2) / (float)(int32_t)(v3 + (v3 == 0));
    sub_144f2b0e0(&local_28);
    v5 = local_28;
    *(uint128_t *)&g_148fcfb90 = v5;
    v6 = (uint128_t)as_u32(1.0f / v4);
    *(uint64_u *)&g_148fcfb90 = v_fmul32x4(v_fround_rdn32x4(v_fmul32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0))), v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0));
    sub_144f2b0e0(&local_28);
    *(uint128_t *)&g_148fcfbc0 = v_fsub32x4(*(uint128_t *)&g_148fcfb90, local_28);
    return;
}
