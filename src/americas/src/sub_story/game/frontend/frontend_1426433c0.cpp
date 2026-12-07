#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1426433c0.h"
#include "americas/src/sub_story/game/text/text_142644f00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146205cb0 *sub_1426433c0(uint64_t a1, uint64_t a2)
{
    struct class_146205cb0 *v1;

    v1 = (struct class_146205cb0 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_146205cb0 *)(v1))->ctor(a2);
    }
    return v1;
}
