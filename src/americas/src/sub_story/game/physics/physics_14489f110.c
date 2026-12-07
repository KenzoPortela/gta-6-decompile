#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14489f110.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb520.h"

void sub_14489f110(void *a1)
{
    uint32_t v1;
    uint8_t v2;

    v1 = *(uint32_u *)a1;
    if (((uint8_t)v1 & 2) == 0) {
        v2 = v1;
    } else {
        sub_1400bbe10((((uint8_t)v1 & 1) == 0 ? (uint64_t)a1 : (uint64_t)a1 + 592) + 16);
        v2 = *(uint32_u *)a1;
    }
    if ((v2 & 1) != 0) {
        sub_1400bbe10(a1 + 16); return;
    }
    return;
}
