#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e8990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140bfbdb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141046b80.h"
#include "americas/src/sub_story/game/renderer/renderer_141046be0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/audio/audio_144e53080.h"
#include "americas/src/sub_story/game/physics/physics_144e99360.h"

void sub_1454e8990(struct s_1454e8990_0 *a1)
{
    struct s_1454e8990_32 *v1;
    uint32_t v2, v5, v6, v9;
    uint64_t v3, v4, v7, v8;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1454e8990_32 *)sub_144e24670(a1->f0x9c_32);
    if (v1 == NULL) {
        local_48 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_48, &local_68);
        local_58 = local_68;
        sub_144e99360(&local_6c, &local_58);
        v2 = local_6c;
        if (v2 == 0) {
            return;
        }
        v3 = sub_144e530b0(0);
        if (v3 != 0) {
            sub_141046be0(*(uint64_u *)v3, a1);
        }
        v4 = sub_144e530b0(v2);
        if (v4 != 0) {
            sub_141046b80(*(uint64_u *)v4, a1); return;
        }
    } else {
        v5 = v1->f0x301c_32;
        local_28 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_28, &local_68);
        local_38 = local_68;
        sub_144e99360(&local_6c, &local_38);
        v6 = local_6c;
        if (v5 == v6) {
            return;
        }
        v7 = sub_144e530b0(v5);
        if (v7 != 0) {
            sub_141046be0(*(uint64_u *)v7, a1);
        }
        v8 = sub_144e530b0(v6);
        if (v8 == 0) {
            v9 = 0;
        } else {
            v9 = (uint8_t)sub_141046b80(*(uint64_u *)v8, a1) != 0 ? v6 : 0;
        }
        *(uint32_u *)(sub_144e24670(a1->f0x9c_32) + 0x301c) = v9;
    }
    return;
}
