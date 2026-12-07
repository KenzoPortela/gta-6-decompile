#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e42760.h"
#include "americas/src/sub_story/game/animation/animation_14087e0c0.h"
#include "americas/src/sub_story/game/physics/physics_1416b0b90.h"

void sub_140e42760(struct s_140e42760_0 *a1, void *a2)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;
    uint64_t local_10;

    v1 = *(uint32_u *)a2;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x14_32;
    if (v2 == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v3 = (void *)a1->f0x18_64;
    v4 = (uint64_t)v2 << 3;
    while (*(uint32_u *)*(uint64_u *)v3 != v1) {
        if (v4 == 8) {
            *(uint32_u *)a2 = 0;
            return;
        }
        v3 = v3 + 8;
        v4 = v4 - 8;
    }
    local_10 = (uint64_t)v3;
    sub_1416b0b90(a1, &local_10, 1);
    *(uint32_u *)a2 = 0;
    return;
}
