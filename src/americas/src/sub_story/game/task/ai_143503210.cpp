#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143503210.h"
#include "americas/src/sub_story/game/task/ai_1435072b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14641a760 *sub_143503210(uint64_t a1, uint64_t a2)
{
    struct class_14641a760 *v1;

    v1 = (struct class_14641a760 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_14641a760 *)(v1))->ctor(a2);
    }
    return v1;
}
