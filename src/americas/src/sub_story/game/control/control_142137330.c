#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142137330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdc860.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"

int32_t sub_142137330(struct s_142137330_0 *a1)
{
    struct s_142137330_32 *v1;

    if (a1 == NULL || *(uint64_u *)&g_14a02dfd0 != (uint64_t)a1) {
        return 0;
    }
    v1 = (struct s_142137330_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x10_32 & 0x200020) == 32 && v1->f0x898_64 != 0) {
        if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
            return 1;
        }
    }
    return 0;
}
