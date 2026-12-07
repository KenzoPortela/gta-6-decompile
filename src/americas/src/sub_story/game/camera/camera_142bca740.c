#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bca740.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/camera/camera_144793bb0.h"
#include "americas/src/sub_story/game/camera/camera_144793bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"

struct s_142bca740_0 *sub_142bca740(struct s_142bca740_0 *a1, struct s_144ff22e0_0 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v3, v4, v5;
    struct s_142bca740_32 *v2;

    v1 = a6;
    v2 = (struct s_142bca740_32 *)a7;
    v3 = a8;
    v4 = a9;
    v5 = a5;
    a1->f0x0_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_144ff22e0(a2);
    }
    a1->f0x18_32 = v2->f0x10_32;
    *(uint128_u *)((void *)a1 + 8) = *(uint128_u *)v2;
    a1->f0x1c_64 = 0;
    a1->f0x24_32 = a3;
    a1->f0x28_32 = v5;
    a1->f0x2c_32 = v4;
    a1->f0x30_32 = (uint32_t)sub_144793bb0();
    a1->f0x34_32 = 0;
    a1->f0x38_32 = a4;
    a1->f0x3c_32 = v3;
    if (v1 == 1) {
        a1->f0x34_32 = (uint32_t)sub_144793bc0();
    }
    return a1;
}
