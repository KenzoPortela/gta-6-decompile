#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c58b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5830.h"
#include "americas/src/sub_story/game/peds/peds_1437e5a60.h"
#include "americas/src/sub_story/game/scene/scene_145203a50.h"

int8_t sub_1406c58b0(struct s_1406c58b0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_1406c58b0_32 *v2;

    v1 = sub_1437e5e50(a1->f0xc_32, a1->f0x10_64, a3, 0x9b4a0c65, a2);
    if ((uint8_t)v1 == 0) {
        v2 = (struct s_1406c58b0_32 *)sub_145203a50(a1, 0);
        v2->f0x96_8 = 3;
        v2->f0x80_32 = a3;
        v2->f0x84_32 = 0x9b4a0c65;
        v2->f0x7c_32 = 0;
        v2->f0x88_64 = a2;
        v2->f0x4c_8 = (v2->f0x4c_8 & 0xf0) + 1;
        v1 = (uint32_t)v1;
    }
    return (uint8_t)v1 ^ 1;
}
