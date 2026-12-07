#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143560910.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"

void sub_143560910(struct s_143560910_0 *a1)
{
    struct s_143560910_32 *v1;

    v1 = *(ptr_u *)&g_148fdc548;
    a1->f0x0_64 = v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v1->f0x8_64 + 56), (uint64_t)(((uint32_t)v1->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)));
    a1->f0x8_32 = 32;
    return;
}
