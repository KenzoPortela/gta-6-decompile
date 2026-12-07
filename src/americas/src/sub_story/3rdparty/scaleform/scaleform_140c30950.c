#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c30950.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe630.h"

void sub_140c30950(struct s_140c30960_0 *a1)
{
    if (a1 != NULL) {
        sub_140c30960(a1); return;
    }
    return;
}

void sub_140c30960(struct s_140c30960_0 *a1)
{
    struct s_14098f560_0 *v1;

    v1 = (struct s_14098f560_0 *)sub_140fbe630(a1);
    if (v1 != NULL) {
        sub_140c30990(v1);
    }
    a1->f0x176_8 = a1->f0x176_8 | 1;
    return;
}

void sub_140c30990(struct s_14098f560_0 *a1)
{
    sub_14098f560(a1, 10); return;
}
