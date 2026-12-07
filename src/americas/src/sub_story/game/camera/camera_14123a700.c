#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14123a700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/peds/peds_14123a7a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_145158630.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145456240.h"

uint64_t sub_14123a700(struct s_14123a700_0 *a1, uint32_t a2, uint128_t a3)
{
    struct s_14123a7a0_0 *v1;
    struct s_145224ba0_1 *v2;
    uint64_t v3;
    uint128_t v4;
    uint8_t local_78[64];

    v1 = (struct s_14123a7a0_0 *)sub_140512920(*(uint32_u *)(a1->f0x58_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_145071840(local_78);
    v2 = (struct s_145224ba0_1 *)sub_145456240(a1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        sub_145224ba0(local_78, v2, 0);
        v3 = (uint64_t)local_78;
    }
    v4 = sub_145158630(v1, a2, v3);
    v1 = (struct s_14123a7a0_0 *)sub_14123a7a0(v1, a2, v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < as_f32((uint32_t)a3)), 0, 32), a3, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v4))), 0, 32)));
    return (uint64_t)v1;
}
