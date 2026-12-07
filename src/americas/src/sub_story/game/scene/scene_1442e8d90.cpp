#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1442e8d90.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140093430.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/frontend/frontend_140db7a60.h"
#include "americas/src/sub_story/game/audio/audio_1412a94d0.h"
#include "americas/src/sub_story/game/network/network_141a2a580.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1465cb4e0::vf4(struct s_140a7ba40_1 *a2)
{
    struct s_1442e8d90_32 *v1;
    uint128_t v2, v5;
    struct s_140a7bac0_0 *v3;
    struct s_1442e8d90_33 *v4;
    uint64_t v6;

    v1 = (struct s_1442e8d90_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    v2 = sub_140ab8580(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32);
    v3 = (struct s_140a7bac0_0 *)a2->f0x90_64;
    v4 = (struct s_1442e8d90_33 *)sub_140a7bac0(v3);
    if (v4 == NULL) {
        v4 = (struct s_1442e8d90_33 *)sub_140db7a60(v3);
        if (v4 != NULL) {
            v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v2)), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v2)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v4 = (struct s_1442e8d90_33 *)sub_1412a94d0(insert128(v5, as_u32(as_f32((uint32_t)v5) * v4->f0x48_f32), 0, 32), this->f0x10_32, this->f0x14_32, this->f0x18_8);
            v6 = 1;
            return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & (uint8_t)(uint64_t)v4);
        }
    }
    v6 = 0;
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & (uint8_t)(uint64_t)v4);
}
