#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443e4390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1409381e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b0da50.h"
#include "americas/src/sub_story/game/audio/audio_1443e42e0.h"

uint64_t class_1465ff750::vf4()
{
    struct s_142b0da50_0 *v1;
    uint64_t v2, v3;
    uint128_t v4, v7;
    float v5, v6;

    v1 = (struct s_142b0da50_0 *)sub_1409381e0(this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = ((int32_t (*)(FD_ANYARGS))sub_142b0da50)(v1, this->f0x14_32,   &v4);
    if (this->f0x20_8 == 1) {
        v2 = (v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 != 0);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((uint32_t)v3 != 0) {
        v5 = this->f0x18_f32;
        v6 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - (uint32_t)v3) * 0.001f;
        v7 = insert128(v4, as_u32(v6), 0, 32);
        if (!(v5 >= 0.0f) || !(v6 > v5)) {
            v2 = (uint32_t)(v_fcmp_uge32x4(v7, (uint128_t)as_u32(v5)) | v_fcmp_ugt32x4(0, (uint128_t)this->f0x1c_32));
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
