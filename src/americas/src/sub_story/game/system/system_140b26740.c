#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b26740.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/system/system_140b267c0.h"
#include "americas/src/sub_story/game/physics/physics_144d9df50.h"

uint64_t sub_140b26740(void)
{
    float v1;
    bool v2;
    uint64_t v3;
    uint128_t v4, v5;

    v1 = as_f32((uint32_t)sub_140b267c0());
    v2 = f32_unordered(v1, 0.0f);
    if (f32_lessgreater(v1, 0.0f) || v2) {
        v3 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)&g_14ab7f990 + 362) != 0) {
            v4 = 0x3daaaaab;
        } else {
            v4 = 0x3d2aaaab;
        }
        v5 = sub_144d9df50();
        v3 = (uint32_t)(v_fcmp_ole32x4(insert128(0x3f400000, as_u32(0.75f - as_f32((uint32_t)v4)), 0, 32), v5) | v_fcmp_olt32x4(v5, insert128(v4, as_u32(as_f32((uint32_t)v4) + 0.25f), 0, 32)));
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
