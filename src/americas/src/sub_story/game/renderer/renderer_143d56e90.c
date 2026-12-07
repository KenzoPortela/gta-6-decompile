#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d56e90.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/network/network_1416eae90.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

int8_t sub_143d56e90(struct s_143d56e90_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    float v2, v4;
    uint128_t v3;
    uint64_t v5, v6, v7;
    uint8_t local_1d;
    uint32_t local_1c;

    if ((a2 & 0xffffffffffff) != (a3 & 0xffffffffffff)) {
        return 0;
    }
    if ((uint8_t)sub_1416eaeb0(a1, a2, &local_1d, &local_1c) == 0) {
        return 0;
    }
    v1 = local_1c;
    v2 = *(float_u *)(a1->f0x2c8_64 + (uint64_t)v1 * 1344 + 12);
    ((void (*)(FD_ANYARGS))sub_145056b30)(a1->f0x8_64, v1,   &v3);
    v4 = v2 / as_f32((uint32_t)v3);
    if (local_1d != 1) {
        return 0.1f >= v4;
    }
    if (v4 > 0.1f) {
        v5 = *(uint64_u *)&g_146df5b88;
        v6 = v5 >> 32;
        v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + v6;
        *(uint64_u *)&g_146df5b88 = v7;
        return v4 > (float)(int32_t)((uint32_t)v7 & 0x7fff) * 3.051851e-5f;
    }
    return 0;
}
