#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457baa60.h"
#include "americas/src/sub_story/game/camera/camera_140807870.h"
#include "americas/src/sub_story/game/physics/physics_14086eb70.h"
#include "americas/src/sub_story/game/peds/peds_140bb1390.h"
#include "americas/src/sub_story/game/task/ai_141733e70.h"

void sub_1457baa60(struct s_140bb1390_0 *a1, struct s_1457baa60_1 *a2, uint64_t a3)
{
    struct s_141733fb0_0 *v1;

    if (a2 != NULL) {
        v1 = (struct s_141733fb0_0 *)sub_1408085c0(a1, a2->f0x8_32);
        if (v1 != NULL) {
            sub_141733fb0(v1, a3); return;
        }
    }
    return;
}
