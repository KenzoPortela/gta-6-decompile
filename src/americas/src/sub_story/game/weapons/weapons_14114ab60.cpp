#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14114ab60.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114ac30.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/script/script_14573e2d0.h"

void class_1465b7d20::sub_14114ab60(void *a2, struct s_14114ab60_2 *a3, struct s_1402d18b0_33 *a4)
{
    uint64_t v1;
    uint32_t v2;
    struct s_14114ab60_32 *v3;
    float v4;
    uint128_t v5, v6;

    if ((int32_t)this->f0x108_32 > -1) {
        this->f0xa8_64 = 0xffffffff;
        this->f0xa0_64 = 0;
    } else {
        v1 = sub_1450e1d70(a4, a2);
        v2 = this->f0xa8_32;
        this->f0xa8_32 = v1;
        v3 = (struct s_14114ab60_32 *)sub_14114ac30(((struct s_14000b830_32 *)(a3->f0x20_64)), a4->f0x8_64, (uint32_t)v1);
        this->f0xa0_64 = (uint64_t)v3;
        v4 = this->f0xac_f32;
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4)) && v2 == (uint32_t)v1) {
            return;
        }
        if (v3 == NULL) {
            v5 = 0;
        } else {
            v5 = v3->f0x44_32;
        }
        ((uint128_t (*)(FD_ANYARGS))sub_14573e2d0)(a4->f0x8_64, (uint32_t)v1, v5,   &v6);
        this->f0xac_32 = v6;
    }
    return;
}
