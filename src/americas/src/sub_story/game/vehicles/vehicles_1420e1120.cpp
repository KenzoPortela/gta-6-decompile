#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420e1120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96550.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420e10e0.h"
#include "americas/src/sub_story/game/scene/scene_14308bf90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_1466196f0::vf4(struct s_1420e1120_1 *a2)
{
    uint64_t rdi;
    struct s_1420e1120_32 *v1;
    uint32_t v2, v5;
    struct s_1420e1120_33 *v3;
    struct s_1420e1120_34 *v4;
    struct s_140a96670_0 *v6;

    v1 = (struct s_1420e1120_32 *)a2->f0xe0_64;
    if (v1 != NULL) {
        v2 = v1->f0xc_32;
        if (v2 + 1 >= 2) {
            if (v2 == 1) {
                return (rdi & 0xffffffffffffff00) | 1;
            }
            return 0;
        }
    }
    v3 = (struct s_1420e1120_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1420e1120_34 *)sub_144f3e9a0(v3->f0x9c_32, 0, 0xffffffff);
    if (v4 == NULL) {
        return 0;
    }
    v5 = this->f0x14_32;
    if (v5 != 0) {
        v6 = (struct s_140a96670_0 *)sub_14308bf90(((void *)(v4->f0x138_64)), v4->f0x140_16, v5, this->f0x18_64, 0);
    } else {
        v6 = (struct s_140a96670_0 *)sub_140a09d30(((void *)(v4->f0x138_64)), v4->f0x140_16, 0);
    }
    if (v6 != NULL) {
        if ((uint8_t)sub_14114fcc0(v6) != 0) {
            return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        }
    }
    if (this->f0x20_8 == 1) {
        if (v4->f0x550_32 == 1) {
            return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
