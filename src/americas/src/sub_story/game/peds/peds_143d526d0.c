#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143d526d0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

void sub_143d526d0(struct s_143d526d0_0 *a1)
{
    struct s_143d526d0_32 *v1;
    struct s_143d526d0_34 *v2;
    struct s_143d526d0_35 *v3;

    v1 = (struct s_143d526d0_32 *)sub_144e258f0(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    sub_1406152b0(a1, v1);
    v2 = *(ptr_u *)(v1->f0x170_64 + 1160);
    for (; v2 != NULL; v2 = v2->f0x478_64) {
        v3 = (struct s_143d526d0_35 *)v2->f0x100_64;
        if ((v3->f0x1d_8 & 0x20) != 0) {
            sub_1406152b0(a1, v3);
        }
    }
    return;
}
