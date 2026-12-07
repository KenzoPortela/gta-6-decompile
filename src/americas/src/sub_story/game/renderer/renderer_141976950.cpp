#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141976950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/vfx/vfx_140682120.h"
#include "americas/src/sub_story/game/renderer/renderer_140cafac0.h"
#include "americas/src/sub_story/game/vfx/vfx_141976a20.h"

uint64_t class_1461f7c90::vf22(struct s_1400016d0_33 *a2)
{
    uint128_t v1, v2;
    uint32_t v3, v4, v5, v7;
    struct s_141976950_35 *v6;
    uint32_t local_40;
    uint32_t local_3c;

    sub_141976a20(this, a2);
    if (this->f0x60_8 == 1) {
        v1 = this->f0x4c_32;
        v2 = this->f0x50_32;
        v3 = *(uint32_u *)(((char *)(sub_140682120(((void *)(this->f0x20_64)), 3))) + 4);
        sub_1405d49f0(((struct s_1400016d0_33 *)(this->f0x10_64)), v3, v2, v1);
        v4 = this->f0x4c_32;
        *(uint32_u *)(((char *)(sub_140682120(((void *)(this->f0x20_64)), 3))) + 60) = v4;
        v5 = this->f0x50_32;
        v6 = (struct s_141976950_35 *)sub_140682120(((void *)(this->f0x20_64)), 3);
        v6->f0x40_32 = v5;
    } else {
        v7 = *(uint32_u *)(((char *)(sub_140682120(((void *)(this->f0x20_64)), 3))) + 4);
        v6 = (struct s_141976950_35 *)sub_1405d4340(((struct s_1400016d0_33 *)(this->f0x10_64)), v7, &local_3c, &local_40);
        this->f0x50_32 = local_3c;
        this->f0x4c_32 = local_40;
    }
    return (uint64_t)v6;
}
