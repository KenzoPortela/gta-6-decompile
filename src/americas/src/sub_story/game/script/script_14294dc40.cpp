#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14294dc40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"

int8_t class_1461a4b20::vf13(struct s_14294dc40_1 *a2, uint64_t a3)
{
    int32_t v1;
    void *v2;
    uint32_t v3, v4, v6, v7;
    struct s_14294dc40_32 *v5;
    uint64_t v8, v9;
    float v10, v12;
    uint8_t v11;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = a2->f0x0_32;
    if (v1 < 2) {
        return v1 > 1;
    }
    v2 = *(ptr_u *)&g_14a9e88c0;
    v3 = a2->f0xa0a0_32;
    local_60 = a3;
    v4 = a2->f0xa0a4_32;
    local_64 = v3;
    v5 = (struct s_14294dc40_32 *)sub_1451b68d0(v2, v3, v4);
    if (v5 == NULL) {
        v6 = 0xffffffff;
    } else {
        v6 = v5->f0x14_32;
    }
    if (v1 == 2) {
        v7 = 0xffffffff;
    } else {
        v7 = a2->f0xa0a8_32;
    }
    v8 = this->vt->vf5(this);
    this->vt->vf2(this, local_58, v8);
    v9 = sub_140ec6200(v2, v6, local_64, v4, v7, ((uint64_t)(local_58)), 1, 0);
    v10 = a2->f0xc8a4_f32;
    v11 = 1;
    if (v10 != -1.0f) {
        v12 = v10 - (float)(int32_t)(int8_t)v9;
        v11 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v12) ^ u128(0x8000000080000000, 0x8000000080000000))), v12) >= 1.0f;
    }
    *(uint8_t *)local_60 = v11;
    return v1 > 1;
}
