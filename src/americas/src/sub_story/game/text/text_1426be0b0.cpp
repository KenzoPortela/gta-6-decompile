#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1426be0b0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1426b9e50.h"

struct class_1462842c0 *class_1462842c0::vf140()
{
    struct class_1462842c0 *v1;

    v1 = (struct class_1462842c0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462842c0 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}
