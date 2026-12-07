#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7ed50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/task/ai_1405e53a0.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int32_t sub_141f7ed50(struct s_141f7ed50_0 *a1)
{
    int32_t v1;
    uint32_t v2, v3;
    uint64_t v4, v5;
    struct s_141f7ed50_32 *v6;
    struct s_141f7ed50_33 *v7;

    sub_140004b40(&g_14a9e7c50);
    v1 = a1->f0x61e8_32;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_14a9e7c50);
        return v2;
    }
    v3 = a1->f0x62f4_32;
    if ((uint8_t)sub_140006170(v3) != 0) {
        if (5.0f > as_f32((uint32_t)sub_140a66a10(v3))) {
            v2 = 0;
            sub_144d9dab0(&g_14a9e7c50);
            return v2;
        }
    }
    v2 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    if (v1 < 1) {
        sub_144d9dab0(&g_14a9e7c50);
        return v2;
    }
    v4 = ((uint64_t)(uint32_t)v1 << 3) + ((uint64_t)(uint32_t)v1 << 4);
    v5 = 0;
    do {
        v6 = (struct s_141f7ed50_32 *)sub_144f3a220(*(uint32_u *)((void *)a1 + v5 + 0x6180));
        if (v6 == NULL) {
            v2 = 0;
            sub_144d9dab0(&g_14a9e7c50);
            return v2;
        }
        if ((uint8_t)sub_140a66d60(v6) == 0) {
            v2 = 0;
            sub_144d9dab0(&g_14a9e7c50);
            return v2;
        }
        v7 = (struct s_141f7ed50_33 *)sub_144fdf3e0(v6->f0x9c_32);
        if (v7 != NULL && (v7->f0x2c_8 & 8) != 0) {
            v2 = 0;
            sub_144d9dab0(&g_14a9e7c50);
            return v2;
        }
        v5 = v5 + 24;
    } while (v4 != v5);
    sub_144d9dab0(&g_14a9e7c50);
    return v2;
}
