#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14212c1e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"

uint64_t sub_14212c1e0(struct class_1466985d0 *a1, void *a2)
{
    struct s_14212c1e0_32 *v1;
    uint128_t v2, v3, v4;
    uint32_t v5;
    uint128_t local_28;

    v1 = (struct s_14212c1e0_32 *)sub_1415fd060(a1, 4, 0);
    if (v1 != NULL) {
        VCALL(a2, 22)(a2, &local_28);
        v2 = local_28;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = (uint32_t)((v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) + 1;
        v1->f0x30_32 = v5;
        v1 = (struct s_14212c1e0_32 *)(uint64_t)v5;
    }
    return (uint64_t)v1;
}
