#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5830.h"
#include "americas/src/sub_story/game/peds/peds_1437e5a60.h"
#include "americas/src/sub_story/game/scene/scene_145203a50.h"

int8_t sub_1406c5830(struct s_1406c5830_0 *a1, uint64_t a2, uint16_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1406c5830_32 *v3;

    v1 = a5;
    v2 = sub_1437e5b00(a1->f0xc_32, a1->f0x10_64, a4, v1);
    if ((uint8_t)v2 == 0) {
        v3 = (struct s_1406c5830_32 *)sub_145203a50(a1, 0);
        v3->f0x96_8 = 5;
        v3->f0x80_32 = a4;
        v3->f0x84_32 = v1;
        v3->f0x94_16 = a3;
        v3->f0x78_64 = a2;
        v3->f0x4c_8 = (v3->f0x4c_8 & 0xf0) + 1;
        v2 = (uint32_t)v2;
    }
    return (uint8_t)v2 ^ 1;
}
