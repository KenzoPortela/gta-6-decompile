#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144aac040.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_1451f88f0.h"

uint128_t sub_144aac040(struct s_144aac040_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_144aac040_32 *v3;
    uint8_t v4;
    struct s_144aac040_33 *v5;
    struct s_144aac040_34 *v6;
    float v7;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144aac040_32 *)sub_140d35050(local_18);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0xfa_8;
    if (v4 > 14) {
        return 0;
    }
    if (!(((uint32_t)0x707f >> ((uint32_t)v4 & 0x1f)) & 1)) {
        return 0;
    }
    v5 = (struct s_144aac040_33 *)((void * (*)(FD_ANYARGS))sub_144f1bf10)(v3->f0x9c_32, 127);
    if (v5 != NULL) {
        v6 = (struct s_144aac040_34 *)sub_1451f88f0(v5->f0x24_32, v5->f0x30_64, a2);
        if (v6 == NULL) {
            return 0;
        }
        v7 = *(float_u *)(v6->f0x8_64 + 8);
        return ~(uint128_t)(uint32_t)-(int32_t)(v7 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32);
    }
    return 0;
}
