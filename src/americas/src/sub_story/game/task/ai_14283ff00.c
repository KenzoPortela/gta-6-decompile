#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14283ff00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/audio/audio_14116f520.h"
#include "americas/src/sub_story/game/audio/audio_145ebd1f0.h"

void sub_14283ff00(struct s_14283ff00_0 *a1, struct s_140c1bba0_0 *a2)
{
    void *v1, *v3;
    struct s_140c1cc10_0 *v2;

    v1 = (void *)a1->f0xf00_64;
    sub_145ebd1f0(a1);
    if (v1 != a2) {
        v2 = (struct s_140c1cc10_0 *)sub_140c1bba0(a2);
        if (v2 != NULL) {
            v3 = (void *)a1 + 3832;
            sub_140a45400(v2, 0x158f623c);
            a1->f0xef0_32 = 0;
            sub_14116f820(v3, a2); return;
        }
    }
    return;
}
