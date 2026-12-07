#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e11a50.h"
#include "americas/src/sub_story/game/physics/physics_140735660.h"

int16_t sub_141e11a50(struct s_141e11a50_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 == 0), 0)) {
        return 0xffff;
    }
    if (a1->f0x10_8 == 6) {
        return sub_140735660(a1->f0x90_64, a2);
    }
    if (a1->f0x18_32 == a2) {
        return 0;
    }
    return 0xffff;
}
