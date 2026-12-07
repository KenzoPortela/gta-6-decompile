#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426eb5b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_1426eb520.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"

uint64_t class_1465318e0::vf86(struct s_140001440_32 *a2)
{
    uint32_t v1, v3;
    struct s_1426eb5b0_32 *v2;
    uint64_t v4;

    v1 = this->f0xb8_32;
    if (v1 == 0x1ffff) {
        return 163;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        v4 = 163;
    } else if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000) || v2->f0x0_64 == 0) {
        v4 = 163;
    } else {
        v4 = ((uint64_t)(uint8_t)sub_144db7b20(a2->f0x9c_32) << 3) + 1;
    }
    return v4;
}
