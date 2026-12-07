#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14034fb20.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int32_t sub_14034fb20(struct s_14034fb20_0 *a1)
{
    uint32_t v1;

    a1->f0x1e8_32 = 0;
    a1->f0x214_8 = a1->f0x214_8 & 0x7f;
    a1->f0x216_8 = a1->f0x216_8 & 0xfd;
    *(uint128_u *)((void *)a1 + 500) = 0;
    v1 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x1c0_32 = v1;
    return v1;
}
