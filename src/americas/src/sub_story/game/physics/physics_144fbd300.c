#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fbd300.h"

int8_t sub_144fbd300(uint64_t a1, uint64_t a2)
{
    return (a1 >> (a2 & 0x3f)) & 1;
}
