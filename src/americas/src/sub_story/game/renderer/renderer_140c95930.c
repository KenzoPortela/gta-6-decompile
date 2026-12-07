#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140c95930.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/system/system_14555f540.h"

uint64_t sub_140c95930(struct s_140c95930_0 *a1, struct s_140c95930_1 *a2)
{
    struct s_140c95930_33 *v1;
    int16_t v2;
    struct s_144e25940_0 *v3;
    uint64_t v4;
    struct s_140c95930_34 *v5;
    void *v6;
    uint32_t v7;
    uint8_t v8;
    struct s_140c95930_35 *v9;
    struct s_140c95930_36 *v10;
    struct s_14555f540_0 *v11;
    uint128_t local_48;

    v1 = *(ptr_u *)(sub_144e25990(a2->f0x9c_32) + 24);
    v2 = a1->f0x10_16;
    v3 = (struct s_144e25940_0 *)v1->f0x170_64;
    v4 = sub_144e3f970(v3, (uint16_t)v2);
    if ((uint8_t)v4 != 0) {
        return v4;
    }
    v5 = (struct s_140c95930_34 *)v1->f0x1a8_64;
    if (v5 == NULL) {
        return v4;
    }
    v4 = sub_140c95a30(v3, v1->f0x1a0_64);
    if ((uint8_t)v4 != 0) {
        v6 = (void *)a1 + 32;
        v7 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v6));
        v8 = ~(uint8_t)v7;
        if ((v8 & 7) != 0) {
            v4 = sub_14010a630(v1, *(uint32_u *)(v5->f0x20_64 + (int64_t)v2 * 112 + 8));
            if ((int32_t)v4 >= 0) {
                v9 = (struct s_140c95930_35 *)VCALL(a2, 19)(a2);
                v10 = (struct s_140c95930_36 *)sub_144f64c10(v9->f0x0_64, 0);
                local_48 = v_fadd32x4(*(uint128_t *)v6, *(uint128_u *)(v10->f0x28_64 + (uint64_t)(uint32_t)v4 * 80 + 16));
                sub_1440a9390(v9, (uint32_t)v4, &local_48);
                v11 = (struct s_14555f540_0 *)v9->f0x0_64;
                return sub_14555f540(v11, (uint32_t)v4, v11);
            }
        } else {
            v4 = ((uint64_t)v7 & 0xffffffffffffff00) | v8;
        }
    }
    return v4;
}

int8_t sub_140c95a30(struct s_144e25940_0 *a1, uint64_t a2)
{
    bool v1;

    v1 = sub_144e25940(a1, a2) != 0;
    return v1;
}
