#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7d850.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/audio/audio_144e7daf0.h"
#include "americas/src/sub_story/game/audio/audio_144e7de70.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"

int32_t sub_144e7d850(struct s_144e7d850_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_144e7d850_32 *v2;
    uint128_t v3, v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x120_8 & 1) != 0) {
        return v1;
    }
    v2 = (struct s_144e7d850_32 *)sub_144e7de70(a1);
    if (v2 != NULL) {
        if (0.0f > v2->f0x20_f32) {
            return v1;
        }
    }
    ((uint128_t (*)(FD_ANYARGS))sub_144e7daf0)(a1->f0xb0_64, a2, 0,   &v3);
    if (as_f32((uint32_t)v3) > 0.0f) {
        ((uint64_t (*)(FD_ANYARGS))sub_144f3d320)(a1,   &v4);
        if (as_f32((uint32_t)v3) * as_f32((uint32_t)v3) > as_f32((uint32_t)v4)) {
            return v1;
        }
    }
    return 0;
}
