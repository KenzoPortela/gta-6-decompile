#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1422a3770.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c3430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1461a89f0 *sub_1422a3770(uint64_t a1, uint64_t a2)
{
    struct class_1461a89f0 *v1;

    v1 = (struct class_1461a89f0 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1461a89f0 *)(v1))->ctor(a2);
    }
    return v1;
}
