#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14110f780.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

int8_t sub_14110f780(struct s_14110f780_0 *a1, void *a2)
{
    uint32_t v1, v2;

    if (a1->f0xda_8 != 1) {
        return 0;
    }
    v1 = a1->f0x8_32;
    if (v1 == 10 || (v1 == 9 && a1->f0xd0_16 != 0xffff)) {
        v2 = a1->f0xd0_32;
        *(uint32_u *)a2 = v2;
        return 1;
    }
    return 0;
}
