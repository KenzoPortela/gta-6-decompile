#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141c68280.h"

int8_t sub_141c68280(struct s_141c68280_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = VCALL(a1, 2)(a1, 0xbd4e50bc);
        if ((uint8_t)v1 != 0 && (int8_t)a1->f0x3b6_8 < 0) {
            return 1;
        }
    }
    return 0;
}
