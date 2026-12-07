#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be8db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/control/control_1406f8830.h"
#include "americas/src/sub_story/game/system/system_1456e0320.h"

int32_t sub_144be8db0(struct s_144be8db0_0 *a1)
{
    struct s_144be8db0_32 *v1;
    uint32_t v2;
    void *v3;
    uint32_t local_10;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144be8db0_32 *)sub_1456e0320(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)v1->f0x48_64;
        if (v3 == NULL) {
            sub_1406f8830(&local_10);
            v2 = local_10;
        } else {
            v2 = *(uint32_u *)v3;
        }
    }
    return v2;
}
