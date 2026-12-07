#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14108dca0.h"
#include "americas/src/sub_story/game/task/ai_14005c400.h"
#include "americas/src/sub_story/game/physics/physics_1400f2070.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"

struct s_14108dca0_16 *sub_14108dca0(struct s_14108dca0_0 *a1, uint128_t a2)
{
    uint32_t v1;
    struct s_14108dca0_16 *v2;
    uint128_t v3;

    v1 = a1->f0x8_32;
    a1->f0x8_32 = v1 + 1;
    v2 = (struct s_14108dca0_16 *)sub_1400f2070(a1, 1);
    v2->f0x0_64 = (uint64_t)sub_1448ae090;
    v2->f0x8_32 = 0;
    v2->f0xc_16 = 1280;
    v2->f0x28_32 = v1;
    v2->f0x30_32 = *(uint32_u *)(a1->f0x30_64 + 52);
    *(ptr_u *)((void *)a1 + ((uint64_t)v1 << 3) + 0x13dc8) = v2;
    v3 = v_sub32x4((uint128_t)a1->f0x10_64, v_eq32x4(a2, a2));
    *(uint32_u *)((void *)a1 + ((uint64_t)(uint32_t)(v3 >> 32) << 2) + 0x156c8) = v1;
    a1->f0x10_64 = v3;
    *(ptr_u *)((void *)a1 + ((uint64_t)(uint32_t)v3 << 3) + 0x13148) = v2;
    return v2;
}
