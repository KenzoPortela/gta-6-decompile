#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426e8290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_1426e7dc0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

uint64_t class_1462102f0::vf86(struct s_140001440_32 *a2)
{
    uint32_t v1, v2, v5;
    uint64_t v3;
    struct s_1426e8290_32 *v4;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144db7b20(v1) != 0) {
        return 9;
    }
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return 61;
    }
    v2 = this->f0xa4_32;
    if (v2 == 0x1ffff) {
        v3 = 159;
    } else {
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((~v5 & v4->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 159;
        } else {
            v3 = ((uint64_t)(v4->f0x0_64 == 0) << 1) + 157;
        }
    }
    return v3;
}
