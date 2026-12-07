#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14059d210.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/renderer/renderer_140623b20.h"
#include "americas/src/sub_story/game/renderer/renderer_140623b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140623b60.h"

struct s_14059d210_1 *sub_14059d210(struct s_14059d210_0 *a1, struct s_14059d210_1 *a2)
{
    struct s_14059d210_32 *v1;
    struct s_14059d210_33 *v2;
    uint32_t v3, v4, v5;
    struct s_14059d210_34 *v6;

    v1 = (struct s_14059d210_32 *)a1->f0x50_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct s_14059d210_33 *)VCALL(a1, 3)(a1);
        v3 = v2->f0x10_32;
        v4 = v2->f0x14_32;
        a2->f0x0_64 = v_ftosi_rtz32x4(v_shuffle32x4(*(uint128_u *)((void *)v2 + 12), (uint128_t)v2->f0x1c_32, 0, 4, 2, 3));
        v5 = v2->f0x0_32;
        a2->f0x8_f64 = 100.0 * as_f64((uint64_t)sub_140623b40(v5, v3));
        a2->f0x10_f64 = 100.0 * as_f64((uint64_t)sub_140623b60(v2->f0x4_32, v4));
        a2->f0x18_f64 = as_f64((uint64_t)sub_140623b20(v5, v3)) * 57.29577951308232;
        v6 = (struct s_14059d210_34 *)VCALL(a1, 3)(a1);
        a2->f0x20_32 = v6->f0x0_32;
        a2->f0x24_32 = v6->f0x4_32;
        a2->f0x28_32 = v6->f0x8_32;
        a2->f0x2c_32 = v6->f0xc_32;
        a2->f0x30_32 = v6->f0x10_32;
        a2->f0x34_32 = v6->f0x14_32;
        a2->f0x38_32 = v6->f0x18_32;
        a2->f0x3c_32 = v6->f0x1c_32;
    } else {
        *(v256_u *)a2 = *(v256_u *)v1;
        a2->f0x20_32 = v1->f0x20_32;
        a2->f0x24_32 = v1->f0x24_32;
        a2->f0x28_32 = v1->f0x28_32;
        a2->f0x2c_32 = v1->f0x2c_32;
        a2->f0x30_32 = v1->f0x30_32;
        a2->f0x34_32 = v1->f0x34_32;
        a2->f0x38_32 = v1->f0x38_32;
        a2->f0x3c_32 = v1->f0x3c_32;
        *(v256_u *)((void *)a2 + 64) = *(v256_u *)((void *)v1 + 64);
    }
    return a2;
}
