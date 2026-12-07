#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1426bd630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/peds/peds_1426b9ef0.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"

int8_t class_14628b4f0::vf163(struct s_1400189b0_35 *a2)
{
    uint64_t rbx;
    uint32_t v1, v3, v6, v7;
    uint64_t v2, v4, v8;
    struct s_1426bd630_32 *v5;

    v1 = (rbx & 0xffffffffffffff00) | this->f0x112_8;
    if ((uint8_t)sub_1409f2bb0(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144fc30b0(v1) != 0 || this->f0x10_32 != a2->f0x10_32) {
        return 0;
    }
    v2 = VCALL(a2, 57)(a2);
    v3 = this->f0xf0_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v8 = (((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
            return v2 == v8;
        }
    }
    v8 = 0;
    return v2 == v8;
}
