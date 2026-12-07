#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448900f0.h"
#include "americas/src/sub_story/game/physics/physics_14488b680.h"

uint64_t sub_1448900f0(struct s_1448900f0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x110_32;
    if (__builtin_expect(!!(v1 == 5), 0)) {
        a1->f0x110_32 = 4;
    } else if (v1 == 6) {
        if (a1->f0x10c_32 == 0) {
            return sub_14488b8b0(a1);
        }
        a1->f0x110_32 = 7;
        return v1;
    }
    return v1;
}
