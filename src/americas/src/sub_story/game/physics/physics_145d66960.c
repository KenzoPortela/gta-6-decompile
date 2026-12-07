#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145d66960.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_145d66960(struct s_145d66960_0 *a1, struct s_145d66960_1 *a2)
{
    void *v1, *v2, *v3;
    uint32_t v4;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    a1->f0x1d_64 = a2->f0xd_64;
    v1 = (void *)a1 + 16;
    *(uint128_t *)v1 = *(uint128_t *)a2;
    sub_1453c60b0((void *)a1 + 40, (void *)a2 + 24);
    a1->f0x40_64 = a2->f0x30_64;
    v2 = (void *)a1->f0xb0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2 + 32;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v3)) & 7) == 0) {
        return;
    }
    v4 = a1->f0x20_32 & 0x7f;
    if (v4 > 1) {
        if (v4 == 4) {
            sub_144fa06a0(v1, &local_48);
            local_38 = v_fadd32x4(local_48, *(uint128_u *)(a1->f0xb0_64 + 32));
            sub_145338810(v1, &local_38);
        }
    } else {
        local_28 = *(uint128_t *)v3;
        sub_14096b6e0(v1, sub_144dd0bd0(a1->f0x38_32), &local_28, 0);
    }
    return;
}
