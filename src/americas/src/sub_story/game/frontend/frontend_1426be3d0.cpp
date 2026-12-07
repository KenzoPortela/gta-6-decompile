#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1426be3d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407923e0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/stats/stats_1426b9d80.h"
#include "americas/src/sub_story/game/frontend/frontend_1426be430.h"

struct class_1462653e0 *class_1462653e0::vf140()
{
    struct class_1462653e0 *v1;

    v1 = (struct class_1462653e0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462653e0 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        sub_1426be430(((struct s_1426be430_0 *)(v1)), this->f0x130_32);
    }
    return v1;
}
