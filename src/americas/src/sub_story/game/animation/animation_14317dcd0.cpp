#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14317dcd0.h"
#include "americas/src/sub_story/game/weapons/weapons_14316bec0.h"
#include "americas/src/sub_story/game/animation/animation_14317dca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_145a25d30.h"

struct class_1463cf080 *class_1463cf080::vf2()
{
    struct class_1463cf080 *v1, *v2;

    v1 = (struct class_1463cf080 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_1463cf080 *)(v1))->ctor();
        v2 = v1;
    } else {
        v2 = NULL;
    }
    sub_14316cfe0(this, v2);
    return v1;
}
