#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14575f5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1407f2530.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"

void sub_14575f5e0(struct class_14666eb90 *a1)
{
    struct s_1452dfc40_1 *v1;

    sub_144ecf9d0(a1);
    if ((uint8_t)sub_141462520(a1->f0x10_64) != 0) {
        sub_141460bb0(a1, 17);
    } else if ((uint8_t)sub_1414616f0(a1) == 0 && (a1->f0x68_32 == 0 || a1->f0x20_64 == 0)) {
        v1 = (struct s_1452dfc40_1 *)sub_141465520(a1);
        if (v1 != NULL) {
            sub_14020d670(a1, v1, 0);
        }
    }
    sub_144ecf9b0(); return;
}
