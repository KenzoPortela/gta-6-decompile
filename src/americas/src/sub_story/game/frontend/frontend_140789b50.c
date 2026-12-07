#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140789b50.h"
#include "americas/src/sub_story/game/camera/camera_140187f80.h"
#include "americas/src/sub_story/game/renderer/renderer_140311260.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_140be4460.h"
#include "americas/src/sub_story/game/animation/animation_14503f4a0.h"
#include "americas/src/sub_story/game/peds/peds_145298ee0.h"
#include "americas/src/sub_story/game/peds/peds_145298ef0.h"

void sub_140789b50(void *a1, struct s_140789b50_1 *a2, void *a3)
{
    int32_t v1;
    uint32_t v2, v5;
    struct s_140789b50_32 *v3;
    struct s_140847700_0 *v4;

    v1 = a2->f0x8_32;
    if (v1 < 1) {
        return;
    }
    v2 = (v1 < 2 ? v1 : 2) + 1;
    do {
        v3 = (struct s_140789b50_32 *)sub_145298ee0(a2);
        sub_140789be0(v3, *(uint32_u *)(*(uint64_u *)a3 + 8));
        v4 = (struct s_140847700_0 *)sub_145298ef0(a1, v3->f0x2c_8);
        if ((void *)v4 == a2) goto continue_b3;
        sub_1403112f0(a2, v3);
        if (v4 != NULL) {
            sub_140847700(v4, v3);
        }
    continue_b3:
        v5 = v2 - 1;
        v2 = v5;
    } while (v2 > 1);
    return;
}

void sub_140789be0(struct s_140789be0_0 *a1, uint32_t a2)
{
    if ((uint8_t)sub_14503f4a0(a2, a1->f0x28_32) != 0) {
        sub_140be4460(a1);
        a1->f0x2c_8 = 4;
    }
    return;
}
