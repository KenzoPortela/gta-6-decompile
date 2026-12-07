#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14301c670.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

int8_t sub_14301c670(struct s_14301c670_0 *a1, void *a2, uint32_t a3)
{
    struct s_14301c670_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5, v11;
    struct s_14301c670_33 *v6;
    struct s_14301c670_34 *v7;
    void *v8;
    uint128_t v9, v10;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14301c670_32 *)a1->f0x38_64;
    if (v1 != NULL) {
        if ((v1->f0x1c_32 >> (a3 & 0x1f)) & 1) {
            return 1;
        }
    }
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (uint64_t)v2 << 2;
    v4 = (uint32_t)1 << ((uint8_t)a3 & 0x1f);
    v5 = 0;
    do {
        v6 = (struct s_14301c670_33 *)sub_144f1f810(*(uint32_u *)((void *)a1 + v5 + 8));
        if (v6 == NULL) goto continue_b10;
        v7 = (struct s_14301c670_34 *)sub_144f93d60(v6->f0x24_32, v6->f0x28_64, 49);
        if (v7 == NULL || (v7->f0x1c_32 & v4) == 0) goto continue_b10;
        local_98 = *(uint128_t *)a2;
        v8 = (void *)v6->f0x18_64;
        if (v8 == NULL) goto continue_b10;
        v9 = *(uint128_t *)((void *)v6 + 144);
        v10 = local_98;
        local_68 = *(uint128_t *)((void *)v6 + 160);
        local_58 = v9;
        local_78 = v10;
        local_88 = v10;
        if ((uint8_t)sub_144ea88c0(&local_58, &local_68, &local_78, &local_88) == 0) goto continue_b10;
        v11 = VCALL(v8, 8)(v8, &local_98, &local_78, &local_88);
        if ((uint8_t)v11 != 0) {
            return 1;
        }
    continue_b10:
        v5 = v5 + 4;
    } while (v3 != v5);
    return 0;
}
