#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142062170.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/control/control_1409eb450.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"

int32_t class_14651a0e0::vf35()
{
    struct s_142062170_32 *v1;
    uint32_t v2;

    v1 = (struct s_142062170_32 *)sub_1409eb590(this);
    if (v1 == NULL || (v1->f0x59c_8 & 0x20) == 0) {
        v2 = 0;
    } else {
        v2 = 6;
    }
    return v2;
}
