#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1456e6120.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/text/text_142300820.h"
#include "americas/src/sub_story/game/frontend/frontend_14588de50.h"

uint64_t class_1461a9240::vf5(void *a2)
{
    struct s_1456e6120_32 *v1;
    float v2;
    uint128_t v3;
    uint64_t v4;
    int64_t v5;

    v1 = (struct s_1456e6120_32 *)sub_14588df00(this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0.0f;
    } else {
        v3 = ((float (*)(FD_ANYARGS))sub_140591f20)(this,   &v4);
        if (1e-6f >= f32_max_x86(as_f32((uint32_t)v3 ^ 0x80000000), as_f32((uint32_t)v3))) {
            v2 = 0.0f;
            v1 = (struct s_1456e6120_32 *)v4;
        } else {
            v5 = v1->f0x0_32;
            v2 = f32_max_x86(0.0f, f32_fma(0.001f, (float)v5, -(as_f32((uint32_t)v3) * f32_round_trunc((float)(int64_t)(uint64_t)v1->f0x8_32 * 0.001f / as_f32((uint32_t)v3) + 1.0f))));
            v1 = (struct s_1456e6120_32 *)(uint64_t)v5;
        }
    }
    *(float_u *)a2 = v2;
    return (uint64_t)v1;
}
