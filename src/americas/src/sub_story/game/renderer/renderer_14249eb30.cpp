#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14249eb30.h"
#include "americas/src/sub_story/game/text/text_1424a16c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1461f7460 *sub_14249eb30(uint64_t a1, uint64_t a2)
{
    struct class_1461f7460 *v1;

    v1 = (struct class_1461f7460 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1461f7460 *)(v1))->ctor(a2);
    }
    return v1;
}
