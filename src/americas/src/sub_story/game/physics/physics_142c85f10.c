#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c85f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_142533f50.h"
#include "americas/src/sub_story/game/task/ai_142c5a9d0.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"

int32_t sub_142c85f10(struct s_142c85f10_0 *a1, void *a2)
{
    if (a1 != NULL) {
        if ((uint8_t)sub_1451540e0(a1->f0x9c_32, 1) == 0) {
            return sub_142c5eb50(a1, a2);
        }
    }
    return 0;
}
