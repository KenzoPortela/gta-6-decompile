#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453b3a50.h"
#include "americas/src/sub_story/game/physics/physics_14074b500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68fc0.h"
#include "americas/src/sub_story/game/audio/audio_144e53080.h"

void sub_1453b3a50(void *a1)
{
    uint128_t v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v13, v14, v15;
    uint64_t v10, v16;
    float v11, v12;
    struct s_1453b3a50_32 *v17;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;

    v1 = *(uint128_t *)a1;
    local_6c = 0;
    local_70 = 0;
    local_68 = v1;
    sub_14074b500(&local_68, 400.0f, &local_6c, &local_70);
    v2 = local_6c;
    v3 = local_70;
    *(uint64_u *)&g_14a152240 = 0xff7fffff7f7fffff;
    v4 = (v2 >> 1) & 0xffff;
    v5 = (v3 >> 1) & 0xffff;
    if (v4 > v5) {
        return;
    }
    v6 = v2 >> 17;
    v7 = v3 >> 17;
    if (v6 > v7) {
        return;
    }
    v8 = v2 & 0xfffe0000;
    v9 = v7 - v6 + 1;
    v10 = v4;
    v11 = 3.4028235e38f;
    v12 = -3.4028235e38f;
    for (;;) {
        v13 = v10 << 1;
        v14 = v8;
        v15 = v9;
        do {
            v16 = sub_144e530b0(v13 | v14 | 1);
            if (v16 == 0) goto continue_b7;
            v17 = *(ptr_u *)v16;
            if (v17->f0x414_32 != 0) {
                v11 = f32_min_x86(v17->f0x8f8_f32, v11);
                *(float_u *)&g_14a152240 = v11;
                v12 = f32_max_x86(v17->f0x8fc_f32, v12);
                *(float_u *)&g_14a152244 = v12;
            }
        continue_b7:
            v14 = v14 + 0x20000;
            v15 = v15 - 1;
        } while (v15 != 0);
        if ((uint32_t)v10 != v5) {
            v10 = (uint32_t)(v10 + 1);
        } else {
            break;
        }
    }
    return;
}
