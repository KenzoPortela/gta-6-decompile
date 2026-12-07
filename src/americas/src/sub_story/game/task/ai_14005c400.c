#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14005c400.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2070.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"

struct s_14005c400_16 *sub_14005c400(struct s_14005c400_0 *a1, struct s_14005c400_1 *a2, void *a3)
{
    uint128_t xmm1;
    uint32_t v1;
    uint64_t v2, v3, v5;
    struct s_14005c400_16 *v4;
    uint128_t v6;

    v1 = a1->f0x8_32;
    v2 = a2->f0x28_64;
    v3 = *(uint64_u *)(a1->f0x30_64 + 40);
    a1->f0x8_32 = v1 + 1;
    v4 = (struct s_14005c400_16 *)sub_1400f2070(a1, 1);
    v4->f0x0_64 = (uint64_t)sub_1448adb00;
    v4->f0x8_32 = 0;
    v4->f0xc_16 = 1280;
    v4->f0x28_32 = v1;
    v4->f0x30_64 = a2->f0x0_64;
    v5 = *(uint64_u *)a3;
    v4->f0x40_8 = v2 == v3;
    v4->f0x38_64 = v5 != 0 ? v5 + 32 : v5;
    v4->f0x48_8 = 0;
    v4->f0x50_32 = *(uint32_u *)(a1->f0x30_64 + 52);
    v4->f0x58_64 = a1->f0x20_64 + 176;
    *(ptr_u *)((void *)a1 + ((uint64_t)v1 << 3) + 0x13dc8) = v4;
    v6 = v_sub32x4((uint128_t)a1->f0x10_64, v_eq32x4(xmm1, xmm1));
    *(uint32_u *)((void *)a1 + ((uint64_t)(uint32_t)(v6 >> 32) << 2) + 0x156c8) = v1;
    a1->f0x10_64 = v6;
    *(ptr_u *)((void *)a1 + ((uint64_t)(uint32_t)v6 << 3) + 0x13148) = v4;
    return v4;
}
