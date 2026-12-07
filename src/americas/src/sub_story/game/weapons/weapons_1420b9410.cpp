#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1420b9410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88460.h"
#include "americas/src/sub_story/game/weapons/weapons_14114ab60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114ac30.h"
#include "americas/src/sub_story/game/camera/camera_1438542b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/script/script_14573e2d0.h"

void class_1465b7d20::sub_1420b9410(struct s_1400016d0_33 *a2, struct s_14114ab60_2 *a3, struct s_1402d18b0_33 *a4)
{
    struct s_1420b9410_32 *v1;
    uint32_t v2;
    int32_t v3;
    uint64_t v4;
    struct s_1420b9410_33 *v5;
    uint128_t v6, v7;

    v1 = (struct s_1420b9410_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0x5f8_32;
    }
    v3 = this->f0x108_32;
    if (v3 > -1) {
        v2 = (uint32_t)sub_1438542b0(((struct s_1400016d0_33 *)(a3)), a2, (uint32_t)v3);
    }
    if ((int32_t)this->f0xa8_32 < 0) {
        v4 = a4->f0x8_64;
        if ((uint8_t)sub_1451edeb0(v4, v2) != 0) {
            this->f0x88_32 = v2;
            v5 = (struct s_1420b9410_33 *)sub_14114ac30(((struct s_14000b830_32 *)(a3->f0x20_64)), v4, v2);
            this->f0x80_64 = (uint64_t)v5;
            if (v5 == NULL) {
                v6 = 0;
            } else {
                v6 = v5->f0x44_32;
            }
            ((uint128_t (*)(FD_ANYARGS))sub_14573e2d0)(a4->f0x8_64, v2, v6,   &v7);
            this->f0x8c_32 = v7;
            this->f0x130_8 = (this->f0x130_8 & 0xfe) | (this->f0x100_32 == v2);
            return;
        }
    }
    this->f0x88_64 = 0x3f800000ffffffff;
    this->f0x80_64 = 0;
    return;
}
