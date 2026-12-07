#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1420b9510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88460.h"
#include "americas/src/sub_story/game/weapons/weapons_14114ab60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114ac30.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/script/script_14573e2d0.h"

void class_1465b7d20::sub_1420b9510(struct s_1400016d0_33 *a2, struct s_14114ab60_2 *a3, struct s_1402d18b0_33 *a4)
{
    int32_t v1, v2, v5;
    uint8_t v3;
    struct s_1420b9510_32 *v4;
    struct s_1420b9510_33 *v6;
    uint128_t v7, v8;

    v1 = this->f0xa8_32;
    v2 = this->f0xb8_32;
    this->f0xb8_64 = 0xffffffff;
    this->f0xb0_64 = 0;
    if (v1 < 0) {
        v3 = 0;
        this->f0x132_8 = (this->f0x132_8 & 0xbf) | (uint8_t)(v2 > -1 ? 0 : (uint32_t)v3);
        return;
    }
    v4 = (struct s_1420b9510_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v4 == NULL) {
        v3 = 0;
        this->f0x132_8 = (this->f0x132_8 & 0xbf) | (uint8_t)(v2 > -1 ? 0 : (uint32_t)v3);
        return;
    }
    v5 = v4->f0x5f8_32;
    if (((v5 == v1) | (v5 < 0)) == 0) {
        this->f0xb8_32 = v5;
        this->f0xb0_64 = ((uint64_t)(sub_14114ac30(((struct s_14000b830_32 *)(a3->f0x20_64)), a4->f0x8_64, (uint32_t)v5)));
        v6 = (struct s_1420b9510_33 *)this->f0xa0_64;
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = v6->f0x44_32;
        }
        ((uint128_t (*)(FD_ANYARGS))sub_14573e2d0)(a4->f0x8_64, (uint32_t)v5, v7,   &v8);
        this->f0xbc_32 = v8;
        v3 = ((int32_t)this->f0xb8_32 > -1) << 6;
        this->f0x132_8 = (this->f0x132_8 & 0xbf) | (uint8_t)(v2 > -1 ? 0 : (uint32_t)v3);
        return;
    }
    v3 = 0;
    this->f0x132_8 = (this->f0x132_8 & 0xbf) | (uint8_t)(v2 > -1 ? 0 : (uint32_t)v3);
    return;
}
