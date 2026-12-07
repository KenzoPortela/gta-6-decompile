#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145006910.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"

uint64_t sub_145006910(struct s_145006910_0 *a1, uint64_t a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint64_t local_20;
    uint32_t local_18;

    local_20 = a2;
    sub_145213ee0(&local_20, &local_18);
    if (local_18 - 1 > 0xfffffffc) {
        return 0;
    }
    v1 = (uint32_t)a2 >> 24;
    if (v1 < a1->f0x60_16) {
        v2 = a1->f0x58_64 + (uint64_t)v1 * 248;
        if (*(uint8_t *)(v2 + 241) == 1) {
            v3 = (uint32_t)a2 & 0xffffff;
            if (v3 < *(uint32_u *)(v2 + 24)) {
                return sub_144dd34d0(a1, v3 + *(uint64_u *)(v2 + 16));
            }
        }
    }
    return 0;
}
