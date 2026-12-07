#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1426c58f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/audio/audio_14123c490.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"

int8_t class_146272290::vf163(struct s_1426c58f0_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v3, v7, v8;
    uint64_t v2, v4, v5;
    struct s_1426c58f0_32 *v6;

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
    if (v4 == 0x1ffff) {
        v5 = 0;
    } else {
        v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0;
        }
    }
    if (v2 == v5) {
        if (this->f0x130_32 == a2->f0x130_32) {
            return 1;
        }
    }
    return 0;
}
