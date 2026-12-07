#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144beb660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140acb850.h"
#include "americas/src/sub_story/game/camera/camera_140bc0170.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void sub_144beb660(void *a1)
{
    struct s_144beb660_32 *v1;
    uint32_t v2;
    struct s_144beb660_33 *v3;
    struct s_144beb660_34 *v4;
    struct s_140e9aa80_0 *v5;
    struct s_144beb660_35 *v6;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = (struct s_144beb660_33 *)sub_144da6540(v1->f0x9c_32);
    if (v3 == NULL) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v4 = (struct s_144beb660_34 *)v3->f0x1080_64;
    if (v4 == NULL || (v4->f0xb4_8 & 2) == 0) {
        v2 = 0;
    } else {
        v5 = (struct s_140e9aa80_0 *)sub_140bc0170(v4->f0xf8_32);
        if (v5 == NULL) {
            v2 = 0;
        } else {
            v6 = (struct s_144beb660_35 *)sub_140e942c0(v5);
            if (v6 == NULL) {
                v2 = 0;
            } else {
                v2 = *(uint32_u *)v6->f0x80_64;
            }
        }
    }
    *(uint32_u *)a1 = v2;
    return;
}
