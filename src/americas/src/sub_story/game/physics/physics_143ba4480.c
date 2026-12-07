#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba4480.h"

void sub_143ba4480(void *a1, uint32_t a2, float a3)
{
    if (a2 <= 18) {
        *(float_u *)(a1 + (uint64_t)a2 * 12 + 224) = a3;
    }
    return;
}
