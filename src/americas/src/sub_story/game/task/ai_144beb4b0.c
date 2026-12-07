#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144beb4b0.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1c40.h"
#include "americas/src/sub_story/game/peds/peds_1403d1e90.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"

int32_t sub_144beb4b0(uint64_t a1, struct s_144beb4b0_1 *a2)
{
    struct s_144beb4b0_32 *v1;

    if (a1 != 0 && a2 != NULL && ((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1) {
        v1 = (struct s_144beb4b0_32 *)sub_1451e6790(a2->f0x9c_32);
        if (v1 != NULL) {
            return sub_1403d1e90(v1->f0x10_64, a1);
        }
    }
    return 0;
}
