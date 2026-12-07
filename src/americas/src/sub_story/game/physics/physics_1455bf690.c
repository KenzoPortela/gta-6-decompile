#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bf690.h"
#include "americas/src/sub_story/game/peds/peds_1408dcb10.h"

int8_t sub_1455bf690(struct s_1455bf690_0 *a1, struct s_1455bf690_1 *a2)
{
    uint32_t v1, v2;
    uint8_t v3, v4;
    bool v5;

    v1 = a2->f0x0_32;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 == v1), 0)) {
        v3 = a2->f0x9_8;
        v4 = a1->f0x9_8;
        if (v4 != v3) {
            v5 = v4 < v3;
        } else {
            v5 = a1->f0x8_8 < a2->f0x8_8;
        }
    } else {
        v5 = v2 < v1;
    }
    return v5;
}
