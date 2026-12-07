#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145177af0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/peds/peds_140866c90.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"

void sub_145177af0(void)
{
    uint64_t v1, v2, v6;
    void *v3, *v4;
    struct s_145177af0_32 *v5;

    if (*(uint32_u *)&g_147bdf00c == 0) {
        return;
    }
    v1 = 0;
    v2 = 8;
    do {
        v3 = *(ptr_u *)&g_147bdf010;
        v4 = v3 + ((uint32_t)(uint16_t)v1 << 4);
        if (*(uint16_u *)v4 == 0 || *(uint64_u *)(v4 + 8) == 0) goto continue_b2;
        v5 = *(ptr_u *)(v3 + v2);
        v6 = *(uint64_u *)(v5->f0x0_64 + 24);
        if (__builtin_expect(!!(v6 != (uint64_t)sub_14503f490), 0)) {
            if (((uint32_t (*)(FD_ANYARGS))((fn_t)v6))(v5)   != 0) goto continue_b2;
            v5 = *(ptr_u *)(*(uint64_u *)&g_147bdf010 + v2);
        }
        sub_145177b80(v5);
    continue_b2:
        v1 = v1 + 1;
        v2 = v2 + 16;
    } while (v1 < *(uint32_u *)&g_147bdf00c);
    return;
}

void sub_145177b80(struct s_145177b80_0 *a1)
{
    a1->f0x48_64 = 0;
    return;
}
