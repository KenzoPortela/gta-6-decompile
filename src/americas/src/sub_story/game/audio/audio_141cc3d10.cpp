#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cc3d10.h"
#include "americas/src/sub_story/game/network/network_1417cb6d0.h"
#include "americas/src/sub_story/game/network/network_1417cba00.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int8_t class_1466736f0::sub_141cc3d10()
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    float v5, v7;
    uint128_t v6, v8;

    if (__builtin_expect(!!((this->f0x148_8 & 8) != 0), 1)) {
        return 0;
    }
    if ((this->f0x130_8 & 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1417cba00(*(uint32_u *)(this->f0x10_64 + 156)) != 0) {
        return 0;
    }
    v1 = sub_144fd53c0();
    v2 = this->f0x4d8_32;
    v3 = sub_144dc06d0(v2, (uint32_t)v1);
    if (__builtin_expect(!!((uint32_t)v3 < 0x240c8400), 0)) {
        v4 = sub_144fd53c0();
        v5 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06d0(v2, (uint32_t)v4);
        v6 = this->vt->vf138(this, (uint32_t)v4,   &v3);
        if (as_f32((uint32_t)v6) * 1000.0f > v5) {
            return 0;
        }
    }
    if ((this->f0x130_8 & 0x20) != 0) {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf132)(this)   == 0) {
            return 0;
        }
        v7 = this->f0x4d4_f32;
        v8 = this->vt->vf139(this,   &v3);
        if (as_f32((uint32_t)v8) > v7) {
            return 0;
        }
    }
    return 1;
}
