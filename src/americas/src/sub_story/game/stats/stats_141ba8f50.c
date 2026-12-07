#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ba8f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"

void *sub_141ba8f50(uint32_t a1, uint64_t a2)
{
    struct s_141ba8f50_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_141ba8f50_33 *v5;

    if (a2 != 0) {
        return sub_140686700(a2);
    }
    if (a1 == 0x1ffff) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14abbe2e8;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return NULL;
    }
    if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = (struct s_141ba8f50_33 *)sub_144fbbe70(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
            if (v5 != NULL) {
                return (void *)v5->f0x40_64;
            }
        }
    }
    return NULL;
}
