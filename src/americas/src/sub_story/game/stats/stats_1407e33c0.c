#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1407e33c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbeb0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/stats/stats_144ed48c0.h"
#include "americas/src/sub_story/game/task/ai_1453df220.h"

int32_t sub_1407e33c0(struct class_1461d7020 *a1, struct class_1462e68f0 *a2, struct s_1407e33c0_2 *a3, uint8_t a4)
{
    void *v1, *v17, *v19;
    float v2, v6, v8;
    struct s_1407e33c0_32 *v3;
    uint8_t v4, v7;
    struct s_1407e33c0_33 *v5;
    bool v9;
    uint64_t v10, v12, v18, v20;
    uint32_t v11, v14, v15, v16;
    struct s_1407e33c0_34 *v13;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_78 = 0;
    class_1462e68f0__vf68(a2, &local_78);
    v1 = (void *)a1->f0x7498_64;
    v2 = *(float_u *)(v1 + ((uint64_t)*(uint8_t *)(v1 + 0xb924) << 2) + 0xb918);
    if (v2 != 0.0f) {
        v3 = (struct s_1407e33c0_32 *)a3->f0x0_64;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = (struct s_1407e33c0_33 *)sub_144ed0b20(v3->f0xc_32);
            if (v5 == NULL) {
                v4 = 0;
            } else {
                v4 = ((int32_t)v5->f0x208_32 < 3) & (v5->f0x215_8 >> 1);
            }
        }
    } else {
        v4 = 1;
    }
    v6 = *(float_u *)(v1 + ((uint64_t)*(uint8_t *)(v1 + 0xb914) << 2) + 0xb908);
    v7 = (((a3->f0x8b_8 & 0x40) >> 6) | (!f32_lessgreater(0.0f, v6) & !f32_unordered(0.0f, v6))) & v4;
    v8 = *(float_u *)(v1 + ((uint64_t)*(uint8_t *)(v1 + 0xb984) << 2) + 0xb978);
    v9 = f32_unordered(v8, 0.0f);
    if (f32_lessgreater(v8, 0.0f) || v9) {
        if (a4 == 0) {
            v10 = 0;
        } else {
            local_48 = local_78;
            if ((uint8_t)sub_1453e1030(&local_48) == 0) {
                v10 = 0;
            } else {
                v10 = sub_144ebbeb0(a2);
            }
        }
        if ((v7 | (uint8_t)v10) == 0) {
            return 0;
        }
    } else if (v7 == 0) {
        return 0;
    }
    v11 = a3->f0x18_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 == 0x1ffff) {
        return 0;
    }
    v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
    if (v13 == NULL) {
        return 0;
    }
    v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
    if (((v14 >> 17) & 0x3ff) != v11 >> 22) {
        return 0;
    }
    v15 = v13->f0x30_32;
    v16 = v14 & v15;
    if (v16 != v15) {
        return 0;
    }
    v17 = (void *)v13->f0x0_64;
    if (v17 == NULL) {
        return 0;
    }
    v18 = (uint32_t)v12 * v13->f0x8_32;
    local_58 = 0;
    v19 = v17 + v18;
    VCALL(v19, 68)(v19, &local_58, v15, v16);
    local_68 = local_58;
    if ((uint8_t)sub_1453e1030(&local_68) == 0) {
        return 0;
    }
    v20 = sub_144ebbeb0(v19);
    return v20;
}
