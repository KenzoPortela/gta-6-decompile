#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1426cc460.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8e40.h"

struct class_14629f050 *class_14629f050::vf140()
{
    struct class_14629f050 *v1;

    v1 = (struct class_14629f050 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14629f050 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}
