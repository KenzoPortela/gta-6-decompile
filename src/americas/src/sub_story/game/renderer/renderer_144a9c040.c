#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144a9c040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_1411c3d80.h"
#include "americas/src/sub_story/game/peds/peds_1414c04e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"

void sub_144a9c040(struct s_144a9c040_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144a9c040_32 *v3;
    uint32_t v4, v6;
    struct s_144a9c040_33 *v5;
    struct s_144a9c040_35 *v7;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144a9c040_32 *)sub_140d35050(local_28);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_144a9c040_33 *)sub_144e4f2e0(v4);
    if (v5 == NULL) {
        *(uint8_t *)(sub_1414c06b0(v4) + 32) = a2;
    } else {
        v5->f0x121_8 = (v5->f0x121_8 & 0xbf) | (a2 << 6);
    }
    v6 = v3->f0x9c_32;
    v7 = (struct s_144a9c040_35 *)sub_144dc3fe0(v6);
    if (v7 == NULL) {
        *(uint8_t *)(sub_1411c4190(v6) + 1) = a2;
    } else {
        v7->f0x1c1_8 = a2;
    }
    return;
}
