#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14471eaf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af30b0.h"
#include "americas/src/sub_story/game/audio/audio_141cc17b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/physics/physics_1459fcd30.h"

void sub_14471eaf0(struct class_14666e300 *a1)
{
    struct s_14471eaf0_32 *v1;
    uint64_t v2;
    struct s_14471eaf0_33 *v3;
    struct s_14471eaf0_34 *v4;

    v1 = (struct s_14471eaf0_32 *)sub_141cc1a20(a1);
    if (v1 == NULL) {
        v2 = 12;
    } else {
        v3 = (struct s_14471eaf0_33 *)a1->f0x10_64;
        v4 = (struct s_14471eaf0_34 *)sub_144dd7540(v3->f0x9c_32);
        if (v4 == NULL || (v4->f0x10_8 & 0x20) == 0 || v4->f0x898_64 == 0) {
            v2 = 1;
            sub_14546c910(a1, v2); return;
        }
        if (!(a1->f0xd4_f32 > 2.0f)) {
            return;
        }
        if (sub_1459fcf60(v1->f0x88_32, v3) != 0) {
            v2 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_141772a00)(v1, 0);
            sub_141af30b0(v1);
            v2 = 11;
        }
    }
    sub_14546c910(a1, v2); return;
}
