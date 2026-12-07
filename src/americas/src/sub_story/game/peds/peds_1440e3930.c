#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1440e3930.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/peds/peds_14038d8d0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140fa98f0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/task/ai_1420aebf0.h"
#include "americas/src/sub_story/game/task/ai_143c5a1e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145918ff0.h"

int32_t sub_1440e3930(struct s_1440e3930_0 *a1)
{
    struct s_1440e3930_32 *v1, *v4, *v7;
    struct s_1440e3930_33 *v2;
    uint128_t v3, v6, v8;
    uint8_t v5;
    float v9;
    uint8_t local_6d;
    uint8_t local_6c[4];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1440e3930_32 *)a1->f0x90_64;
    v2 = (struct s_1440e3930_33 *)sub_144fa1860(v1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0xe65_8 = v2->f0xe65_8 | 8;
    }
    v3 = a1->f0x14_32;
    local_58 = *(uint128_t *)((void *)v1 + 112);
    if ((uint8_t)sub_1420aebf0(&local_58, v3, local_6c, &local_6d) != 0) {
        v4 = (struct s_1440e3930_32 *)a1->f0x90_64;
        v5 = local_6d;
        ((void (*)(FD_ANYARGS))sub_1440e3a30)(v4->f0x20_64, v4->f0x9c_32, __noarg,   &v6);
        v7 = (struct s_1440e3930_32 *)a1->f0x90_64;
        v8 = sub_143c5a2d0(v7);
        v9 = f32_min_x86(as_f32((uint32_t)sub_140faa580(v7)), as_f32((uint32_t)v8));
        if (v9 >= as_f32((uint32_t)v6)) {
            a1->f0x40_32 = 2 - (uint32_t)v5;
            a1->f0x1c_f32 = v9;
            a1->f0x24_8 = a1->f0x24_8 | 3;
            local_68 = *(uint128_t *)((void *)v7 + 112);
            sub_144dc3790(&local_68, &local_48);
            *(uint128_t *)((void *)a1 + 80) = local_48;
            return 1;
        }
    }
    return 0;
}

void sub_1440e3a30(struct s_14038d8d0_0 *a1, uint32_t a2)
{
    sub_145918ff0(a1, a2); return;
}
