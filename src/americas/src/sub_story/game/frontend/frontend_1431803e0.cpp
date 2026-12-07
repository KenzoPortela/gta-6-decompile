#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1431803e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14148d350.h"
#include "americas/src/sub_story/game/weapons/weapons_14316bec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_14580bac0.h"

struct class_14670d500 *class_14670d500::vf2()
{
    struct class_14670d500 *v1, *v2;

    v1 = (struct class_14670d500 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_14670d500 *)(v1))->ctor();
        v2 = v1;
    } else {
        v2 = NULL;
    }
    sub_14316cfe0(this, v2);
    return v1;
}
