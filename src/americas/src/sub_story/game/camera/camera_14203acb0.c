#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203acb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078d250.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_14203acb0(uint32_t a1)
{
    struct s_14203acb0_32 *v1;
    struct s_14203acb0_33 *v2;
    uint8_t v3;

    v1 = (struct s_14203acb0_32 *)sub_144fa1860(a1);
    if (__builtin_expect(!!(v1 != NULL && (v1->f0xe68_8 & 0x20) != 0), 0)) {
        v2 = (struct s_14203acb0_33 *)sub_144db7b80(a1);
        if (v2 != NULL) {
            v3 = 1;
            if (v2->f0x4b4_32 == 1) {
                return v3;
            }
        }
    }
    return 0;
}
