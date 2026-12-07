#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1407ecc90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"

void sub_1407ecc90(struct s_1407ecc90_0 *a1, uint128_t a2, void *a3, void *a4)
{
    float v1, v3;
    struct s_1400825f0_0 *v2;

    v1 = as_f32((uint32_t)sub_144d9ff70((void *)a1 + 296, a2));
    *(float_u *)a3 = v1;
    *(float_u *)a3 = as_f32((uint32_t)sub_1407ecd70(a1->f0x200_32)) * v1;
    *(uint32_u *)a4 = 0x469c4000;
    if (a1->f0x180_64 != 0) {
        *(uint32_u *)a4 = (uint32_t)sub_144d9ff70((void *)a1 + 352, a2);
        v2 = (struct s_1400825f0_0 *)sub_145213ad0(*(uint64_u *)(a1->f0x1a8_64 + 64));
        if (v2 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_1400825f0(v2) != 0), 0)) {
                v3 = *(float_u *)a4 + *(float_u *)(g_147bc8c1c + ((uint64_t)*(uint8_t *)&g_147bc8c28 << 2));
                *(uint32_u *)a4 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x469c4000, as_u32(f32_min_x86(20000.0f, v3)), 0, 32);
            }
        }
    }
    return;
}

float sub_1407ecd70(int32_t a1)
{
    if (__builtin_expect(!!(a1 > 4), 0)) {
        return 1.0f;
    }
    return *(float_u *)(g_14aa271fc + ((int64_t)a1 << 2));
}
