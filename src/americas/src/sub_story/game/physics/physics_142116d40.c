#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142116d40.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/renderer/renderer_140a75be0.h"

void sub_142116d40(struct s_142116d40_0 *a1, uint16_t a2, float a3, struct s_140a75d10_0 *a4, uint64_t a5)
{
    uint128_t v1, v2, v5, v6;
    void *v3;
    uint64_t v4;
    uint128_t local_28;

    v1 = *(uint128_u *)((void *)a1 + 144);
    v2 = *(uint128_u *)((void *)a1 + 160);
    v3 = (void *)a5;
    v4 = a1->f0xb0_64 + (uint64_t)a2 * 6;
    v5 = insert128((uint128_t)*(uint32_u *)v4, *(uint16_u *)(v4 + 4), 32, 16);
    v6 = (uint128_t)as_u32(a3);
    local_28 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    sub_140a75d10(a4, &local_28);
    *(uint64_u *)v3 = 0x3f800000;
    *(uint64_u *)(v3 + 8) = 0;
    *(uint64_u *)(v3 + 16) = 0x3f80000000000000;
    *(uint64_u *)(v3 + 24) = 0;
    *(uint64_u *)(v3 + 32) = 0;
    *(uint64_u *)(v3 + 40) = 0x3f800000;
    *(uint128_t *)(v3 + 48) = v_fconvert64to32x4(v_fmuladd64x4(v_fconvert32to64x4(v_shuffle32x4(v1, v1, 0, 1, 2, 0)), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v5, v5, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v2, v2, 0, 1, 2, 0))));
    return;
}
