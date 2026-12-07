#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1403355b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ecb080.h"
#include "americas/src/sub_story/game/system/system_1451f1730.h"

int8_t sub_1403355b0(struct s_144ecb080_0 *a1)
{
    return sub_1403355c0(a1);
}

int8_t sub_1403355c0(struct s_144ecb080_0 *a1)
{
    struct s_1403355c0_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_1403355c0_32 *)sub_144ecb080(a1);
    if (v1 != NULL) {
        v2 = v1->f0x78_32;
    } else {
        v2 = 0xffffffff;
    }
    v3 = ((sub_1451f1730(v2) != 0) << 1) + 1;
    return v3;
}
