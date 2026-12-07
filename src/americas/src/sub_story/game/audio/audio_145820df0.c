#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145820df0.h"
#include "americas/src/sub_story/game/stats/stats_14026bae0.h"
#include "americas/src/sub_story/game/vfx/vfx_14026bb00.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a309e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/audio/audio_145820af0.h"

void sub_145820df0(struct s_145820df0_0 *a1)
{
    struct s_141a309e0_0 *v1;

    if (a1->f0x1720_32 != 0) {
        sub_144ec8b40();
        v1 = (struct s_141a309e0_0 *)sub_14026bb00();
        sub_145820c20(v1, 0);
        sub_141a309e0(v1);
        a1->f0x171c_64 = 0;
    }
    return;
}
