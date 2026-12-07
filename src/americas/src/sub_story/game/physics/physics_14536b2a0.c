#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14536b2a0.h"

void sub_14536b2a0(void *a1, void *a2, float a3, float a4)
{
    *(float_u *)a1 = a3 * a3;
    *(float_u *)a2 = a3 * (a4 + a4);
    return;
}
