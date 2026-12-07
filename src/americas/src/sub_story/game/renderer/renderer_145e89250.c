#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e89250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int8_t sub_145e89250(struct s_145e89250_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1;
    struct s_145e89250_32 *v2;
    uint8_t v3;
    uint128_t v4, v5, v6;
    uint32_t local_3c;
    uint128_t local_38;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_145e89250_32 *)sub_1450572a0(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x10_8 & 4) == 0) {
        return 0;
    }
    if (a3 != 0) {
        return !(0.0f >= a1->f0x68_f32);
    }
    if (a2 == 0) {
        ((void (*)(FD_ANYARGS))sub_144e40a00)(sub_1450bb780(v1), &local_38,   &v2);
    } else {
        v3 = a1->f0x30_8;
        v2 = (struct s_145e89250_32 *)sub_144dd12a0(v3, v1, &local_3c);
        if ((uint8_t)(uint64_t)v2 == 0) {
            local_38 = 0;
        } else {
            v2 = *(ptr_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v3 << 3)) + 8);
            local_38 = *(uint128_t *)((void *)v2 + ((uint64_t)local_3c << 4));
        }
    }
    v4 = local_38;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) >= 100.0f) {
        return 0;
    }
    return !(0.0f >= a1->f0x68_f32);
}
