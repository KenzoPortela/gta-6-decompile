#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e8bda0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_1452efd70.h"

int8_t sub_145e8bda0(struct s_145e8bda0_0 *a1, struct s_1402a6520_1 *a2)
{
    uint64_t v1, v2;
    struct s_145e8bda0_32 *v3;
    uint32_t v4;
    struct s_144ef3fe0_0 *v5;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_145e8bda0_32 *)sub_140d35050(local_20);
    if (v3 != NULL) {
        v4 = v3->f0x9c_32;
        if ((uint8_t)sub_1452efd70(v4) != 0) {
            v5 = (struct s_144ef3fe0_0 *)sub_144e72cf0(v4);
            if (v5 != NULL) {
                sub_1402a6520(v5, a2, 2);
                return 1;
            }
        }
    }
    return 0;
}
