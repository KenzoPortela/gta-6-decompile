#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdfe70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeec30.h"
#include "americas/src/sub_story/game/camera/camera_142f7f190.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void sub_141bdfe70(struct s_141bdfe70_0 *a1, struct s_141aeec50_1 *a2, int8_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a5;
    if (a1 == NULL) {
        return;
    }
    v2 = sub_1450da490(a1->f0x9c_32);
    if (v2 == 0) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 33, 1, 1, 1, 1, 5);
        v2 = sub_1450da490(a1->f0x9c_32);
        if (v2 == 0) {
            if (a4 == 0) {
                return;
            }
            sub_142f7f190(a1, 2, a4); return;
        }
    }
    sub_141aeec30(v2, a2, v1);
    v3 = (void *)(v2 + 1320);
    if (*(uint8_t *)v3 != (uint8_t)a3) {
        *(uint8_t *)v3 = a3;
    }
    v4 = (void *)(v2 + 1344);
    if (*(int8_t *)v4 < a3) {
        *(uint8_t *)v4 = a3;
    }
    if (a4 != 0) {
        sub_142f7f190(a1, 2, a4); return;
    }
    return;
}
