#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144a9b5e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/renderer/renderer_141755d40.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"

void sub_144a9b5e0(struct s_144a9b5e0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144a9b5e0_32 *v3;
    uint32_t v4, v6;
    struct s_144a9b5e0_33 *v5;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144a9b5e0_32 *)sub_140d35050(local_20);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_144a9b5e0_33 *)sub_144e24670(v4);
    if (v5 == NULL) {
        *(uint8_t *)(sub_141755d40(v4) + 12) = a2;
    } else {
        v6 = v5->f0x10_32;
        if ((uint8_t)((v6 >> 9) & 1) != a2) {
            v5->f0x10_32 = (v6 & 0xfffffdff) | ((uint32_t)a2 << 9);
            if ((v5->f0x30_64 | v5->f0x20_64) != 0) {
                ((fn_t)v5->f0x38_64)((void *)v5 + 32, 9); return;
            }
        }
    }
    return;
}
