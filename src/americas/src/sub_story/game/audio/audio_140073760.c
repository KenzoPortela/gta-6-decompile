#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/camera/camera_144edacc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/audio/audio_145335be0.h"

void sub_140073760(struct s_140073760_0 *a1)
{
    struct s_140073760_32 *v1;
    uint128_t v2, v3;
    struct s_140073760_33 *v4;
    int64_t v5, v9;
    uint8_t v6;
    uint32_t v7;
    void *v8;
    struct s_144e8b4f0_2 *v10;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[12];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[32];

    if ((a1->f0x10_8 & 8) != 0) {
        return;
    }
    v1 = (struct s_140073760_32 *)sub_145310cd0(a1->f0x8_64);
    VCALL(v1, 71)(v1, local_68);
    v2 = *(uint128_t *)local_68;
    local_88 = *(uint128_t *)&local_68[16];
    local_78 = v2;
    v3 = sub_144edafe0(&local_78, &local_88);
    v4 = (struct s_140073760_33 *)sub_144e8f430(v1->f0x20_64 + 16, *(uint32_u *)&g_1499f775c);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = (int32_t)v4->f0x14_32;
    }
    v6 = v1->f0x30_8;
    sub_144f2b0e0(&local_a8);
    sub_145335be0(local_98, v1);
    v7 = *(uint32_u *)&local_98[8];
    if (v7 != 0) {
        v8 = *(ptr_u *)local_98;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v8 + (v9 << 3));
            local_b8 = local_a8;
            sub_144e8b4f0(a1->f0x8_64, a1->f0x10_8, v10, (uint32_t)v9, &local_b8, (uint32_t)v3, v6 == 12, v6 == 13, v9 < v5);
            v9 = v9 + 1;
        } while (v7 != (uint64_t)v9);
    }
    return;
}
