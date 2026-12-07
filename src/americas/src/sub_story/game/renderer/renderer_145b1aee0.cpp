#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b1aee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"

uint64_t class_146660100::vf67()
{
    uint32_t v1, v3, v4, v5;
    struct s_145b1aee0_32 *v2;
    uint64_t v6;

    v1 = this->f0x51c_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return 0;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
        v6 = 0;
    } else {
        v6 = v3 * v2->f0x8_32 + v2->f0x0_64;
    }
    return v6;
}
