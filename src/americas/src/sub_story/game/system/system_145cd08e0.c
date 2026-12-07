#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145cd08e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/frontend/frontend_141029fa0.h"

int32_t sub_145cd08e0(void)
{
    struct s_145cd08e0_32 *v1;
    uint32_t v2;
    struct s_145cd08e0_33 *v3;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_145cd08e0_33 *)sub_141029fa0(v1->f0x9c_32);
        if (v3 != NULL) {
            v2 = *(uint32_u *)v3->f0x50_64;
        } else {
            v2 = 0;
        }
    }
    return v2;
}
