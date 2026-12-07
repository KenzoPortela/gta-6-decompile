#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141f9ce50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_14060c420.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"

int8_t class_146265ec0::vf163(struct s_1400189b0_35 *a2)
{
    uint64_t rbx;
    uint32_t v1, v2, v6, v7, v8, v12, v13;
    uint64_t v3, v4, v9, v10, v14;
    struct s_141f9ce50_32 *v5;
    struct s_141f9ce50_33 *v11;

    v1 = (rbx & 0xffffffffffffff00) | this->f0x112_8;
    if ((uint8_t)sub_1409f2bb0(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144fc30b0(v1) != 0 || this->f0x10_32 != a2->f0x10_32) {
        return 0;
    }
    v2 = this->f0xf0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 == 0x1ffff), 0)) {
        v4 = 0;
    } else {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0;
        }
    }
    if (__builtin_expect(!!(v4 != VCALL(a2, 57)(a2)), 1)) {
        return 0;
    }
    v8 = this->f0xf4_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        v10 = 0;
    } else {
        v11 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v11 == NULL) {
            v10 = 0;
        } else {
            v12 = v11->f0x30_32;
            v13 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
            v10 = (((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v9 + v11->f0x0_64 : 0;
        }
    }
    v14 = VCALL(a2, 131)(a2);
    if (v10 == v14) {
        return 1;
    }
    return 0;
}
