#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587bd50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9dfe0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"

uint64_t sub_14587bd50(struct s_14587bd50_0 *a1, struct s_14587bd50_1 *a2, uint64_t a3)
{
    uint128_t v1;
    struct s_14587bd50_32 *v2;
    float v3;
    uint32_t v4;
    uint128_t local_28;

    if (*(float_u *)(a1->f0x2c0_64 + 40) > 0.0f) {
        local_28 = *(uint128_t *)((void *)a2 + 80);
        ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_28,   &v1);
        a3 = (uint32_t)a3;
        if (f32_lessgreater(as_f32((uint32_t)v1), 3.4028235e38f) || f32_unordered(as_f32((uint32_t)v1), 3.4028235e38f)) {
            v2 = (struct s_14587bd50_32 *)a1->f0x2c0_64;
            v3 = v2->f0x28_f32;
            if (as_f32((uint32_t)v1) > v3 * v3) {
                return (uint64_t)v2;
            }
        }
    }
    *(uint128_t *)((void *)a1 + ((uint32_t)(uint8_t)a3 << 4) + 32) = *(uint128_t *)((void *)a2 + 80);
    *(uint64_u *)((void *)a1 + ((uint64_t)(uint8_t)a3 << 3) + 104) = a2->f0xb0_64;
    v4 = *(uint32_u *)&g_14abbef40;
    a1->f0x2d8_32 = v4;
    return v4;
}
