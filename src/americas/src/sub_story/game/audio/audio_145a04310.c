#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a04310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a2e70.h"
#include "americas/src/sub_story/game/audio/audio_144529550.h"

int8_t sub_145a04310(struct s_145a04310_0 *a1)
{
    struct s_145a04310_32 *v1;
    uint64_t v2, v5, v6;
    float v3, v4;
    uint32_t v7;

    v1 = (struct s_145a04310_32 *)VCALL(a1, 6)(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint32_u *)&g_14abbef40 < v1->f0x10_32) {
        return 0;
    }
    v2 = VCALL(a1, 8)(a1);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        return 0;
    }
    v3 = v1->f0x8_f32;
    v4 = v1->f0xc_f32;
    if (__builtin_expect(!!(v3 > 0.0f || v4 > 0.0f), 0)) {
        v5 = *(uint64_u *)&g_14ab7ef38;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v6;
        v7 = (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fffff), (v4 - v3) * 1.1920929e-7f, v3) * 1000.0f) + *(uint32_u *)&g_14abbef40;
        v1->f0x10_32 = v7;
        v2 = v7;
    }
    a1->f0x14_8 = 1;
    return 1;
}
