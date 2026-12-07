#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1426c1e40.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1426b9a20.h"

struct class_14629a430 *class_14629a430::vf140()
{
    struct class_14629a430 *v1;

    v1 = (struct class_14629a430 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14629a430 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}
