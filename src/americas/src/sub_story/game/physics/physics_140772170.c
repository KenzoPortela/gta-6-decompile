#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140772170.h"

int8_t sub_140772170(struct s_140772170_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a1->f0x4_8;
    if ((v1 & 4) == 0) {
        v2 = a1->f0x10_64;
        if ((v1 & 2) != 0) {
            if (v2 == 0) {
                return a1->f0x4_8 & 1;
            }
            ((fn_t)v2)(a1->f0x8_64);
        } else {
            if (v2 == 0) {
                return a1->f0x4_8 & 1;
            }
            ((fn_t)v2)(a1->f0x8_64);
        }
        return a1->f0x4_8 & 1;
    }
    return 0 & 1;
}
