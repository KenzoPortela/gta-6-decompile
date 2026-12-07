#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14209fac0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"

void class_14655ce30::vf15()
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_14209fac0_32 *v4;

    if (this->f0x8_64 == 0) {
        return;
    }
    v1 = this->f0x10_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = (uint32_t)v1;
    for (;;) {
        if (v2 >= this->f0x10_32) goto continue_b6;
        v3 = v2 << 3;
        v4 = ((struct s_14003d350_38 *)(*(ptr_u *)(this->f0x8_64 + v3)));
        if (__builtin_expect(!!(v4 != NULL && v4->f0x30_8 == 6), 0)) {
            this->vt->vf17__purecall(this, v4);
            *(uint64_u *)(this->f0x8_64 + v3) = 0;
            *(uint8_t *)&g_1498f14c8 = 0;
        }
    continue_b6:
        if ((int64_t)v2 > 0) {
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    return;
}
