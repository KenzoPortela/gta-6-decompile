#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa8530.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_141338700.h"

int8_t sub_144aa8530(uint32_t a1)
{
    struct s_144aa8530_32 *v1;
    uint32_t v2;
    uint8_t v3;

    v1 = *(ptr_u *)&g_14a922ec8;
    v2 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)(a1 >> 8) << 2));
    if ((~v2 & v1->f0x30_32) != 0 || ((v2 ^ (a1 << 24)) & 0x7f000000) != 0) {
        v3 = 0;
    } else {
        v3 = v1->f0x0_64 != 0;
    }
    return v3;
}
