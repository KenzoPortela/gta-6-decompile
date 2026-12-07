#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f7920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"

int8_t sub_1440f7920(struct s_1440f7920_0 *a1, struct s_1440f7920_1 *a2)
{
    uint64_t v1;

    if (a2 != NULL && a2->f0x30_8 == 3) {
        if (a1->f0x15f3_8 == 1) {
            v1 = sub_14103b570(a1);
            if (v1 == (uint64_t)a2) {
                return 1;
            }
        }
    }
    return 0;
}
