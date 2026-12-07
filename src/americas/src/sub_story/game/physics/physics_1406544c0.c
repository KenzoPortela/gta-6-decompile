#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1406544c0.h"

int16_t sub_1406544c0(void *a1, void *a2)
{
    uint16_t v1;

    v1 = *(uint16_u *)a1;
    *(uint16_u *)a1 = *(uint16_u *)a2;
    *(uint16_u *)a2 = v1;
    return v1;
}
