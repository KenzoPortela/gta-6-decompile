#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141fc85f0.h"
#include "americas/src/sub_story/game/physics/physics_1400535a0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/audio/audio_14161d0e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t class_146337d60::vf21()
{
    uint64_t rbx;
    uint32_t v1, v2;
    struct s_141fc85f0_32 *v3;
    uint128_t v4, v5, v6;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0xd0_32 & 0x1fc0000;
    if (v1 != 0x80000) {
        v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1 == 0x80000);
        sub_144ecf9b0();
        return v2;
    }
    v3 = (struct s_141fc85f0_32 *)sub_140dcee30(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0x230_32);
    if (v3 == NULL) {
        v4 = 0x3f000000;
        v5 = 0x3f000000;
        v6 = 0x3f800000;
    } else {
        v4 = v3->f0x7c_32;
        v5 = v3->f0x80_32;
        v6 = v3->f0x78_32;
    }
    sub_14042fa70(((struct class_14633aab0 *)(this->f0x310_64)), 0x72a30e2f, v4);
    sub_14042fa70(((struct class_14633aab0 *)(this->f0x310_64)), 0x8ad9c41b, v5);
    sub_14042fa70(((struct class_14633aab0 *)(this->f0x310_64)), 0x6c2323bf, v6);
    v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1 == 0x80000);
    sub_144ecf9b0();
    return v2;
}
