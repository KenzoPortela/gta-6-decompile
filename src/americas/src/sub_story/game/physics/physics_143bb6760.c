#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143bb6760.h"

float sub_143bb6760(void *a1, uint16_t a2, float a3)
{
    uint64_t v1;

    if (a2 == 0) {
        return 0.0f;
    }
    v1 = (uint32_t)a2 << 3;
    while (!(*(float_u *)a1 > a3)) {
        if (v1 == 8) {
            return 0.0f;
        }
        a1 = a1 + 8;
        v1 = v1 - 8;
    }
    return *(float_u *)(a1 + 4);
}
