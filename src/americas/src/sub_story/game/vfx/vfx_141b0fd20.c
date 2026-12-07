#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0fd20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0fe10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"

int8_t sub_141b0fd20(struct s_141b0fd20_0 *a1, struct s_141b0fd20_1 *a2)
{
    void *v1, *v3;
    struct s_141b0fd20_32 *v2, *v6;
    uint128_t v4, v5;
    uint128_t local_a8;
    uint128_t local_98;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a1->f0x30_8 != 4) {
        return 1;
    }
    local_38 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_38, &local_98);
    v1 = (void *)a2->f0x0_64;
    if (v1 == NULL) {
        v2 = (struct s_141b0fd20_32 *)a2->f0x8_64;
        local_a8 = local_98;
        v3 = (void *)v2->f0x18_64;
        if (v3 == NULL) {
            return 1;
        }
        v4 = *(uint128_t *)((void *)v2 + 144);
        v5 = local_a8;
        local_58 = *(uint128_t *)((void *)v2 + 160);
        local_48 = v4;
        local_68 = v5;
        local_78 = v5;
        if ((uint8_t)sub_144ea88c0(&local_48, &local_58, &local_68, &local_78) == 0) {
            return 1;
        }
        v6 = (struct s_141b0fd20_32 *)VCALL(v3, 8)(v3, &local_a8, &local_68, &local_78);
    } else {
        local_28 = local_98;
        v6 = (struct s_141b0fd20_32 *)VCALL(v1, 22)(v1, &local_28);
    }
    if ((uint8_t)(uint64_t)v6 != 0) {
        local_80 = (uint64_t)a1;
        sub_141b0fe10(a2->f0x10_64, &local_80);
    }
    return 1;
}
