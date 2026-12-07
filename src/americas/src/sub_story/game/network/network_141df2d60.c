#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df2d60.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"

uint64_t sub_141df2d60(struct s_141df2d60_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!(a1->f0x54_8 != 0), 0)) {
        return 0;
    }
    if (a1->f0x1c_32 == 0) {
        return 0;
    }
    v1 = (void *)a1 + 32;
    v2 = 0;
    do {
        v3 = sub_14526ac00(*(uint64_u *)v1);
        if ((uint8_t)v3 == 0) {
            return v3;
        }
        v2 = v2 + 1;
        v1 = v1 + 16;
    } while (v2 < a1->f0x1c_32);
    return v3;
}
