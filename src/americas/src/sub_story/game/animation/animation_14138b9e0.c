#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14138b9e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138ba40.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

int8_t sub_14138b9e0(struct s_14138ba40_0 *a1)
{
    struct s_14138b9e0_32 *v1;
    struct s_14138b9e0_33 *v2;
    struct s_14138b9e0_34 *v3;
    uint64_t v4;
    uint8_t v5, v6;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_14138b9e0_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14138b9e0_34 *)v2->f0x10a0_64;
            if (v3 != NULL) {
                v4 = sub_14138ba40(a1, v3->f0x3d30_64);
                v5 = 1;
                v6 = v4;
                return v5 & v6;
            }
        }
        v5 = 0;
        v6 = __clobbered_rcx;
        return v5 & v6;
    }
    return 0;
}
