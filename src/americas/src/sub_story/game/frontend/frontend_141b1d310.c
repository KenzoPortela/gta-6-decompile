#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d310.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/network/network_1412deb60.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145848610.h"

void *sub_141b1d310(struct s_141b1d310_0 *a1, struct s_141b1d310_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint128_t local_28;

    local_28 = 0;
    sub_1412df150(a2->f0x10_32, &local_28);
    if (__builtin_expect(!!((uint8_t)sub_141b1d380(a1->f0x118_32, a2) != 0), 0)) {
        v1 = a2->f0x30_32;
        v2 = (void *)sub_144e7e0f0(sub_144ddb100(2), v1, 117);
        if (v2 != NULL) {
            return v2;
        }
    }
    v2 = (void *)sub_145848610(&local_28);
    return v2;
}

int8_t sub_141b1d380(uint32_t a1, struct s_141b1d380_1 *a2)
{
    uint32_t v1, v3;
    uint8_t v2;

    v1 = a2->f0x1_32 & 3;
    v2 = 1;
    if (__builtin_expect(!!(((a1 == 0) | (v1 != 1)) == 1), 1)) {
        v3 = a2->f0x34_32;
        if (v3 != 0) {
            if (f32_fma(a2->f0x2c_f32, 1000.0f, (float)(int64_t)(uint64_t)v3) > (float)(int64_t)(uint64_t)*(uint32_u *)&g_14aa31adc) {
                return v2;
            }
        }
        v2 = 0;
    }
    return v2;
}
