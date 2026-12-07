#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145cc2c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb74c0.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"

int8_t class_146284830::vf163(struct s_1400189b0_35 *a2)
{
    uint64_t rbx;
    uint32_t v1, v2, v5, v6;
    uint64_t v3, v7, v8;
    struct s_145cc2c60_32 *v4;

    v1 = (rbx & 0xffffffffffffff00) | this->f0x112_8;
    if (__builtin_expect(!!((uint8_t)sub_1409f2bb0(v1) == 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144fc30b0(v1) != 0 || this->f0x10_32 != a2->f0x10_32), 0)) {
        return 0;
    }
    v2 = this->f0xf0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v7 = (((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
            v8 = VCALL(a2, 57)(a2);
            return v7 == v8;
        }
    }
    v7 = 0;
    v8 = VCALL(a2, 57)(a2);
    return v7 == v8;
}
