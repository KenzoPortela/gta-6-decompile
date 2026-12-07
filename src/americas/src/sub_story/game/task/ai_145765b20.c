#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145765b20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

int32_t sub_145765b20(struct class_1462e6510 *a1, struct s_145765b20_1 *a2)
{
    uint64_t v1;
    uint8_t v2;
    struct s_145765b20_32 *v3;
    struct s_145765b20_33 *v4;
    struct s_145765b20_34 *v5;
    float v6, v7;

    v1 = class_1462e6510__vf36(a1);
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a952378 + 192);
    if (v2 == 255) {
        return 0;
    }
    v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_145765b20_33 *)sub_144f62d00(v3->f0x28_64);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_145765b20_34 *)v4->f0x30_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x2c4_f32;
    if (v6 != 3.4028235e38f) {
        v7 = as_f32(as_u32(v6) & 0x7fffffff);
        if (!(v7 > 1.0f)) {
            a2->f0x0_f32 = v7;
            a2->f0x4_32 = !(v6 > 0.0f);
            return 1;
        }
    }
    return 0;
}
