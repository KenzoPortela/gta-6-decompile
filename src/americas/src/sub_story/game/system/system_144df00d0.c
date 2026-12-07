#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144df00d0.h"

void sub_144df00d0(float a1, float a2, void *a3)
{
    sub_144df00f0(a1 >= a2 + -1e-6f, a3); return;
}

void sub_144df00f0(uint8_t a1, void *a2)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)a2;
    if ((uint8_t)(v1 != 0) != a1) {
        if (a1 != 0) {
            v2 = 0x3f800000;
        } else {
            v2 = 0;
        }
        *(uint32_u *)a2 = v2;
    }
    return;
}
