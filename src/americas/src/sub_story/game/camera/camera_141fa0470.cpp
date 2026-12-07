#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141fa0470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/task/ai_141627620.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"

int32_t class_146213c70::vf97(struct s_1400016d0_33 *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v7;
    float v6;
    struct s_140315fb0_0 *v8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[112];

    v1 = ((char *)((void *)this)) + 192;
    v2 = *(uint128_t *)v1;
    local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_d8, &local_b8);
    v3 = v_fsub32x4(local_b8, v2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = *(float_u *)&g_1487633d8 + this->f0xd4_f32;
    v7 = (uint128_t)as_u32(v6 * v6);
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), v_shuffle32x4(v7, v7, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v8 = (struct s_140315fb0_0 *)sub_14531ddb0(a2->f0x9c_32);
        if (v8 != NULL) {
            local_c8 = *(uint128_t *)v1;
            sub_140316b40(((struct s_140316b40_0 *)(local_a8)), 0, 0, &local_c8, 16, 3, 2000, 0);
            sub_1451d3090(v8, ((struct s_140315ed0_1 *)(local_a8)));
        }
    }
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}
