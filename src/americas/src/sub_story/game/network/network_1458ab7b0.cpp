#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458ab7b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"

uint64_t class_1461a5900::vf7(struct s_140093020_32 *a2, struct s_1458ab7b0_2 *a3, float a4)
{
    struct s_1458ab7b0_32 *v1;
    float v2, v3, v4, v6;
    uint32_t v5;

    if (a2 != NULL) {
        v1 = (struct s_1458ab7b0_32 *)a3->f0x30_64;
        v2 = a4 * 0.0009765625f * (float)(int32_t)(uint32_t)a2->f0x48_16;
        this->f0x48_f32 = v2;
        this->f0x4c_f32 = v2;
        v3 = v2 * this->f0x74_f32;
        v4 = v1->f0x10_f32;
        v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1, 84);
        if (v5 != -1) {
            v4 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1, v5));
        }
        v6 = f32_fma(v4, 0.05f, this->f0x44_f32);
        this->f0x50_f32 = v3;
        this->f0x54_f32 = v2 * -0.5f * v6;
    }
    return ((uint64_t)(sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x38_64)), 0)));
}
