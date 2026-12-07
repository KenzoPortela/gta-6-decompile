#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c62b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5830.h"
#include "americas/src/sub_story/game/peds/peds_1437e5a60.h"
#include "americas/src/sub_story/game/scene/scene_145203a50.h"

int8_t sub_1406c62b0(struct s_1406c62b0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    struct s_1406c62b0_32 *v3;

    v1 = a5;
    v2 = sub_1437e5e50(a1->f0xc_32, a1->f0x10_64, a3, a4, v1);
    if ((uint8_t)v2 == 0) {
        v3 = (struct s_1406c62b0_32 *)sub_145203a50(a1, 0);
        v2 = (uint32_t)v2;
        v3->f0x96_8 = 2;
        v3->f0x88_64 = v1;
        v3->f0x80_32 = a3;
        v3->f0x84_32 = a4;
        v3->f0x7c_32 = 0;
        v3->f0x48_32 = a2;
        if ((~a2 & 0x3fffff) != 0) {
            v3->f0x4c_8 = (v3->f0x4c_8 & 0xf0) + 1;
        }
    }
    return (uint8_t)v2 ^ 1;
}
