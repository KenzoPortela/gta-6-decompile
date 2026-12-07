#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1404d5640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6b0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"

int8_t sub_1404d5640(uint32_t a1, uint128_t a2)
{
    struct s_1404d5640_32 *v1;
    struct s_1404d5640_33 *v2;
    uint64_t v3;
    uint32_t v4, v5;

    v1 = (struct s_1404d5640_32 *)sub_144f855e0(a1);
    if ((v1->f0x14_8 & 2) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1404d56e0(v1->f0x38_32, v1->f0x3c_32, a2) == 0), 0)) {
            return 0;
        }
    }
    v2 = (struct s_1404d5640_33 *)sub_144edc640(a1);
    if (v2 == NULL) {
        return 1;
    }
    v3 = sub_144edc6b0(v2->f0x1c_32, v2->f0x20_32);
    v4 = f32_to_i32_trunc(as_f32((uint32_t)a2) * 7000.0f);
    v5 = (v4 > 133 ? v4 : 133) - (uint32_t)v3 - 133;
    if (__builtin_expect(!!(v5 > 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1404d5710)(v1, (uint32_t)v5,   &v3);
    }
    return v5 < 1;
}

uint64_t sub_1404d56e0(uint32_t a1, uint32_t a2, float a3)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a2 * a3) + a1;
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((v1 > v2) | (v1 < a1));
}

void sub_1404d5710(struct s_1404d5710_0 *a1, uint64_t a2)
{
    a1->f0x38_64 = (a2 << 32) | *(uint32_u *)&g_14abbef40;
    return;
}
