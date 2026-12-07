#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1426cbe90.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8ef0.h"

struct class_14625fce0 *class_14625fce0::vf140()
{
    struct class_14625fce0 *v1;

    v1 = (struct class_14625fce0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14625fce0 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}
