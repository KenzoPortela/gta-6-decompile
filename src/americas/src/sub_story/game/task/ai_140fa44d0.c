#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fa44d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"

void sub_140fa44d0(struct s_140fa44d0_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1;
    uint128_t local_38;

    sub_144ff6d50(a1, 0);
    *(uint128_t *)((void *)a1 + 192) = 0;
    sub_144fdb1c0((void *)a1 + 208, 0);
    local_38 = *(uint128_t *)a2;
    VCALL(a1, 6)(a1, &local_38);
    sub_144ff6cb0(a1, 0, 1, 0);
    a1->f0x100_8 = a3;
    *(uint64_u *)((void *)a1 + 88) = 0x4cbebc2000000000;
    *(uint64_u *)((void *)a1 + 96) = 0x4cbebc20;
    a1->f0x74_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x40_64 = 0;
    a1->f0x50_64 = 0x100000000;
    *(uint128_t *)((void *)a1 + 128) = 0;
    v1 = a1->f0x90_32;
    a1->f0x90_32 = ((v1 + 0x10000) & 0x3fff0000) | (v1 & 0xc000ffff);
    return;
}
