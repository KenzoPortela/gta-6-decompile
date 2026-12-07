#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ebf670.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_14006bbf0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144ebf770.h"
#include "americas/src/sub_story/game/system/system_144ec0fc0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

uint128_t sub_144ebf670(struct s_144ebf670_0 *a1)
{
    uint32_t v1, v2, v3;
    struct s_144ebf670_32 *v4;
    void *v5;
    uint128_t v6, v9;
    uint64_t v7;
    float v8;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (uint32_t)sub_144ebf770(v1, 1);
    if (v2 > 6) {
        return 0;
    }
    v3 = v2 & 0x1f;
    if (!(lshr32(68, v3) & 1)) {
        if (!(lshr32(26, v3) & 1)) {
            return 0;
        }
        v4 = (struct s_144ebf670_32 *)sub_144e2a2d0(v1);
        if (v4 == NULL) {
            return 0;
        }
        v5 = (void *)v4->f0x30_64;
        if (v5 == NULL) {
            return 0;
        }
        ((int8_t (*)(FD_ANYARGS))sub_144ec0fc0)(sub_144f124c0(v5, 0),   &v6);
        v7 = sub_14006bbf0(sub_14506c3d0(v1));
        v8 = as_f32((uint32_t)v6) + as_f32((uint32_t)v6);
        v9 = insert128(v6, as_u32(v8), 0, 32);
        if (v8 > 1.0f || 0.0f > v8) {
            if (v7 == 0) {
                return ~insert128(v6, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8)), 0, 32);
            }
        } else if (v7 == 0) {
            return v9;
        }
        return sub_144d9ff70(v7 + 224, v6);
    }
    return 0x3f800000;
}
