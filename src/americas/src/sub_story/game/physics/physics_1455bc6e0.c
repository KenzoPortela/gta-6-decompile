#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bc6e0.h"

int8_t sub_1455bc6e0(struct s_1455bc6e0_0 *a1, struct s_1455bc6e0_1 *a2, uint8_t a3)
{
    uint64_t v1, v2, v4, v5;
    uint8_t v3;
    bool v6;

    v2 = a1->f0x340_64;
    v1 = a2->f0x340_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = v1 == 0;
    } else {
        v3 = 0;
    }
    if (v3 != 0) {
        if (__builtin_expect(!!(a3 == 0), 0)) {
            return 0;
        }
        if (__builtin_expect(!!(a1->f0x366_8 != 0), 0)) {
            v4 = 0;
        } else {
            v4 = a1->f0x288_64;
        }
        if (a2->f0x366_8 != 0) {
            v5 = 0;
        } else {
            v5 = a2->f0x288_64;
        }
        v6 = v4 == v5;
    } else {
        v6 = v2 == v1;
    }
    return v6;
}
