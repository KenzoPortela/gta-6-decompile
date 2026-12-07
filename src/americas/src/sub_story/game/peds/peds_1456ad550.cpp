#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ad550.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_140594980.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/text/text_1458c9570.h"

void class_1461a5900::vf8(uint64_t a2, void *a3)
{
    float v1, v2;
    uint8_t local_70[8];
    uint128_t local_68;
    uint8_t local_58[32];

    if (this->f0x79_8 == 1) {
        local_68 = *(uint64_u *)a3;
        sub_1456ad610(local_70, &local_68);
        v1 = *(float_u *)&local_70[4] + this->f0x54_f32;
        v2 = *(float_u *)local_70 + this->f0x50_f32;
        sub_14538eaf0(((struct s_140185980_3 *)(local_58)));
        sub_1458c9840(((struct s_14102dcd0_34 *)(local_58)), this->f0x48_32);
        sub_1458c98c0(((struct s_141b590d0_32 *)(local_58)), this->f0x4c_32);
        *(float_u *)&local_58[12] = v2 + *(float_u *)&local_58[12];
        *(float_u *)&local_58[28] = v1 + *(float_u *)&local_58[28];
        sub_140594980(((struct s_14052fd70_32 *)(this->f0x38_64)));
        sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x38_64)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
    }
    return;
}

void sub_1456ad610(void *a1, void *a2)
{
    *(uint64_u *)a1 = v_fmul32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), *(uint128_u *)a2);
    return;
}
