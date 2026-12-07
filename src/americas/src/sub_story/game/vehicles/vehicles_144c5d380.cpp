#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144c5d380.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14068eb20.h"
#include "americas/src/sub_story/game/renderer/renderer_144c5c6e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1467071a0 *sub_144c5d380(uint64_t a1)
{
    struct class_1467071a0 *v1;

    v1 = (struct class_1467071a0 *)sub_144f97130(2528);
    ((struct class_1467071a0 *)(v1))->ctor(a1);
    ((struct class_1467071a0 *)(v1))->sub_144c5c6e0();
    return v1;
}
