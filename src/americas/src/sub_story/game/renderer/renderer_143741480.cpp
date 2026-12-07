#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143741480.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/renderer/renderer_14373f690.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5350.h"

int32_t class_1465eef60::vf4(struct s_14002fbc0_0 *a2)
{
    struct s_143741480_32 *v1;
    uint32_t v2, v5;
    uint64_t v3, v7;
    uint128_t v4, v6;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_143741480_32 *)sub_1451f5350(a2->f0xc0_64);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0)));
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = *(uint128_t *)(((char *)((void *)v1)) + 32);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0) {
                local_58 = *(uint128_t *)(v3 + 112);
                sub_144dc3790(&local_58, &local_48);
                v5 = v1->f0x38_32;
                v6 = this->f0x10_64;
                local_78 = local_48;
                local_68 = v6;
                local_88 = v4;
                v7 = sub_14373f690(&local_68, &local_78, &local_88, v5);
                return v7;
            }
            v2 = 1;
        }
    }
    return (uint64_t)v2;
}
