#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420dc1f0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecc50.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

uint64_t class_1465ff810::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v6;
    struct s_1420dc1f0_32 *v2;
    void *v3;
    uint128_t v4, v5;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = ((uint64_t)(sub_144e6ea20(a2, this->f0x10_32)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_144f2b0e0(&local_68);
    } else {
        local_18 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_18, &local_68);
    }
    v2 = (struct s_1420dc1f0_32 *)sub_1406ecc50(this->f0x14_32);
    if (v2 != NULL) {
        local_78 = local_68;
        v3 = (void *)v2->f0x18_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = *(uint128_t *)(((char *)((void *)v2)) + 144);
            v5 = local_78;
            local_38 = *(uint128_t *)(((char *)((void *)v2)) + 160);
            local_28 = v4;
            local_48 = v5;
            local_58 = v5;
            if ((uint8_t)sub_144ea88c0(&local_28, &local_38, &local_48, &local_58) != 0) {
                v6 = VCALL(v3, 8)(v3, &local_78, &local_48, &local_58);
                return v6;
            }
        }
    }
    return 0;
}
