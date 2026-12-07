#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1408e0b50.h"
#include "americas/src/sub_story/game/physics/physics_1453f67c0.h"

uint64_t sub_1408e0b50(uint64_t a1)
{
    void *v1;

    v1 = (void *)sub_1453f67c0();
    return VCALL(v1, 32)(v1, a1);
}
