#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1426be770.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1426b9d50.h"

struct class_14629b480 *class_14629b480::vf140()
{
    struct class_14629b480 *v1;

    v1 = (struct class_14629b480 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14629b480 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}
