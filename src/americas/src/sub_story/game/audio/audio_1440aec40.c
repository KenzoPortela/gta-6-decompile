#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440aec40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_1440aec40(struct s_1440aec40_0 *a1, uint16_t a2)
{
    void *v1;
    uint64_t v2;

    sub_140004b40(&g_1499a7a10);
    if ((a1->f0x1c_32 & 0x7fffffff) <= a2) {
        v1 = NULL;
    } else {
        v2 = a1->f0x20_64;
        v1 = (void *)(((uint32_t)((uint64_t)a2 * 5) << 4) + (v2 != 1 ? v2 + (uint64_t)a1 + 32 : 0));
    }
    sub_144d9dab0(&g_1499a7a10);
    return v1;
}
