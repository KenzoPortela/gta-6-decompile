#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1426c5ce0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1426b94b0.h"

struct class_1462978b0 *class_1462978b0::vf140()
{
    struct class_1462978b0 *v1;

    v1 = (struct class_1462978b0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462978b0 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}
