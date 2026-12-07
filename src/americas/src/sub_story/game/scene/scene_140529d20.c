#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140529d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140529da0.h"

uint64_t sub_140529d20(struct s_140529d20_0 *a1)
{
    struct s_140529d20_32 *v1;
    uint64_t v2;
    uint8_t v3;
    uint128_t local_18;

    v1 = (struct s_140529d20_32 *)sub_140529da0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0x19d_8;
        local_18 = *(uint128_t *)((void *)v1 + 416);
        v2 = sub_140529d60(v3, &local_18);
    }
    return v2;
}

uint64_t sub_140529d60(uint8_t a1, void *a2)
{
    uint128_t v1, v2;
    uint32_t v3;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        return 0;
    }
    v1 = *(uint128_t *)a2;
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = movemask32x4(v_fcmp_oeq32x4(v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1), 0));
    return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v3 & 7) == 0);
}
