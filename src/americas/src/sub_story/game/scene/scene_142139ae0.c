#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142139ae0.h"
#include "americas/src/sub_story/game/audio/audio_14000a790.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"

int8_t sub_142139ae0(struct s_142139ae0_0 *a1, void *a2)
{
    uint32_t v1;
    uint8_t v2;
    struct s_142139ae0_32 *v3;
    uint64_t v4, v5;

    v1 = a1->f0xf4_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1 + 256;
        v4 = v1;
        for (;;) {
            v5 = sub_144dd0bd0(v3->f0x0_32);
            if (v5 == (uint64_t)a2) break;
            if (v4 == 1) {
                return 0;
            }
            v3 = (void *)v3 + 144;
            v4 = v4 - 1;
        }
        v2 = v3->f0x7f_8;
    }
    return v2;
}
