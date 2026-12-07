#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1c450.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/network/network_1456f5cc0.h"

void sub_145f1c450(struct s_145f1c450_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    v1 = a1->f0x10_64;
    if (__builtin_expect(!!(a1->f0x8_64 > a3), 0)) {
        if (v1 >> 1 <= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v2 = a3;
    } else {
        if (v1 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v2 = (a3 >> 2) + a3;
    }
    sub_1456f5cc0(a1, a2, v2);
    a1->f0x8_64 = a3;
    return;
}
