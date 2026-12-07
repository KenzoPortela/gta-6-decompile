#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588d1c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142e61aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_142e61b30.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_14588d1c0(struct class_14665b220 *a1)
{
    struct s_14588d1c0_32 *v1;
    struct s_14588d1c0_33 *v2;
    uint64_t v3;

    if ((a1->f0x1fc_8 & 2) != 0) {
        return;
    }
    v1 = (struct s_14588d1c0_32 *)a1->f0x10_64;
    v2 = (struct s_14588d1c0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL && (v2->f0x10_8 & 0x20) != 0 && v2->f0x898_64 != 0) {
        if ((uint8_t)sub_142e61aa0(v1) == 0) {
            if ((uint8_t)sub_142e61b30(v1) == 0) {
                v3 = 0;
                sub_14546c910(a1, v3); return;
            }
        }
    }
    v3 = 2;
    sub_14546c910(a1, v3); return;
}
