#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420849c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"

void sub_1420849c0(struct s_1420849c0_0 *a1)
{
    uint64_t v1, v2;
    struct s_1420849c0_32 *v3;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1420849c0_32 *)sub_1407ba630(local_28);
        if (v3 != NULL) {
            (void)(sub_144dd1230(v3->f0x9c_32) == 0);
        }
    }
    return;
}
